\
    #include <Arduino.h>
    #include <RadioLib.h>
    #include "config.h"

    // SX1262 wiring placeholders (ajuste pinos):
    // NSS/CS, DIO1, NRST, BUSY
    SX1262 radio = new Module(5, 7, 6, 8);

    String deviceName = DEVICE_NAME_FALLBACK;

    void setup() {
      Serial.begin(115200);
      delay(1000);
      Serial.println("[mesh] boot");

      int state = radio.begin(LORA_FREQUENCY);
      if (state != RADIOLIB_ERR_NONE) {
        Serial.printf("[mesh] radio error %d\n", state);
        while (true) { delay(1000); }
      }
      radio.setSpreadingFactor(9);
      radio.setCodingRate(5);
      radio.setBandwidth(125.0);

      Serial.println("[mesh] ready");
    }

    void loop() {
      // Recebe
      String str;
      int state = radio.receive(str);
      if (state == RADIOLIB_ERR_NONE && str.length() > 0) {
        Serial.printf("[rx] %s\n", str.c_str());
      }

      // Envia a cada 5s (exemplo)
      static uint32_t last = 0;
      if (millis() - last > 5000) {
        last = millis();
        String msg = String("{\"from\":\"") + deviceName + "\",\"msg\":\"ping\"}";
        radio.transmit(msg);
        Serial.println("[tx] " + msg);
      }
    }
