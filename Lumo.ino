int side1 = A0;
int center = A1;
int side2 = A2;
int lit_enable = 2;
int lit_positive = 3;
int lit_negative = 4;
int side1_initial_value = analogRead(side1);
int center_intial_value = analogRead(center);
int side2_initial_value = analogRead(side2);
void setup() {
pinMode(lit_enable, OUTPUT);
pinMode(lit_positive, OUTPUT);
pinMode(lit_negative, OUTPUT);
}

void loop() {
 int side1_current_value = analogRead(side1);
 int center_current_value = analogRead(center);
 int side2_current_value = analogRead(side2);
 // side1 value
 if (side1_current_value<side1_initial_value) {
   digitalWrite(lit_enable, HIGH);
   digitalWrite(lit_positive, HIGH);
   digitalWrite(lit_negative, LOW);
   delay(1000);
 } else {
   digitalWrite(lit_enable, LOW);
   digitalWrite(lit_positive, LOW);
   digitalWrite(lit_negative, LOW);
 }
 if (center_current_value<center_intial_value) {
   digitalWrite(lit_enable, HIGH);
   digitalWrite(lit_positive, HIGH);
   digitalWrite(lit_negative, LOW);
   delay(1000);
 } else {
   digitalWrite(lit_enable, LOW);
   digitalWrite(lit_positive, LOW);
   digitalWrite(lit_negative, LOW);
 }
 if (side2_current_value<side2_initial_value) {
   digitalWrite(lit_enable, HIGH);
   digitalWrite(lit_positive, HIGH);
   digitalWrite(lit_negative, LOW);
   delay(1000);
 } else {
   digitalWrite(lit_enable, LOW);
   digitalWrite(lit_positive, LOW);
   digitalWrite(lit_negative, LOW);
 }

}