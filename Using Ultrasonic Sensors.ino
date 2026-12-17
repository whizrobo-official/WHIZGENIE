#define TRIG_PIN 9

#define ECHO_PIN 10
void setup() {
Serial.begin(9600);
pinMode(TRIG_PIN, OUTPUT);
pinMode(ECHO_PIN, INPUT);
}

void loop() {
long duration, distance_cm, distance_inch;

// Send a 10us pulse to the TRIG pin
digitalWrite(TRIG_PIN, LOW);
delayMicroseconds(2);
digitalWrite(TRIG_PIN, HIGH);
delayMicroseconds(10);
digitalWrite(TRIG_PIN, LOW);

// Bound the wait if no echo is received (30 ms is about 5 m of range).
duration = pulseIn(ECHO_PIN, HIGH, 30000UL);

// Calculate the distance in centimeters and inches
distance_cm = duration > 0 ? duration / 58 : -1;
distance_inch = duration > 0 ? duration / 148 : -1;

// Print the distance to the serial monitor
Serial.print("Distance: ");
if (distance_cm < 0) {
Serial.print("No echo");
} else {
Serial.print(distance_cm);
Serial.print("cm ");
Serial.print(distance_inch);
Serial.print("in");
}
Serial.println();

// Wait for 100ms
delay(100);
}
