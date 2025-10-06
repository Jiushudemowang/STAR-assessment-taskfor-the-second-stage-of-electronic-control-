int ledPin = 9;                 // Arduino Uno引脚9接有LED
void setup()
{
  pinMode(ledPin, OUTPUT);      // 将LED连接引脚设置为输出模式
}
 
void loop(){
  //使用analogWrite控制亮度
//亮度逐渐增加（淡入）
for (int brightness=0;brightness<255;brightness++){
  analogWrite(ledPin,brightness);//value从0到255变化
  delay(10);//短暂延迟，控制呼吸速度
}
//亮度逐渐减少(淡出)
for(int brightness=255;brightness>0;brightness--){analogWrite(ledPin,brightness);//value从255到0变化
delay(10);//短暂延迟
 }
}