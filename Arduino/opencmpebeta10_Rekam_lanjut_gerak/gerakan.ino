#define DXL_BUS_SERIAL3 3
Dynamixel Dxl(DXL_BUS_SERIAL3);

int speedmax = 1023;

word SyncPage1[54]=
{ 
  // ID, Derajat, Speed
  1,0,speedmax,  
  2,0,speedmax,  
  3,0,speedmax,  
  4,0,speedmax, 
  5,0,speedmax,  
  6,0,speedmax, 
  7,0,speedmax,  
  8,0,speedmax, 
  9,0,speedmax,  
  10,0,speedmax,  
  11,0,speedmax,  
  12,0,speedmax,  
  13,0,speedmax,  
  14,0,speedmax, 
  15,0,speedmax,  
  16,0,speedmax, 
  17,0,speedmax,  
  18,0,speedmax, 
};

void gerak2(int nilai_derajat[18], int tunda){
  if (tunda == 0){
    for (int i = 0; i < SERVO_COUNT; i++) {SyncPage1[i * 3 + 1] = nilai_derajat[i] ;}
    Dxl.syncWrite(30,2, SyncPage1, 54);
  }
  else {
    for (int i = 0; i < SERVO_COUNT; i++) {
      Dxl.goalPosition(id[i], nilai_derajat[i]);
      if (i == 6 || i ==12 ){delay(tunda);}
    }
  }

}


void setup() {
  SerialUSB.begin();

  Dxl.begin(3); // Baudrate 1Mbps
  Dxl.setPacketType(DXL_PACKET_TYPE1);
  for (int i = 0; i < SERVO_COUNT; i++) {Dxl.jointMode(id[i]);}
//  gerak(maju6, 700);
  delay(1000);
}

void loop() {
    for (int i = 0; i < (sizeof(Maju_Baru1) / sizeof(Maju_Baru1[0])); i++) { // 2. Loop, baca, dan kirim data setiap servo
      gerak2(Maju_Baru1[i], 0);
      delay(100);
    }
    // gerak2(hai, 0);
    // delay(1000);
    // gerak2(ready, 0);
    // delay(1000);
    
}

