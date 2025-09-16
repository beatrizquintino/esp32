const byte ldr_pin = 32;
int val_ldr = 0;

void setup() {
  pinMode(ldr_pin, INPUT);
  Serial.begin(9600);
}

void loop() {
  val_ldr = analogRead(ldr_pin);
  Serial.println(val_ldr);
  delay(100);
}

int ler_ldr(byte pino){
  return analogRead(byte);
}