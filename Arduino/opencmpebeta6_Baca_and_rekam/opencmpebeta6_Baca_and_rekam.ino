#include <string.h>
#define DXL_BUS_SERIAL3 3
Dynamixel Dxl(DXL_BUS_SERIAL3);

#define ADDR_TORQUE_ENABLE      24 // Alamat untuk On/Off Torsi
#define ADDR_PRESENT_POSITION   36 // Alamat untuk membaca posisi

#define ADDR_COMPLIANCE_SLOPE 28
#define NILAI_SLOPE_BARU      24 // Coba nilai 16 atau 8



#define JUMLAH_SERVO 18 
int id[JUMLAH_SERVO] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18};

int pushPin = 16;

int temp [18]= {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};


int simpan_nilai[][18]= {
  {620, 525, 391, 506, 421, 704, 516, 554, 533, 500, 504, 556, 500, 546, 523, 483, 528, 499},
  {495, 525, 391, 631, 296, 704, 516, 502, 533, 557, 556, 504, 500, 546, 523, 483, 529, 499},
  {495, 400, 460, 631, 296, 579, 574, 502, 533, 500, 504, 504, 500, 546, 524, 483, 527, 499}

};

int simpan_nilai2[][18]={{}};

void setup() {
  SerialUSB.begin(); 
  pinMode(pushPin, INPUT_PULLUP);
  Dxl.begin(3);
  Dxl.setPacketType(DXL_PACKET_TYPE1);// Mengatur tipe paket untuk servo AX-series (Protocol 1.0)

  SerialUSB.println("Mematikan torsi semua servo...");
  for (int id = 1; id <= JUMLAH_SERVO; id++) {// Loop ke setiap servo dan matikan torsi-nya
    Dxl.writeByte(id, ADDR_TORQUE_ENABLE, 0); // Kirim nilai 0 (OFF) ke alamat Torque Enable (24)
  }
  SerialUSB.println("Servo sekarang lemas. Silakan gerakkan dengan tangan.");
  SerialUSB.println("Mulai membaca posisi servo...");
}


int frame = 0;
bool ganti = false;

void loop() {
  if (digitalRead(pushPin) == 0 ){
    if (ganti == false){
      rekam_gerakan();
      SerialUSB.println("torsi mati");
      delay(500);
      memset(simpan_nilai, 0, sizeof(simpan_nilai));
      ganti = true;
    }
    for (int i = 0; i < JUMLAH_SERVO; i++) { // 2. Loop, baca, dan kirim data setiap servo
      simpan_nilai2[frame][i] = Dxl.readWord(i, ADDR_PRESENT_POSITION);
      if (((simpan_nilai2[frame][i] <= temp[i] + 2 ) && (simpan_nilai2[frame][i] >= temp[i] - 2 )) || temp[i]==0){
      SerialUSB.print("Frame 1 <");

        SerialUSB.print(simpan_nilai2[frame][i]); // Kirim angkanya
        if (i < JUMLAH_SERVO) {// Jika bukan servo terakhir, kirim koma
          SerialUSB.print(",");
        }
        else{SerialUSB.println(">");}
        temp[i] = simpan_nilai2[frame][i];
        frame += 1;
        
      }     

    }
  }

  else if (digitalRead(pushPin) == 1 ){
     if (ganti == true){
       jalankan_gerakan();
       SerialUSB.println("torsi nyala");
       delay(500);
       ganti = false;
     }
    for (int i = 0; i < (sizeof(simpan_nilai) / sizeof(simpan_nilai[0])); i++) { // 2. Loop, baca, dan kirim data setiap servo
       gerak(simpan_nilai[i], 0);
       delay(100);
     }

  }

  

  delay(50);
}
