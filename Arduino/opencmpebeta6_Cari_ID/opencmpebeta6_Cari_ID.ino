/*
  Kode Scanner ID Dynamixel
  Tujuan: Memindai dan menampilkan ID dari semua servo
  yang terhubung dalam satu daisy chain.
*/

// Mendefinisikan port yang digunakan untuk servo
#define DXL_BUS_SERIAL3 3

// Membuat object Dynamixel untuk berkomunikasi
Dynamixel Dxl(DXL_BUS_SERIAL3);

void setup() {
  // Mulai komunikasi USB ke laptop
  SerialUSB.begin();
//  while (!SerialUSB); // Tunggu sampai port serial siap

  // Mulai komunikasi Dynamixel
  Dxl.begin(3); // 1Mbps
  Dxl.setPacketType(DXL_PACKET_TYPE1);

  SerialUSB.println("===============================");
  SerialUSB.println("Mulai memindai bus Dynamixel...");
  SerialUSB.println("===============================");

  // Loop akan mencoba 'ping' setiap ID dari 1 sampai 253
  // 254 adalah ID broadcast, jadi kita tidak memeriksanya.
  for (int id = 1; id < 254; id++) {
    // Kirim perintah PING ke ID saat ini
    Dxl.ping(id);

    // Cek apakah ada respons yang sukses
    if (Dxl.getResult() == 0) {
      SerialUSB.print("--> Servo ditemukan! ID: ");
      SerialUSB.println(id);
    }
    
    // Beri jeda sangat singkat antar ping
    delay(1000); 
  }

  SerialUSB.println("===============================");
  SerialUSB.println("Pemindaian selesai.");
  SerialUSB.println("===============================");
}

void loop() {
  // Tidak ada yang perlu dilakukan di loop.
  // Proses pemindaian hanya berjalan sekali di setup().
}
