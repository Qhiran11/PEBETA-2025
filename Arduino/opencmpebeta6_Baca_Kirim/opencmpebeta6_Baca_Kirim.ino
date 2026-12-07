#define DXL_BUS_SERIAL3 3

Dynamixel Dxl(DXL_BUS_SERIAL3);// Membuat object Dynamixel untuk berkomunikasi melalui port SERIAL3

#define ADDR_TORQUE_ENABLE      24 // Alamat untuk On/Off Torsi
#define ADDR_PRESENT_POSITION   36 // Alamat untuk membaca posisi

#define JUMLAH_SERVO 18 

void setup() {
  SerialUSB.begin(); 
  Dxl.begin(3);// Mengatur baudrate Dynamixel ke 1Mbps (index 3)
  Dxl.setPacketType(DXL_PACKET_TYPE1);// Mengatur tipe paket untuk servo AX-series (Protocol 1.0)
  
  SerialUSB.println("Mematikan torsi semua servo...");
//  for (int id = 1; id <= JUMLAH_SERVO; id++) {
//    Dxl.writeByte(id, ADDR_TORQUE_ENABLE, 0); 
//  } 
  SerialUSB.println("Servo sekarang lemas. Silakan gerakkan dengan tangan.");
  SerialUSB.println("Mulai membaca posisi servo...");
}

void loop() {
  int posisiServo = 0;
  
  for (int id = 1; id <= JUMLAH_SERVO; id++) {// 2. Loop, baca, dan kirim data setiap servo
    posisiServo = Dxl.readWord(id, ADDR_PRESENT_POSITION);
    SerialUSB.print(posisiServo); 
    if (id < JUMLAH_SERVO) {// Jika bukan servo terakhir, kirim koma
      SerialUSB.print(",");
    }
  }
  SerialUSB.println("");
  delay(50);
}
