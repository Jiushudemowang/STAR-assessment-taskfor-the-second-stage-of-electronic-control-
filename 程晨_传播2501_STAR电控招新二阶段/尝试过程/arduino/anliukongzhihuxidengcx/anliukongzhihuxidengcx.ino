int ledPin=9;//将LED灯与引脚9相连
bool pushButton1;//创建布尔变量用来存储按键开关1的电平状态 
bool pushButton2;//创建布尔变量用来存储按键开关2的电平状态
int brightness=128;//初始化LED亮度参数
void setup() {
  pinMode(2,INPUT_PULLUP);//将2号引脚设置为上拉输入模式
  pinMode(4,INPUT_PULLUP);//将2号引脚设置为上拉输入模式
  pinMode(ledPin,OUTPUT);//LED灯相连的引脚设置为输出模式
  Serial.begin(9600);//启动串口通讯
}

void loop() {
  pushButton1=digitalRead(2);//读取引脚2电平状态并将其赋值给布尔变量
  pushButton2=digitalRead(4);//读取引脚4电平状态并将其赋值给布尔变量
  if(!pushButton1&&brightness>0){
    brightness--;
}
else if(!pushButton2&&brightness<255){
    brightness++;
}
      analogWrite(ledPin,brightness);
      Serial.println(brightness);
      delay(10);
    }


