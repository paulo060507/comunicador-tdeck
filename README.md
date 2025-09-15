# Comunicador Mesh – LILYGO T-Deck (LoRa)

Mensageiro texto **offline** via LoRa, com **criptografia** e **rede mesh** entre dispositivos T-Deck.
Foco em: nomear dispositivo na primeira inicialização, enviar para 1:1 ou broadcast e apagar mensagens ao desligar.

## Recursos
- Rede mesh simples (encaminhamento por saltos).
- Criptografia simétrica (chave configurável).
- Nome do dispositivo persistente (EEPROM/LittleFS).
- Apagar mensagens ao desligar (memória volátil).

## Hardware
- LILYGO T-Deck (ESP32 + SX1262).
- Antena LoRa 868/915MHz (conforme região).

## Firmware
Código de exemplo em `firmware/platformio/` usando **RadioLib** para SX1262.

## Estrutura
```text
firmware/platformio/
  platformio.ini
  src/main.cpp
  include/config.h
```

## Como compilar
- Instale PlatformIO IDE (VSCode) ou `pip install platformio`
- Se usar CLI:
```bash
pio run -d firmware/platformio
pio run -d firmware/platformio -t upload
pio device monitor -d firmware/platformio -b 115200
```

## Licença
MIT
