#define DXL_BUS_SERIAL3 3
Dynamixel Dxl(DXL_BUS_SERIAL3);

// Array untuk 18 servo (indeks 0 sampai 17)
word ide[18] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18};
word test[18] = {586, 519, 573, 474, 426, 542, 299, 731, 314, 765, 322, 721, 350, 652, 341, 663, 305, 702};

#define ADDR_TORQUE_ENABLE      24 // Alamat untuk On/Off Torsi
#define ADDR_PRESENT_POSITION   36 // Alamat untuk membaca posisi

// Definisikan berapa banyak servo yang kamu gunakan
#define JUMLAH_SERVO 18 



void setup() {
  SerialUSB.begin();

  Dxl.begin(3); // Baudrate 1Mbps
  Dxl.setPacketType(DXL_PACKET_TYPE1);

  // Perbaiki kondisi loop: i < 18 (berjalan dari 0 sampai 17)
  for (int id = 1; id <= JUMLAH_SERVO; id++) {
    Dxl.jointMode(id);
    Dxl.writeWord(id, 32, 900);
    Dxl.writeByte(id, ADDR_TORQUE_ENABLE, 1); 
  }

  // --- Logika pengiriman data dipindahkan ke setup() ---

  // Buat array paket data (36 elemen untuk ID + Posisi)
  word paketData[36];
  int index = 0;

  // Isi paketData HANYA SATU KALI
  // Perbaiki kondisi loop: i < 18
  for (int i = 0; i < 18; i++) {
    paketData[index++] = id[i];
    paketData[index++] = test[i];
  }

  // Kirim perintah syncWrite HANYA SATU KALI
  Dxl.syncWrite(30, 2, paketData, 18);
  
  SerialUSB.println("Posisi awal servo telah diatur.");
}

void loop() {
  // Biarkan kosong untuk sekarang, karena posisi sudah diatur.
}
