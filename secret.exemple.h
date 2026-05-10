// Arquivo gerado automaticamente por config_mosquitto.py
// NÃO editar manualmente nem versionar.
#ifndef SECRET_H
#define SECRET_H

// ---------------- Wi-Fi ----------------
#define WIFI_SSID ""
#define WIFI_PASS ""

// ---------------- MQTT ----------------
#define MQTT_SERVER ""
#define MQTT_PORT   8883
#define MQTT_USER   "esp32"
#define MQTT_PASS   "1234"
#define MQTT_TOPIC  "esp32/rain_sensor"

// ---------------- TLS: CA ----------------
const char *MQTT_CA_CERT = R"EOF(
-----BEGIN CERTIFICATE-----
<certificado_da_CA_gerado_pelo_config_mosquitto.py>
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

#endif // SECRET_H
