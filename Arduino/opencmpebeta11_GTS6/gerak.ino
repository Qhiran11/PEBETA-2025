void setup() {
  SerialUSB.begin(); 

  Serial2.begin(9600);

  for (int i=1;i<=20;i++){
    PrevGoalPos[i]=step[i];
  }
  MotionPagePlay(step, 10000, 0);
  // Dynamixel 2.0 Baudrate -> 0: 9600, 1: 57600, 2: 115200, 3: 1Mbps 
  Dxl.begin(3); 
  Dxll.begin(3); 
  Dxl.setPacketType(DXL_PACKET_TYPE1); 
  for (int i=1;i<=18;i++)
  {
    Dxl.jointMode(id[i]); 
  }
  
  Dxll.setPacketType(DXL_PACKET_TYPE2);
  for (int i=19;i<=20;i++)
  {
    Dxll.jointMode(id[i]);
  }
 
  // delay(1000);
  //--------------------------------------------------------------------------------
  ready11(ready2, 1000); 

  // delay(1000);
  
} 
// Akhir dari setup()

bool combat_mode = false;
int d = -1;
unsigned long delStart = 0;
bool GANTI = false;

void loop () {  
  // majuPelan2(1000);
  // putarkanan(1000);
  // putarkiri(1000);
  unsigned long currentMil = millis();

  if (Serial2.available()) {
    char c = Serial2.read();
    if (c >= '0' && c <= '9') {
      nilaiInteger = c - '0'; // (karakter '5' - karakter '0') -> 5
      SerialUSB.print("Diterima: ");
      SerialUSB.println(nilaiInteger);

    }
  }
  
  if (combat_mode == false){
    if (nilaiInteger == 0){
      ready11(ready2, 1000);
      if (GANTI == true){d = 0; GANTI = false;}
    }
    
    else if (nilaiInteger == 5){
      ready11(hai, 1000);
      if (GANTI == false){d = 1; GANTI = true;}
    }
    
    else {d = 0;GANTI = false;}
  }
 
  
  switch (d){
    case 1:
      delStart = currentMil;
      d = 2;
      SerialUSB.println("Mulai combat Mode !!!");
    break;
    
    case 2:
      if (currentMil - delStart >= 2000 ){
          delStart = currentMil;
          d = 3;
      }
    break;

    case 3:
      ready11(ready2, 5000);
      if (currentMil - delStart >= 2000 ){
        SerialUSB.println("Combat Mode !!!");
        d = -1;
      }
    break;

    case 0:
      delStart = currentMil;
      d = 6;
      SerialUSB.println("Mulai combat Mode !!!");
    break;
    
    case 6:
      if (currentMil - delStart >= 2000 ){
          delStart = currentMil;
          d = 7;
      }
    break;

    case 7:
      ready11(ready2, 5000);
      if (currentMil - delStart >= 2000 ){
        SerialUSB.println("Combat Mode !!!");
        d = -1;
      }
    break;
  }
  
  if (combat_mode == true){
    if (nilaiInteger == 5)stop1(1000);
    else if (nilaiInteger == 3)stop1(1000);
    else if (nilaiInteger == 1)majuPelan2(1000);
    else if (nilaiInteger == 7)putarkanan(1000);
    else if (nilaiInteger == 8)putarkiri(1000);
  }
} 
























