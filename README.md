# Sensor de chuva ESP32

## Anter de iniciar
- Criar arquivo local com secrets
```shell
cp secret.exemple.h secret.h
```
- Editar arquivo secret.h com as credenciais da rede Wi-Fi e do MQTT
```c
#define WIFI_SSID "nome_da_rede"
#define WIFI_PASS "senha_da_rede"

#define MQTT_SERVER "endereco_do_servidor"
#define MQTT_PORT 8883
#define MQTT_USER "usuario"
#define MQTT_PASS "senha"
#define MQTT_TOPIC "esp32/rain_sensor"

// ---------------- TLS: CA ----------------
const char *MQTT_CA_CERT = R"EOF(
-----BEGIN CERTIFICATE-----
<certificado_da_ca_gerado_pelo_confg_mosquitto.py>
-----END CERTIFICATE-----
)EOF";
```

## Como compilar
- Utilizar a IDE Arduino
- Selecionar a placa ESP32 Dev Module
- Selecionar a porta serial
