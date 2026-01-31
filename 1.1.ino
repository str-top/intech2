#include <Servo.h>

// Create a servo object
Servo myServo;

// Constants for pin connections
const int SERVO_PIN = 4;    // PWM pin for servo control
const int POT_PIN = A1;     // Analog pin for potentiometer

// Variables to store values
int potValue = 0;           // Raw value from potentiometer (0-1023)
int servoAngle = 0;         // Angle to move servo (0-180)

void setup() {
  // Attach the servo to pin 4
  myServo.attach(SERVO_PIN);
  
  // Initialize serial communication for debugging
  Serial.begin(9600);
  Serial.println("Servo Potentiometer Control Initialized");
}

void loop() {
  // Read the potentiometer value (0-1023)
  potValue = analogRead(POT_PIN);
  
  // Map the potentiometer value to servo angle (0-180 degrees)
  servoAngle = map(potValue, 0, 1023, 0, 180);
  
  // Move the servo to the calculated angle
  myServo.write(servoAngle);
  
  // Print values for debugging (optional)
  Serial.print("Potentiometer: ");
  Serial.print(potValue);
  Serial.print("\tServo Angle: ");
  Serial.println(servoAngle);
  
  // Small delay to stabilize readings
  delay(50);
}
