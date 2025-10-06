//自己写的呼吸灯
int ledPin=9;//将LED灯与引脚9连接
void setup() {
  pinMode(ledPin,OUTPUT);// 将LEDL连接的引脚设置为输出模式
}

void loop() {
 //使用analog函数，亮度慢慢变亮
 for(int brightness=0;brightness<255;brightness=brightness+1){
  analogWrite(ledPin,brightness);
  delay(10);
 }
 for(int brightness=255;brightness>0;brightness=brightness-1){
  analogWrite(ledPin,brightness);
  delay(10);
 }
 

}
