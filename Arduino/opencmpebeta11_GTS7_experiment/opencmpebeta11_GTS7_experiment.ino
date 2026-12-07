#define DXL_BUS_SERIAL3 3  // Dynamixel on Serial3(USART3) <- OpenCM 485EXP

// --- DEFINISI VARIABEL ---
// Total 20 servo: ID 1-20
// Indeks array sekarang 0-19. (Indeks 0 = ID 1, Indeks 1 = ID 2, dst)

char dataMasuk[100];     
int indexPesan = 0;
bool dataBaru = false;   
int nilaiInteger = 2;

// Array ID yang benar (tanpa 0 dummy)
word id[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};

int speed = 0; 
int speedmax = 1023;
int speedmaxleft = 450;
int goal = 512;
int speedkiri = 38;
int speedkanan = 38;
int derajatputar = 38;
int value = 0;
int mod = 0; 
int mod1 = 0;
int mj = 0;
int count = 0;

char received[10];
int index = 0;

// Array Step & Posisi (Disesuaikan menjadi 20 elemen, indeks 0-19)
// Nilai 0 awal telah dihapus.
word step[20] = {512,512,512,512,512,512,450,574,450,574,450,574,450,574,450,574,450,574,200,512};

// ID 1-18 (Total 18 elemen untuk body)
word ready1[18] = {512,512,512,512,512,512,527,492,527,492,527,492,527,492,527,492,527,492};
word ready2[18] = {512,512,512,512,512,512,310,720,310,720,310,720,310,720,310,720,310,720};
word hai[18]    = {512,512,512,512,512,512,310,710,310,710,310,710,850,252,850,252,850,252};

word sapa_orang1[18] = {465,512,512,512,512,512,292,442,605,586,470,637,549,431,572,568,473,541};
word sapa_orang2[18] = {600,512,512,512,512,512,292,442,605,586,470,637,549,431,572,568,473,541};
word sapa_orang3[18] = {347,512,512,512,512,512,292,442,605,586,470,637,549,431,572,568,473,541};

// Step Maju (18 elemen)
word stepmaju0[18] = {550,550,474,474,550,550,425,662,362,599,425,662,430,626,398,594,430,626};
word stepmaju1[18] = {550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594};
word stepmaju2[18] = {550,550,474,474,550,550,362,599,425,662,362,599,398,594,430,626,398,594};
word stepmaju3[18] = {474,474,550,550,474,474,362,599,425,662,362,599,398,594,430,626,398,594};
word stepmaju4[18] = {474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594};
word stepmaju5[18] = {474,474,550,550,474,474,425,662,362,599,425,662,430,626,398,594,430,626};

// Step Putar (18 elemen)
word stepputar0[18] = {512,614,614,512,512,614,414,680,344,595,414,680,417,664,360,607,417,664};
word stepputar1[18] = {512,614,614,512,512,614,414,595,430,595,414,590,417,607,417,607,417,607};
word stepputar2[18] = {512,614,614,512,512,614,344,595,430,680,344,590,360,607,417,664,360,607}; 
word stepputar3[18] = {614,512,512,614,614,512,344,595,430,680,344,590,360,607,417,664,360,607};
word stepputar4[18] = {614,512,512,614,614,512,414,595,430,595,414,590,417,607,417,607,417,607}; 
word stepputar5[18] = {614,512,512,614,614,512,414,680,344,595,414,680,417,664,360,607,417,664};

// SyncPage untuk 18 Servo pertama (ID 1-18)
// Struktur: ID, Posisi, Speed
word SyncPage1[54] =
{ 
  id[0],0,speedmax,  id[1],0,speedmax,  id[2],0,speedmax,  
  id[3],0,speedmax,  id[4],0,speedmax,  id[5],0,speedmax, 
  id[6],0,speedmax,  id[7],0,speedmax,  id[8],0,speedmax,  
  id[9],0,speedmax,  id[10],0,speedmax, id[11],0,speedmax,  
  id[12],0,speedmax, id[13],0,speedmax, id[14],0,speedmax, 
  id[15],0,speedmax, id[16],0,speedmax, id[17],0,speedmax
};

// SyncPage untuk 2 Servo terakhir (ID 19-20)
word SyncPage2[6] =
{
  id[18],0,speedmax,
  id[19],0,speedmax
}; 

word GoalPos[20], PrevGoalPos[20];
word wGoalPos[20];
int RcvData = 0;

Dynamixel Dxl(DXL_BUS_SERIAL3);
Dynamixel Dxll(DXL_BUS_SERIAL3);

