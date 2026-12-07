#define DXL_BUS_SERIAL3 3
Dynamixel Dxl(DXL_BUS_SERIAL3);
#define SERVO_COUNT 18
int id[SERVO_COUNT] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18};
int nilai_derajat[SERVO_COUNT] = {586, 519, 573, 474, 426, 542, 299, 731, 314, 765, 322, 721, 350, 652, 341, 663, 305, 702};
int berdiri[SERVO_COUNT] = {521,474,569,498,525,545,563,456,565,423,549,450,587,439,568,431,551,449};
int dudk_imut[SERVO_COUNT] = {487,461,601,496,499,544,821,229,460,489,287,715,780,241,539,538,345,708};
  
//int maju1[SERVO_COUNT] = {492,447,531,494,468,544,566,456,567,415,560,450,581,413,581,422,542,425};
//int maju2[SERVO_COUNT] = {504,326,623,503,408,459,414,453,567,562,364,449,490,420,581,419,494,418};
//int maju3[SERVO_COUNT] = {512,326,623,503,403,459,565,453,568,422,555,449,575,419,581,428,560,418};
//int maju4[SERVO_COUNT] = {635,522,443,411,544,613,566,632,409,421,558,590,580,547,519,430,562,522};

int maju1[SERVO_COUNT] = {571,448,518,508,477,562,569,454,568,427,561,457,607,427,593,446,514,433};
int maju2[SERVO_COUNT] = {564,448,518,508,444,562,352,458,569,631,365,456,467,443,592,453,458,435};
int maju3[SERVO_COUNT] = {539,448,525,595,329,562,343,456,568,556,458,456,476,444,591,394,553,436};
int maju4[SERVO_COUNT] = {545,448,525,595,336,562,567,456,567,419,556,455,600,444,590,393,574,436};
int maju5[SERVO_COUNT] = {545,448,522,595,336,562,569,584,359,417,557,591,604,428,502,393,574,413};
int maju6[SERVO_COUNT] = {619,448,522,512,466,562,567,599,364,417,558,580,607,404,493,390,562,403};
int maju7[SERVO_COUNT] = {619,504,435,512,466,669,569,583,384,417,558,581,606,416,500,391,565,410};
int maju8[SERVO_COUNT] = {619,505,434,512,466,691,567,458,568,418,558,455,606,420,561,391,565,417};
int maju9[SERVO_COUNT] = {620,505,435,517,434,691,370,456,568,639,420,456,618,421,559,444,551,413};
int maju10[SERVO_COUNT] = {616,442,520,519,399,581,334,455,562,623,353,456,618,423,558,436,577,405};


int del = 300;


void setup() {
  SerialUSB.begin();

  Dxl.begin(3); // Baudrate 1Mbps
  Dxl.setPacketType(DXL_PACKET_TYPE1);
  for (int i = 0; i < SERVO_COUNT; i++) {Dxl.jointMode(id[i]);}
  gerak(nilai_derajat, 700);
  delay(1000);
}

void loop() {
    gerak(maju1, 0);
    delay (del);
    gerak(maju2, 0);
    delay (del);
    gerak(maju3, 0);
    delay (del);
    gerak(maju4, 0);
    delay (del);
    gerak(maju5, 0);
    delay (del);
    gerak(maju6, 0);
    delay (del);
    gerak(maju7, 0);
    delay (del);
    gerak(maju8, 0);
    delay (del);
    gerak(maju9, 0);
    delay (del);
    gerak(maju10, 0);
    delay (del);
    
    
}
