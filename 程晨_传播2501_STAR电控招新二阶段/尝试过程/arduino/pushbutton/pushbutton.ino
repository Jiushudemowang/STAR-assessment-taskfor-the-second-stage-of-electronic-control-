bool pushButton1;//创建布尔变量
bool pushButton2;
void setup() {
  pinMode(2,INPUT_PULLUP);//将引脚2设置为上拉模式
  pinMode(8,INPUT_PULLUP);//将应交8设置为上拉模式
  pinMode( 13,OUTPUT);
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
pushButton1=digitalRead(2);//读取引脚2的电平状态并赋值给布尔变量
pushButton2=digitalRead(8);//读取引脚8的电平状态并赋值给布尔变量
if(!pushButton1||!pushButton2){ 
  digitalWrite(13,HIGH);  
}else{ 
  digitalWrite(13,LOW);
}
}
