int serialData;
int ledPin=11;
int brightNess;
int delayTime=15;
void setup(){
  Serial.begin(9600);
  pinMode(ledPin,11);
}

void loop(){
  if(Serial.available()>0){
    serialData=Serial.parseInt();
    Serial.print("Got command:");
    Serial.println(serialData);

    switch(serialData){
      case 1:
      Serial.println("gradually brighten");
      for(brightNess=0;brightNess<255;brightNess++){
        analogWrite(ledPin,brightNess);
        delay(delayTime);
        }
      Serial.println("The order is finished,please sent the next order");
      break;
      case 0:
      Serial.println("gradually dim");
      for(brightNess=255;brightNess>0;brightNess--){
        analogWrite(ledPin,brightNess);
        delay(delayTime);
      }
      Serial.println("The order is finished,please sent the next order");
      break;
      default:
      Serial.println("do you have eyes,plese input 1 or 0");
    }
  }
}