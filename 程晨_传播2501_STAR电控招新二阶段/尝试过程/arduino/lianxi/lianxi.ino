/*void setup(){
  Serial.begin(9600);
  Serial.println("Please input serial data.");
}

void loop(){
  if(Serial.available()>0){
    //检查串口缓存是否有数据等待传输
    int serialData=Serial.read();
    Serial.println(serialData);
  }
}
int pos=0;
void setup(){
  Serial.begin(9600);
  Serial.println("please input serial data.");
}
void loop(){
  if(Serial.available()>0){
    int pos=Serial.parseInt();
    Serial.print("pos value:");
    Serial.println(pos);
 }
}*/
/*
 * 舵机控制程序 - 串口控制版本
 * 通过串口输入数字来控制舵机角度
 * 功能：用户通过串口监视器输入0-180之间的数字，舵机自动转到指定角度
 */

/*#include <Servo.h>  // 引入舵机库，用于控制舵机

// 创建舵机对象
Servo myservo;

// 定义变量存储目标角度，初始化为90度
int targetAngle = 90;

void setup() {
  // 初始化串口通信，波特率9600
  Serial.begin(9600);  
  
  // 将舵机连接到数字引脚9
  myservo.attach(9);
  
  // 初始化舵机位置到90度
  myservo.write(targetAngle);
  
  // 向串口发送提示信息，告诉用户如何操作
  Serial.println("请输入舵机角度 (0-180)：");
}

void loop() {
  // 检查串口是否有数据可读（用户是否输入了数据）
  if (Serial.available() > 0) {
    // 从串口数据中解析整数（用户输入的角度值）
    int angle = Serial.parseInt();
    
    // 检查角度是否在有效范围内（0到180度）
    if (angle >= 0 && angle <= 180) {
      // 如果角度有效，控制舵机转到指定角度
      myservo.write(angle);
      
      // 通过串口反馈当前舵机角度
      Serial.print("舵机已转到：");
      Serial.print(angle);
      Serial.println(" 度");
    } else {
      // 如果角度无效，提示错误信息
      Serial.println("错误：角度必须在 0-180 之间");
    }
    
    /*
     * 清空串口缓冲区中可能残留的字符
     * 这是因为Serial.parseInt()只解析数字，可能会留下换行符等非数字字符
     * 如果不清理，这些字符会影响下一次读取
     */
   /* while (Serial.available() > 0) {
      Serial.read();  // 读取并丢弃缓冲区中的一个字符
    }
    
    // 提示用户输入下一个角度
    Serial.println("请输入下一个角度：");
  }
  
  // 注意：这里没有delay，因为我们要实时响应串口输入
  // 但如果需要添加其他功能，可以考虑添加短暂延迟
}
#include <Servo.h>  // 引入舵机库

Servo myservo;  // 创建舵机对象

// 定义舵机要转动的角度序列
int angles[] = {0, 30, 45, 90, 135};
// 设置每个角度之间的延迟时间（毫秒）
int delayTime = 1000;

void setup() {
  myservo.attach(9);  // 将舵机连接到数字引脚9
  Serial.begin(9600); // 初始化串口通信，用于调试输出
  
  Serial.println("舵机角度循环控制程序启动");
  Serial.println("将依次转动到: 0°, 30°, 45°, 90°, 135°");
}

void loop() {
  // 循环遍历所有角度
  for (int i = 0; i < angleCount; i++) {
    // 获取当前角度
    int currentAngle = angles[i];
    
    // 控制舵机转到指定角度
    myservo.write(currentAngle);
    // 在串口监视器输出当前角度信息
    Serial.print("舵机转到: "); 
    Serial.print(currentAngle);
    Serial.println("°");
    
    // 等待一段时间，让舵机完成转动并停留
    delay(delayTime);
  }
  
  // 完成一轮循环后空行，使可以输出更清晰
  Serial.println();
  // 可选：在两轮循环之间添加额外延迟
  // delay(500);
}
#include<Servo.h>
Servo myServo;
int delayTime=1000;
int angles[]={0,30,45,90,135};
int i,a,b;
void setup(){
  myServo.attach(9);
  Serial.begin(9600);
  Serial.println("伺服电机开始依次旋转0°,30°,45°,90°,135°,并循环此操作");
}

void loop(){
  for(i=0;i<5;i++){
  for(a=b;a<=angles[i];a++){
  myServo.write(a);
  delay(15);
  }
  b=angles[i];
  delay(1000);
  Serial.print("舵机旋转到：");
  Serial.print(angles[i]);
  Serial.println("度");
}
}
//在串口发送指令控制LED灯的亮起和熄灭（两种效果相同）
int serialData;//char serialData;

void setup(){
  Serial.begin(9600);//启动串口通信
  pinMode(11,OUTPUT);//将11号引脚设置为输出模式
}

void loop(){
  if(Serial.available()>0){
    serialData=Serial.parseInt();//读取输入到串口的内容
    //serialData=Serial.read()
    //如果输入的是1，则LED灯亮起
    if(serialData==1){
      Serial.print("Got command:");
      Serial.println(serialData);
      Serial.println("LED-ON");
      digitalWrite(11,HIGH);
    }
    //否则，LED灯熄灭
      else{
        Serial.print("Got command:");
      Serial.println(serialData);
      Serial.println("LED-OFF");
      digitalWrite(11,LOW);
      }
  }
}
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
int serialData;
int ledPin=11;
int brightness;
int delayTime=5;
void setup(){
  Serial.begin(9600);
  pinMode(ledPin,11);
}

void loop(){
  if(Serial.available()>0){
    serialData=Serial.parseInt();
    Serial.print("serialData=");
    Serial.println(serialData);
    if(serialData>=0&&serialData<=255){
      if(serialData>=brightness){
       for(brightness;brightness<=serialData;brightness++){
        analogWrite(ledPin,brightness);
        Serial.print("brightness=");
        Serial.println(brightness);
        delay(delayTime);
        }
      }
      else{
        for(brightness;brightness>=serialData;brightness--){
        analogWrite(ledPin,brightness);
        Serial.print("brightness=");
        Serial.println(brightness);
        delay(delayTime);
        }
      }
    }
    else{
      Serial.println("do you have eyes,please input 0 or 1");
    }
  }
}
#include<SoftwareSerial.h>
SoftwareSerial BTserial(2,3);

void setup(){
  Serial.begin(9600);
  BTserial.begin(9600);
  Serial.println("HC-05 DEMO/TEST");
BTserial.println("AT");
pinMode(11,OUTPUT);
pinMode(9,OUTPUT);
digitalWrite(9,HIGH);
}

void loop(){
  if(BTserial.available()>0){
    char BTserialData=BTserial.read();
    Serial.println(BTserialData);
    if(BTserialData=='1'){
      digitalWrite(11,HIGH);
    }
    else if(BTserialData=='0'){
      digitalWrite(11,LOW);
    }
  }
  if(Serial.available()>0){
    char serialData=Serial.read();
    BTserial.println(serialData);
  } 
}
#include<Servo.h>
#include<SoftwareSerial.h>
Servo myServo;
SoftwareSerial BTserial(2,3);
int serialData;

void setup(){
  myServo.attach(9);
  Serial.begin(9600);
  BTserial.begin(9600);
  Serial.println("将通过手机蓝牙控制舵机旋转");
}

void loop(){
  if(Serial.available()>0){
    int serialData=Serial.parseInt();
    Serial.print("已收到指令：");
    Serial.println(serialData);  
    switch(serialData){
      case 1:
      myServo.write(0);
      Serial.print("已旋转到");
      Serial.print(0);
      Serial.println("度");
      break;
      case 2:
      myServo.write(45);
       Serial.print("已旋转到");
      Serial.print(45);
      Serial.println("度");
      break;
      case 3:
      myServo.write(90);
       Serial.print("已旋转到");
      Serial.print(90);
      Serial.println("度");
      break;
      case 4:
      myServo.write(180);
       Serial.print("已旋转到");
      Serial.print(180);
      Serial.println("度");
      break;
      default:
      Serial.println("Do you have eyes,please try again.");
    }
  }
  else if(BTserial.available()>0){
    int serialData=BTserial.parseInt();
    Serial.print("已收到指令：");
    Serial.println(serialData);  
    switch(serialData){
      case 1:
      myServo.write(0);
      Serial.print("已旋转到");
      Serial.print(0);
      Serial.println("度");
      break;
      case 2:
      myServo.write(45);
       Serial.print("已旋转到");
      Serial.print(45);
      Serial.println("度");
      break;
      case 3:
      myServo.write(90);
       Serial.print("已旋转到");
      Serial.print(90);
      Serial.println("度");
      break;
      case 4:
      myServo.write(180);
       Serial.print("已旋转到");
      Serial.print(180);
      Serial.println("度");
      break;
      default:
      Serial.println("Do you have eyes,please try again.");
    }
  }
}
#include <SoftwareSerial.h>
#include <Servo.h>

// 蓝牙模块连接引脚
#define BT_RX 10
#define BT_TX 11

// 舵机控制引脚
#define SERVO_PIN 9

SoftwareSerial BTSerial(BT_RX, BT_TX); // RX, TX
Servo myServo;

// 角度映射
int angleMap[] = {0, 45, 90, 180}; // 对应指令 1,2,3,4
int currentAngle = 90; // 初始角度

void setup() {
  Serial.begin(9600);   // 用于调试
  BTSerial.begin(9600); // 蓝牙串口
  
  myServo.attach(SERVO_PIN);
  myServo.write(currentAngle); // 初始化到90度
  
  Serial.println("系统就绪，等待蓝牙指令...");
  Serial.println("发送: 1=0度, 2=45度, 3=90度, 4=180度");
}

void loop() {
  // 检查蓝牙是否有数据
  if (BTSerial.available() > 0) {
    char command = BTSerial.read();
    
    // 在串口监视器显示接收到的数据（用于调试）
    Serial.print("收到指令: ");
    Serial.println(command);
    
    // 处理指令
    processCommand(command);
  }
  
  // 可选：同时监听串口监视器输入（用于测试）
  if (Serial.available() > 0) {
    char command = Serial.read();
    processCommand(command);
  }
  
  delay(50); // 短暂延迟，避免过于频繁的读取
}

void processCommand(char cmd) {
  int targetAngle = currentAngle; // 默认保持当前角度
  
  switch(cmd) {
    case '1':
      targetAngle = angleMap[0]; // 0度
      break;
    case '2':
      targetAngle = angleMap[1]; // 45度
      break;
    case '3':
      targetAngle = angleMap[2]; // 90度
      break;
    case '4':
      targetAngle = angleMap[3]; // 180度
      break;
    default:
      Serial.println("未知指令，请输入 1-4");
      return;
  }
   
  // 控制舵机转动
  if (targetAngle != currentAngle) {
    myServo.write(targetAngle);
    currentAngle = targetAngle;
    
    Serial.print("舵机转动到: ");
    Serial.print(targetAngle);
    Serial.println(" 度");
    
    // 可选：向蓝牙发送确认信息
    BTSerial.print("Moved to ");
    BTSerial.print(targetAngle);
    BTSerial.println(" degrees");
  }
}
#include <SoftwareSerial.h>
#include <Servo.h>

SoftwareSerial BTserial(10, 11);
Servo myServo;
int angle = 90;

void setup() {
  Serial.begin(9600);
  BTserial.begin(9600);
  myServo.attach(9);
  myServo.write(angle);
}

void loop() {
  if (BTserial.available()>0) {
    char cmd = BTserial.read();
    int newAngle = angle;
    
    if (cmd == '1') newAngle = 0;
    else if (cmd == '2') newAngle = 45;
    else if (cmd == '3') newAngle = 90;
    else if (cmd == '4') newAngle = 180;
    else if (cmd == '0') newAngle = angle; // 保持
    else return; // 无效指令
    
    if (newAngle != angle) {
      myServo.write(newAngle);
      angle = newAngle;
      Serial.println("角度: " + String(angle) + "°");
    }
  }
  else if (Serial.available()>0) {
    char cmd = Serial.read();
    int newAngle = angle;
    
    if (cmd == '1') newAngle  = 0;
    else if (cmd == '2') newAngle = 45;
    else if (cmd == '3') newAngle = 90;
    else if (cmd == '4') newAngle = 180;
    else if (cmd == '0') newAngle = angle; // 保持
    else return; // 无效指令
    
    if (newAngle != angle) {
      myServo.write(newAngle);
      angle = newAngle;
      Serial.println("角度: " + String(angle) + "°");
    }
  }
  delay(50);
} 
#include <SoftwareSerial.h>
#include <Servo.h>

// 蓝牙模块引脚定义
#define BT_RX 10
#define BT_TX 11

// 舵机控制引脚
#define SERVO_PIN 9

// 创建对象
SoftwareSerial BTSerial(BT_RX, BT_TX);
Servo myServo;

// 全局变量
int currentAngle = 90;        // 当前舵机角度
unsigned long lastCmdTime = 0; // 最后指令时间
int commandCount = 0;         // 指令计数器
int errorCount = 0;           // 错误计数器

// 数据包常量 - 根据图片修改为4字节
const byte PACKET_HEADER = 0xA5;  // 包头
const int PACKET_SIZE = 4;        // 数据包总大小改为4字节
const unsigned long TIMEOUT = 1000; // 1秒超时

void setup() {
  // 初始化串口
  Serial.begin(9600);
  BTSerial.begin(9600);
  
  // 初始化舵机
  myServo.attach(SERVO_PIN);
  myServo.write(currentAngle);
  
  // 打印系统信息
  Serial.println("=== 舵机蓝牙控制系统 ===");
  Serial.println("系统初始化完成");
  Serial.println("数据包结构: 4字节 [包头|cmd|校+尾]");
  Serial.println("指令映射: 0=保持, 1=0°, 2=45°, 3=90°, 4=180°");
  Serial.println("等待蓝牙连接...");
  Serial.println("==========================");
  
  lastCmdTime = millis();
}

void loop() {
 // 检查蓝牙数据 - 改为4字节
  if (BTSerial.available() >= PACKET_SIZE) {
    processBluetoothData();
  }
  
  // 超时检查（可选）
  checkTimeout();
  
  delay(10); // 短暂延迟
}

void processBluetoothData() {
  // 读取完整数据包 - 4字节结构
  byte header = BTSerial.read();    // 字节0: 包头
  byte cmd = BTSerial.read();       // 字节1: 命令字节 (您设置的cmd变量)
  byte checksum1 = BTSerial.read(); // 字节2: 校验和部分1
  byte checksum2 = BTSerial.read(); // 字节3: 校验和部分2
  
  // 验证数据包
  if (!validatePacket(header, cmd, checksum1, checksum2)) {
    return;
  }
  
  // 更新状态
  lastCmdTime = millis();
  commandCount++;
  
  // 处理指令
  executeCommand(cmd);
}

bool validatePacket(byte header, byte cmd, byte checksum1, byte checksum2) {
  // 验证包头
  if (header != PACKET_HEADER) {
    Serial.print("包头错误: 期望0x");
    Serial.print(PACKET_HEADER, HEX);
    Serial.print(", 收到0x");
    Serial.println(header, HEX);
    errorCount++;
    return false;
  }
  
  // 验证指令范围
  if (cmd > 4) {
    Serial.print("指令超出范围: ");
    Serial.println(cmd);
    errorCount++;
    return false;
  }
  
  // 由于图片显示校+尾占2字节，这里需要根据实际校验算法调整
  // 假设是简单的校验和，可以根据需要修改
  bool checksumValid = validateChecksum(header, cmd, checksum1, checksum2);
  if (!checksumValid) {
    Serial.println("校验和错误");
    errorCount++;
    return false;
  }
  
  return true;
}

bool validateChecksum(byte header, byte cmd, byte checksum1, byte checksum2) {
  // 这里需要根据APP端实际的校验算法来实现
  // 以下是几种可能的校验方式：
  
  // 方式1: 简单求和校验
  // word checksum = header + cmd;
  // return (checksum1 == (checksum & 0xFF)) && (checksum2 == ((checksum >> 8) & 0xFF));
  
  // 方式2: 固定值校验（如果APP使用固定校尾）
  // return (checksum1 == 0x??) && (checksum2 == 0x??);
  
  // 方式3: CRC校验等
  
  // 暂时先返回true，您可以根据APP端的实际校验算法来完善这里
  Serial.print("校验字节: 0x");
  Serial.print(checksum1, HEX);
  Serial.print(" 0x");
  Serial.println(checksum2, HEX);
  
  return true; // 临时返回true，需要根据实际情况修改
}

void executeCommand(byte cmd) {
  int targetAngle = currentAngle; // 默认保持当前角度
  
  // 指令映射
  switch(cmd) {
    case 0:
      Serial.println("指令: 保持状态");
      sendStatus("保持状态");
      return; // 保持状态，直接返回
      
    case 1:
      targetAngle = 0;
      Serial.println("指令: 转到0度");
      break;
      
    case 2:
      targetAngle = 45;
      Serial.println("指令: 转到45度");
      break;
      
    case 3:
      targetAngle = 90;
      Serial.println("指令: 转到90度");
      break;
      
    case 4:
      targetAngle = 180;
      Serial.println("指令: 转到180度");
      break;
      
    default:
      Serial.print("未知指令: ");
      Serial.println(cmd);
      return;
  }
  
  // 执行舵机控制
  if (targetAngle != currentAngle) {
    controlServo(targetAngle);
    sendStatus("完成");
  }
}

void controlServo(int angle) {
  // 记录开始时间
  unsigned long startTime = millis();
  
  // 转动舵机
  myServo.write(angle);
  currentAngle = angle;
  
  // 计算执行时间
  unsigned long executeTime = millis() - startTime;
  
  // 输出状态信息
  Serial.print("舵机转动到: ");
  Serial.print(angle);
  Serial.print("°, 耗时: ");
  Serial.print(executeTime);
  Serial.println("ms");
  
  // 发送确认信息到手机
  BTSerial.print("ANGLE:");
  BTSerial.println(angle);
}

void sendStatus(const char* status) {
  BTSerial.print("STATUS:");
  BTSerial.println(status);
}

void checkTimeout() {
  unsigned long currentTime = millis();
  if (currentTime - lastCmdTime > TIMEOUT) {
    // 可以在这里添加超时处理逻辑
    // 例如：自动归位或进入节能模式
  }
}

// 调试信息函数
void printDebugInfo() {
  Serial.println("\n=== 系统调试信息 ===");
  Serial.print("当前角度: ");
  Serial.println(currentAngle);
  Serial.print("总指令数: ");
  Serial.println(commandCount);
  Serial.print("错误数: ");
  Serial.println(errorCount);
  Serial.print("运行时间: ");
  Serial.print(millis() / 1000);
  Serial.println("秒");
  Serial.print("数据包大小: ");
  Serial.print(PACKET_SIZE);
  Serial.println("字节");
  Serial.println("====================");
}
#include <SoftwareSerial.h>
#include <Servo.h>

#define BT_RX 10
#define BT_TX 11
#define SERVO_PIN 9

SoftwareSerial BTSerial(BT_RX, BT_TX);
Servo myServo;

int currentAngle = 90;
unsigned long lastCmdTime = 0;

// 数据包常量
const byte PACKET_HEADER = 0xA5;
const int PACKET_SIZE = 4;
const unsigned long TIMEOUT = 1000;

// 添加同步状态变量
bool packetSync = false;
byte packetBuffer[4];
byte bufferIndex = 0;

void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  myServo.attach(SERVO_PIN);
  myServo.write(currentAngle);
  
  Serial.println("=== 改进版舵机控制系统 ===");
  Serial.println("系统初始化完成");
  lastCmdTime = millis();
}

void loop() {
  // 使用逐字节解析，避免数据包错位
  while (BTSerial.available() > 0) {
    processByte(BTSerial.read());
  }
  
  checkTimeout();
  delay(10);
}

void processByte(byte data) {
  if (!packetSync) {
    // 寻找包头同步
    if (data == PACKET_HEADER) {
      packetBuffer[0] = data;
      bufferIndex = 1;
      packetSync = true;
      Serial.println("找到包头，开始接收数据包");
    }
  } else {
    // 接收数据包剩余部分
    packetBuffer[bufferIndex] = data;
    bufferIndex++;
    
    // 检查是否收到完整数据包
    if (bufferIndex >= PACKET_SIZE) {
      // 完整数据包接收完成
      processCompletePacket();
      // 重置状态，准备接收下一个数据包
      packetSync = false;
      bufferIndex = 0;
    }
  }
}

void processCompletePacket() {
  byte header = packetBuffer[0];
  byte cmd = packetBuffer[1];
  byte checksum1 = packetBuffer[2];
  byte checksum2 = packetBuffer[3];
  
  Serial.print("完整数据包: ");
  Serial.print("H=0x");
  Serial.print(header, HEX);
  Serial.print(" C=");
  Serial.print(cmd);
  Serial.print(" CS=0x");
  Serial.print(checksum1, HEX);
  Serial.print(" ");
  Serial.print(checksum2, HEX);
  Serial.println();
  
  // 验证数据包
  if (header != PACKET_HEADER) {
    Serial.println("错误: 包头验证失败");
    return;
  }
  
  if (cmd > 4) {
    Serial.println("错误: 指令超出范围");
    return;
  }
  
  // 执行指令
  executeCommand(cmd);
}

void executeCommand(byte cmd) {
  int targetAngle = currentAngle;
  String angleName = "";
  
  switch(cmd) {
    case 0:
      angleName = "保持";
      break;
    case 1:
      targetAngle = 0;
      angleName = "0度";
      break;
    case 2:
      targetAngle = 45;
      angleName = "45度";
      break;
    case 3:
      targetAngle = 90;
      angleName = "90度";
      break;
    case 4:
      targetAngle = 180;
      angleName = "180度";
      break;
    default:
      Serial.println("未知指令");
      return;
  }
  
  if (cmd != 0 && targetAngle != currentAngle) {
    myServo.write(targetAngle);
    currentAngle = targetAngle;
    Serial.print("舵机转到: ");
    Serial.println(angleName);
  } else if (cmd == 0) {
    Serial.println("保持当前状态");
  }
  
  lastCmdTime = millis();
}

void checkTimeout() {
  unsigned long currentTime = millis();
  if (currentTime - lastCmdTime > 5000) { // 5秒无操作
    if (packetSync) {
      // 超时重置同步状态
      packetSync = false;
      bufferIndex = 0;
      Serial.println("超时重置同步状态");
    }
  }
}
#include <SoftwareSerial.h>
#include <Servo.h>
SoftwareSerial BTSerial(10, 11);
Servo myServo;
int currentAngle= 90;
byte BTserialDatas[4], i = 0;

void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  myServo.attach(9);
  myServo.write(currentAngle);
}

void loop() {
  while (BTSerial.available()) {
    byte data= BTSerial.read();      // 读取一个字节
    
    if (data == 0x5A) i = 0;          // 发现包头，准备接收新数据包
    if (i < 4){
     BTserialDatas[i] = data;
     i++;
    }
            // 填充到缓冲区
    if (i == 4) {// 检查指令是否有效
      byte cmd=BTserialDatas[1]; 
      if(cmd<=4) {
    int angles[] = {currentAngle, 0, 45, 90, 180};
    int newAngle = angles[cmd];
    
    if (cmd != 0 && newAngle != currentAngle) {
      myServo.write(newAngle);  // 转动舵机
      currentAngle = newAngle;             // 更新当前角度
    }
    
    Serial.print("转到：");
    Serial.print(newAngle);
    Serial.println("度");
  }
  
    i = 0;  // 重置，准备接收下一个数据包
    }
  }
}
#include <SoftwareSerial.h>
#include <Servo.h>
SoftwareSerial BTSerial(10, 11);
Servo myServo;
int currentAngle= 90;
byte datas[4], i = 0;

void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  myServo.attach(9);
  Serial.println("蓝牙已连接");
  myServo.write(currentAngle);
  Serial.print("舵机初始转到:");
  Serial.print(currentAngle);
  Serial.println("度");
}

void loop() {
  while (BTSerial.available()) {
    byte Data = BTSerial.read();
    if(i==0){
    if (Data != 0x5A) {
       Serial.print("包头错误: 期望0xA5");
       Serial.print(", 收到");
       Serial.println(Data);
       Serial.println("请检查是否存在错误。");
    return false;
     }
    }
    if (i < 4){
      datas[i] = Data;
      i++;
    }
    if (i == 4 ) {
      byte cmd=datas[1];
      if(cmd<=4){
      int angles[] = {currentAngle, 0, 45, 90, 180};
      int newAngle =angles[cmd];
      if (cmd != 0 && newAngle != currentAngle) {
        myServo.write(newAngle);
        currentAngle=newAngle;
      Serial.print("舵机已转到：");
          Serial.print(newAngle);
          Serial.println("度");
         }
       }
      i = 0;
    }
  }
}/*
#include <SoftwareSerial.h>//软件串口库，用于蓝牙通信
#include <Servo.h>//引用舵机库
SoftwareSerial BTSerial(10, 11);//将引脚10设为RX，引脚11设为TX
Servo myServo;//创建舵机对象
int currentAngle = 90;//初始化舵机角度
byte data[4];//建立数据缓冲区，用于存储接收到的4字节数据包
byte i= 0;//缓冲区索引，用于追踪当前存储位置

void setup() {
  Serial.begin(9600);//初始化串口通信波特率为9600
  BTSerial.begin(9600);//初始化蓝牙串口波特率为9600
  myServo.attach(9);//将舵机与引脚9相连
  //输出信息提醒用户
  Serial.println("蓝牙已连接");
  myServo.write(currentAngle);
  Serial.print("舵机初始转到：");
  Serial.print(currentAngle);
  Serial.println("度");
}

void loop() {
  //检查蓝牙是否有数据可读
  while (BTSerial.available()) {
    data[i] = BTSerial.read();
    i++;//读取并将数据储存，同时索引自增
    if (i == 4) {  // 收到完整4字节数据包
      byte cmd = data[1];  // 直接取第二个字节作为指令
      //检验数组是否在有效值內（0-4）
      if (cmd <= 4) {
        int angles[] = {currentAngle, 0, 45, 90, 180};//定义角度数组
        int newAngle = angles[cmd];//根据指令获取目标角度
        //检验舵机是否要旋转
        if (cmd != 0 && newAngle != currentAngle) {
          myServo.write(newAngle);//控制舵机旋转到目标角度
          currentAngle = newAngle;//更新舵机当前角度
          //输出舵机旋转信息到串口监视器
          Serial.print("转到：");
          Serial.print(newAngle);
          Serial.println("度");

        }
      }
      
      i= 0;  // 重置缓冲区
    }
  }
}*/
#include <SoftwareSerial.h>
#include <Servo.h>

SoftwareSerial BTSerial(10, 11);
Servo myServo;
int currentAngle = 90;
byte datas[4], i = 0;

void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);
  myServo.attach(9);
  myServo.write(currentAngle);
  Serial.println("系统就绪");
}

void loop() {
  while (BTSerial.available()) {
    byte Data = BTSerial.read();
    // 如果是第一个字节，检查是否为包头
    if (i == 0) {
      if (Data = 0x5A){
        datas[i]=Data;
        i++;
      } else{
        Serial.println("包头错误，等待正确包头...");
        continue;  // 跳过这个字节，继续等待
      }
    }
      else {
        datas[i] = Data;
      i++;}
    }
    // 存储数据到缓冲区
    // 处理完整数据包
    if (i == 4) {
      byte cmd = datas[1];
      if (cmd <= 4) {
        int angles[] = {currentAngle, 0, 45, 90, 180};
        int newAngle = angles[cmd];
        if (cmd != 0 && newAngle != currentAngle) {
          myServo.write(newAngle);
          currentAngle = newAngle;
          Serial.print("转到:");
          Serial.print(newAngle);
          Serial.println("度");
        }
      }
      i = 0;
    }
  }
