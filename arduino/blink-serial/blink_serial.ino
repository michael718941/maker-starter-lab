// Maker Starter Lab — Arduino: Blink + Serial
// Blinks the built-in LED once per second and prints a counter
// to the Serial Monitor (Tools > Serial Monitor, 115200 baud).
//
// No wiring needed: LED_BUILTIN is already on the board.

const int LED_PIN = LED_BUILTIN;
long counter = 0;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
  Serial.println("Maker Starter Lab: blink-serial starting");
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(500);
  digitalWrite(LED_PIN, LOW);
  delay(500);

  counter++;
  Serial.print("Blinks so far: ");
  Serial.println(counter);
}
