int ledPin=5;//将LED灯与引脚9连接
void setup() {
  pinMode(ledPin,OUTPUT);
  //将LED灯引脚连接设置为输出模式

}

void loop() {
  digitalWrite(ledPin,HIGH);//点亮LED灯
  delay(1000);//等待1秒
  digitalWrite(ledPin,LOW);//熄灭LED灯
  delay(1000);//等待1秒
}
