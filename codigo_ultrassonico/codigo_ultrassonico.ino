const byte trigg_pin = 32;
const byte echo_pin = 35;

int distancia = 0;
unsigned long tempo = 0;

void setup() {
  pinMode(trigg_pin, OUTPUT);
  pinMode(echo_pin, INPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigg_pin, HIGH);
  delayMicroseconds(50);
  digitalWrite(trigg_pin, LOW);
  tempo = pulseIn(echo_pin, HIGH);
  distancia = ((tempo * 340.29) / 2) / 10000;
  if (distancia > 100) {
    Serial.println("longe");
  } else if (distancia > 50 && distancia < 80) {
    Serial.println("média");
  } else if (distancia < 10) {
    Serial.println("perto");
  }

  Serial.println(distancia);
  delay(100);
}

/*como transformar em função:

int readUltrassonic(byte echo_pin, byte trigg_pin){
  unsigned long tempo = 0;

  digitalWrite(trigg_pin, HIGH);
  delayMicroseconds(50);
  digitalWrite(trigg_pin, LOW);
  tempo = pulseIn(echo_pin, HIGH);
  return ((tempo * 340.29) / 2) / 10000;
}

void loop() {
  distancia = readUltrassonic;
  Serial.println(distancia);
  delay(100);
} 

com a função, não precisa programar todos os sensores do projeto, apenas chamar a função quantas vezes for preciso */