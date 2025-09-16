#include "DHT.h"

#define DHTPIN 25
#define DHTTYPE DHT11

DHT sensorDHT(DHTPIN, DHTTYPE);

float temperatura = 0;
float umidade = 0;

void setup() {
  Serial.begin(9600);
  sensorDHT.begin();
}

void loop() {
  temperatura = sensorDHT.readTemperature();
  umidade = sensorDHT.readHumidity();

  Serial.print("Temperatura: [°C]");
  Serial.print(temperatura);
  Serial.print("|");
  Serial.print("Umidade [%]: ");
  Serial.println(umidade);
  delay(2000);
}