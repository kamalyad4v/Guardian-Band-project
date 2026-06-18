<<<<<<< HEAD
#include <LiquidCrystal.h>

LiquidCrystal lcd(7, 6, 10, 9, 3, 2);

const int SOS_BUTTON = 4;
const int BUZZER = 5;
const int RED_LED = 12;
const int GREEN_LED = 13;

void setup()
{
  pinMode(SOS_BUTTON, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);

  lcd.begin(16, 2);

  digitalWrite(GREEN_LED, HIGH);
  digitalWrite(RED_LED, LOW);

  lcd.setCursor(0, 0);
  lcd.print("Guardian Band");

  lcd.setCursor(0, 1);
  lcd.print("Safe Mode");
=======
// C++ code
//
int animationspeed = 0;

void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
>>>>>>> eb4c630cf99bc38d8f098cd880a16cd06cefc0e9
}

void loop()
{
<<<<<<< HEAD
  if (digitalRead(SOS_BUTTON) == LOW)
  {
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("EMERGENCY!");

    lcd.setCursor(0, 1);
    lcd.print("SOS ACTIVE");

    tone(BUZZER, 1000);

    delay(3000);

    noTone(BUZZER);

    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Guardian Band");

    lcd.setCursor(0, 1);
    lcd.print("Safe Mode");
  }
=======
  animationspeed = 100;
  digitalWrite(LED_BUILTIN, HIGH);
  delay(animationspeed); // Wait for animationspeed millisecond(s)
  digitalWrite(LED_BUILTIN, LOW);
  delay(animationspeed); // Wait for animationspeed millisecond(s)
  digitalWrite(12, HIGH);
  delay(animationspeed); // Wait for animationspeed millisecond(s)
  digitalWrite(12, LOW);
  delay(animationspeed); // Wait for animationspeed millisecond(s)
  digitalWrite(11, HIGH);
  delay(animationspeed); // Wait for animationspeed millisecond(s)
  digitalWrite(11, LOW);
  delay(animationspeed); // Wait for animationspeed millisecond(s)
>>>>>>> eb4c630cf99bc38d8f098cd880a16cd06cefc0e9
}