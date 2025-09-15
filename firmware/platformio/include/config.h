#pragma once
// Frequência LoRa e pinos variam por versão de hardware — ajuste conforme seu T-Deck.
static const long LORA_FREQUENCY = 915000000; // ajuste para 868e6 se necessário
static const char* DEVICE_NAME_FALLBACK = "tdeck";
// Chave de criptografia pré-compartilhada (troque!)
static const char* PSK = "troque-esta-chave-32bytes-xxxxxxxxxxxxxx";
