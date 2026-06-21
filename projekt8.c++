const int buzzerPin = 9; 
const long interval = 5000; 

unsigned long previousTime = 0;
int led = 2; 
int ledState = 0;

void setup() {
 
  for (int x = 2; x < 8; x++) {
    pinMode(x, OUTPUT);
  }
  
 
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  unsigned long currentTime = millis();

 
  if (currentTime - previousTime > interval) {
    previousTime = currentTime;


    digitalWrite(led, HIGH);
    led++;


    if (led == 8) {
   
      tone(buzzerPin, 1000, 2000); 
    }
  }
}
