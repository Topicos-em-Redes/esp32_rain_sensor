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

// ---------------- TLS: certificado do cliente (mTLS) ----------------
const char *MQTT_CLIENT_CERT = R"EOF(
-----BEGIN CERTIFICATE-----
<certificado_do_cliente_gerado_pelo_config_mosquitto.py>
-----END CERTIFICATE-----
)EOF";

const char *MQTT_CLIENT_KEY = R"EOF(
-----BEGIN PRIVATE KEY-----
<chave_privada_do_cliente_gerada_pelo_config_mosquitto.py>
-----END PRIVATE KEY-----
)EOF";
```

> O broker está configurado com `require_certificate true`, ou seja, o ESP32
> precisa apresentar um certificado de cliente assinado pela mesma CA. Os
> arquivos `esp32.crt` e `esp32.key` são gerados pelo `config_mosquitto.py`
> (e copiados para `client_keys/`).

## Como compilar
- Utilizar a IDE Arduino
- Selecionar a placa ESP32 Dev Module
- Selecionar a porta serial
