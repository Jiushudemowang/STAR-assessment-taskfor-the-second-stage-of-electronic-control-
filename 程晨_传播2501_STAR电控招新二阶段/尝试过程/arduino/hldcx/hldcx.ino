int greenledPin =5;//Arduino Uno引脚5连接有绿LED灯
int yellowledPin=9;//Arduino Uno引脚9连接有黄LED灯
int redledPin=11;//Arduino Uno引脚11连接有红LED灯
void setup()
{
  pinMode(greenledPin, OUTPUT);// 将绿LED灯连接引脚5设置为输出模式
  pinMode(yellowledPin, OUTPUT);// 将黄LED灯连接引脚9设置为输出模式
  pinMode(redledPin, OUTPUT);// 将红LED灯连接引脚11设置为输出模式
  
}
void loop()
{
  digitalWrite(greenledPin,HIGH);//点亮绿LED灯
  delay(5000);//等待5秒
  digitalWrite(greenledPin,LOW);//熄灭绿LED灯
  delay(1000);//等待1秒
  digitalWrite(yellowledPin,HIGH);//点亮黄LED灯
  delay(1000);//等待1秒
  digitalWrite(yellowledPin,LOW);//熄灭黄LED灯
  delay(1000);//等待1秒
  digitalWrite(redledPin,HIGH);//点亮红LED灯
  delay(3000);//等待3秒
  digitalWrite(redledPin,LOW);//熄灭红LED灯
  delay(1000);//等待1秒

}
