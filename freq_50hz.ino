// Define pins
const int pin1 = 2; // First wave
const int pin2 = 3; // First wave
const int pin3 = 4; // Delayed wave (inverted)
const int pin4 = 5; // Delayed wave (inverted)
void setup() {
 pinMode(pin1, OUTPUT);
 pinMode(pin2, OUTPUT);
 pinMode(pin3, OUTPUT);
 pinMode(pin4, OUTPUT);
}
void loop() {

 // First wave HIGH, second wave LOW
 digitalWrite(pin1, HIGH);
 digitalWrite(pin2, HIGH);
 digitalWrite(pin3, LOW);
 digitalWrite(pin4, LOW);
 delay(10); // 10 ms HIGH for first wave
 // First wave LOW, second wave HIGH
 digitalWrite(pin1, LOW);
 digitalWrite(pin2, LOW);
 digitalWrite(pin3, HIGH);
 digitalWrite(pin4, HIGH);
 delay(10); // 10 ms HIGH for second wave
}