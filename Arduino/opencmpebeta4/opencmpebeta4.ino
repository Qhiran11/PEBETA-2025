//#define DXL_BUS_SERIAL1 1  //Dynamixel on Serial3(USART3)  <-OpenCM 485EXP
#define DXL_BUS_SERIAL3 3  //Dynamixel on Serial3(USART3)  <-OpenCM 485EXP

/* Dynamixel ID defines */
// i ID servo evi
word id[21]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};

int speed=0; 
int speedmax=1023;
int speedmaxleft = 450;
int goal=512;
int speedkiri=38;
int speedkanan=38;
int derajatputar=38;
int value=0;
int mod=0; 
int mod1=0;
int mj=0;
int count=0;

char received[10];  // Buffer untuk menyimpan data
int index = 0;      // Index buffer

word ready[21]={0,512,512,512,512,512,512,527,492,527,492,527,492,527,492,527,492,527,492,}; 
word step[21]={0,512,512,512,512,512,512,450,574,450,574,450,574,450,574,450,574,450,574,200,512};
// Maju                1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18 
 

word GoalPos[21], PrevGoalPos[21];
word wGoalPos[21];
int RcvData =0;



//Dynamixel Dxl(DXL_BUS_SERIAL1);
//Dynamixel Dxll(DXL_BUS_SERIAL1);
Dynamixel Dxl(DXL_BUS_SERIAL3);
Dynamixel Dxll(DXL_BUS_SERIAL3);

const int  trigger_motion = 18; 
int isStair = 0;

const int  anjayy_motion = 19; /// 19
int isAnjayy = 0;

const int  tangga_motion = 17; /// 17
int isTangga = 0;


void setup() {
  SerialUSB.begin();
  Serial2.begin(57600);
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
    Dxl.jointMode(id[i]); //jointMode() is to use position mode
  }
  
  Dxll.setPacketType(DXL_PACKET_TYPE2);
  for (int i=19;i<=20;i++)
  {
    Dxll.jointMode(id[i]);
  }
 
  //--------------------------------------------------------------------------------
  
  //for(int i=0;i<7;i++){
  //    stop1();
  //}
  stop1();

  
}

/// ================= new =================================
#include <stdint.h> // ==> Digunakan untuk mendefinisikan variabel dengan tipe "int16_t"
int16_t data[5]; // ==> Array untuk menyimpan derajat yang di kirim dari komputer 
/// =======================================================
void loop () {  
   
  awal:

  if (Serial2.available() >= 10) { // ==> proses membaca data dari komnikasi serial dalam hal ini LAPTOP
     // ===============Loop untuk menyimpan semua data dari laptop ke dalam array tadi ================
     for (int i = 0; i < 5; i++) {
       data[i] = (Serial2.read() << 8) | Serial2.read(); // ==> proses menyimpan data ke array
     }
     value = data[0];
   }
  
  if(value==235){
      majuPelan();
      goto awal;
  };
  //  
    isStair = digitalRead(trigger_motion);
    isAnjayy = digitalRead(anjayy_motion);
    isTangga = digitalRead(tangga_motion);
    
  if(value==255 && isStair==1 ){ //// void sodok ready
      sodok();
      mj=0;  
      goto awal;
    }
    
  if(value>=1 && value <6  && isTangga==1 && isStair==1 && isAnjayy ==1 ){ //// void sodok ready
      sodok_rahid();
      mj=0;  
      goto awal;
    }

  //if(value==254 && isStair==1 ){ // void miring tangga
  //  miring();
  //  mj=0;
  //  goto awal;
  //}

  if(value==248 && isStair==1 ){ // void miring tangga
    geser_kiri();
    mj=0;
    goto awal;
  }

  if(value==248 && isStair==0 ){ // void miring tangga
    geser_kanan();
    mj=0;
    goto awal;
  }

  // if(value == 254 ){
  // sodok();
  // goto awal;
  // }

  //////////////////////////////////////////// PWM MUNDUR SLEBEWEWE //////////////////////////////////////////////////////////////////////

  if(value>=1 && value <39 && mj==0 && isStair==1 && isAnjayy ==0 && isTangga ==0)
    {
      mundurrintangmax(value-1,38);
      
      mj=1;
      goto awal; 
    };
    
    if( value>=1 && value <39 && mj==1 && isStair==1 && isAnjayy ==0 && isTangga ==0)
    {   
      mundurrintangmin(value-1,38);
      mj=0;
      goto awal;
    }
    
    if(value==39 && mj==0 && isStair==1 && isAnjayy ==0 && isTangga ==0)
    {
      mundurrintangmax(38,38);   
      mj=1;
      
      goto awal;
    } 
    
    if(value==39 && mj==1 && isStair==1 && isAnjayy ==0 && isTangga ==0)
    { 
      mundurrintangmin(38,38);
      mj=0;
      
      goto awal;
    }
    
  //  PWM Kanan MIRING Tangga
    if(value>=40 && value<=77 && mj==0 && isStair==1 && isAnjayy ==0 && isTangga ==0)
    {
      mundurrintangmax(38, value-40);
      mj=1;
        
      goto awal;
    }
    
    if(value>=40 && value<=77 && mj==1 && isStair==1 && isAnjayy ==0 && isTangga ==0)
    {
      mundurrintangmin(38, value-40);
      mj=0;
        
      goto awal;
    }
    
    if(value==40 && mj==0 && isStair==1 && isAnjayy ==0 && isTangga ==0)
    {
      mundurrintangmax(38,38);    
      mj=1;
      
      goto awal;
    } 
    
    if(value==39 && mj==1 && isStair==1 && isAnjayy ==0 && isTangga ==0)
    { 
      mundurrintangmin(38,38);
      mj=0;
      
      goto awal;
    }

  //PWM Kiri Rintang turun anjay
    if(value==1)
    {
  //    majurintangmax(value-1,38);
      majukadekmax (value-1,38);
      goto awal; 
    };
    
    if( value>=1 && value <39 && mj==1 && isStair==1 && isAnjayy ==1 && isTangga ==0)
    {   
  //    majurintangmin(value-1,38);
      majukadekmin (value-1,38);
      mj=0;
      goto awal;
    }
    
    if(value==39)
    {
  //    majurintangmax(38,38);
      majukadekmax (38,38);   
      goto awal;
    } 
    
    if(value==39 && mj==1 && isStair==1 && isAnjayy ==1 && isTangga ==0)
    { 
  //    majurintangmin(38,38);
      majukadekmin (38,38);
      mj=0;
      
      goto awal;
    }
    
    
    // PWM Kanan rintang turun anjay
    //================================================================
    if(value>=40 && value<=77 && mj==0 && isStair==1 && isAnjayy ==1 && isTangga ==0)
    {
      majukadekmax(38, value-40);
      mj=1;
        
      goto awal;
    }
    
    if(value>=40 && value<=77 && mj==1 && isStair==1 && isAnjayy ==1 && isTangga ==0)
    {
      majukadekmin(38, value-40);
      mj=0;
        
      goto awal;
    }
    
    if(value==40 && mj==0 && isStair==1 && isAnjayy ==1 && isTangga ==0)
    {
      majukadekmax(38,38);    
      mj=1;
      
      goto awal;
    } 
    
    if(value==39 && mj==1 && isStair==1 && isAnjayy ==1 && isTangga ==0)
    { 
      majukadekmin(38,38);
      mj=0;
      
      goto awal;
    }

  ////////////////////////////////////////////// MAJU ////////////////////////////////////////////////////////

      //PWM Kiri Rintang
    if(value==2)
    {
      majurintangmax(38,38);
      goto awal; 
    };
    
    if( value>=1 && value <39 && mj==1 && isStair==0 && isAnjayy ==0 && isTangga ==0)
    {   
      majurintangmin(value-1,38);
  //    majurintangturunmin (value-1,38);
      mj=0;
      goto awal;
    }
    
    if(value==39 && mj==0 && isStair==0 && isAnjayy ==0 && isTangga ==0)
    {
      majurintangmax(38,38);
  //    majurintangturunmax (38,38);   
      mj=1;
      
      goto awal;
    } 
    
    if(value==39 && mj==1 && isStair==0 && isAnjayy ==0 && isTangga ==0)
    { 
      majurintangmin(38,38);
  //    majurintangturunmin (38,38);
      mj=0;
      
      goto awal;
    }
    
    
    // PWM Kanan rintang
    //================================================================
    if(value>=40 && value<=77 && mj==0 && isStair==0 && isAnjayy ==0 && isTangga ==0)
    {
      majurintangmax(38, value-40);
      mj=1;
        
      goto awal;
    }
    
    if(value>=40 && value<=77 && mj==1 && isStair==0 && isAnjayy ==0 && isTangga ==0)
    {
      majurintangmin(38, value-40);
      mj=0;
        
      goto awal;
    }
    
    if(value==40)
    {
      majurintangmax(38,38);    
      majurintangmin(38,38);
      goto awal;
    } 
    
    if(value==39 && mj==1 && isStair==0 && isAnjayy ==0 && isTangga ==0)
    { 
      majurintangmin(38,38);
      mj=0;
      
      goto awal;
    }

    if(value==78)
    {
      mundurrintangmax(38, 38);
      mundurrintangmin(38, 38);
        
      goto awal;
    }
    
    // Geser Kanan
    if(value==79)
    {  
      gesermaxkn();
      geserminkn();
        
      goto awal;
    }
    // Geser Kiri
    if(value==80)
    { 
      gesermaxkr();
      geserminkr();
        
      goto awal;
    }
    
    //Putar Kanan rintang keren*****************************************************************************************************
    if(value>=81 && value<=152 && mj==0 && isStair==0  && isAnjayy ==0)
    {  
      derajatputar=(value-81)*(5);
  //    putarknmj0();
      putarknrintangmj0();
        
      goto awal; 
    }; 
    if(value>=81 && value<=152 && mj==1 && isStair==0 && isAnjayy ==0)
    {  
      derajatputar=(value-81)*(5);
  //    putarknmj1();
      putarknrintangmj1();
          
      goto awal; 
    } 
    
    //Putar Kiri rintang keren******************************************************************************************************
    if(value>=153 && value<=234 && mj==0 && isStair==0 && isAnjayy ==0)
    {  
      derajatputar=(value-153)*(5);
  //    putarkrmj0();
      putarkrrintangmj0();
        
      goto awal;
    }
    if(value>=153 && value<=234 && mj==1 && isStair==0 && isAnjayy ==0)
    {  
      derajatputar=(value-153)*(5);
  //    putarkrmj1();
      putarkrrintangmj1();
        
      goto awal;
    }
    
    
  //  //Putar Kanan*****************************************************************************************************
  //  if(value>=81 && value<=152 && mj==0 && isStair==1 && isAnjayy ==0)
  //  {  
  //    derajatputar=(value-81)*(5);
  //    putarknmj0();
  //      
  //    goto awal; 
  //  }; 
  //  if(value>=81 && value<=152 && mj==1 && isStair==1 && isAnjayy ==0)
  //  {  
  //    derajatputar=(value-81)*(5);
  //    putarknmj1();
  //         
  //    goto awal; 
  //  } 
    
  //  //Putar Kiri******************************************************************************************************
  //  if(value>=153 && value<=234 && mj==0 && isStair==1 && isAnjayy ==0)
  //  {  
  //    derajatputar=(value-153)*(5);
  //    putarkrmj0();
  //      
  //    goto awal;
  //  }
  //  if(value>=153 && value<=234 && mj==1 && isStair==1 && isAnjayy ==0)
  //  {  
  //    derajatputar=(value-153)*(5);
  //    putarkrmj1();
  //      
  //    goto awal;
  //  }
    
    if(value==236 ){
      serongKanan();
      goto awal;
    }
    
    if (value==237){
      serongKiri();  
      goto awal;
    }
    
  //  if(value==238){
  //    putarslowkn1(20);
  //    putarslowkn2(20);
  //    goto awal;
  //  }
  //  
  //  if(value==239){
  //    putarslowkr1(20);
  //    putarslowkr2(20);
  //    goto awal;
  //  }

  //////===========================putar rintang tiggi bangett
    if(value == 238 && isStair==0){
      putarmaxkn_tinggibangetanjay(10); //25
      putarminkn_tinggibangetanjay(10); //25;
      goto awal;  
    }
    if(value ==239 && isStair==0){
      putarmaxkr_tinggibangetanjay(10); // 25 
      putarminkr_tinggibangetanjay(10);
      goto awal;
    }
    
    if(value == 238 && isTangga==1){
      putarmax_midkn(10); //25
      putarmin_midkn(10); //25;
      goto awal;  
    }
    if(value ==239 && isTangga==1){
      putarmax_midkr (10); // 25 
      putarmin_midkr(10);
      goto awal;
    }
    
    if(value== 238 && isStair==1){
      putarmax_slowkn(5); //25
      putarmin_slowkn(5); //25;
      goto awal;  
    }
    if(value==239 && isStair==1){
      putarmax_slowkr(5); // 25 
      putarmin_slowkr(5);
      goto awal;
    }
  //////-=================================== 
    if(value==240){ /// putar kanan laju
      putarmaxkn(25);
      putarminkn(25);
      goto awal;
    }
    
    if(value==240 && isStair==0 && isAnjayy ==0){ /// putar kanan rintang 
      putarmaxkn_rintang(35); //25
      putarminkn_rintang(35); //25
      goto awal;
    }
    
    if(value==240 && isStair==1 && isAnjayy ==1){ /// putar kanan rintang turun
      putarmaxkn_rintangturun(15); //25
      putarminkn_rintangturun(15); //25
      goto awal;
    }
    
    if(value==241){ /// putar kiri laju

      putarmaxkr(25);
      putarminkr(25);
      goto awal;
    }
    
    if(value==241 && isStair==0 && isAnjayy ==0){ /// putar kiri rintang
      
      putarmaxkr_rintang(35); // 25 
      putarminkr_rintang(35); // 25
      goto awal;
    }
    
    if(value==241 && isStair==1 && isAnjayy ==1){ /// putar kiri rintang turun
      putarmaxkr_rintangturun(15); //25
      putarminkr_rintangturun(15); //25
      goto awal;
    }
      
  
      if(value==242 && isStair==0 ){
      majuDikit();
    }
    


    if(value==243){
      for(int i=0; i<3; i++){    
        serongKanan();
      }
      for(int i=0; i<5; i++){
        gesermaxkn();
        geserminkn();
      }
    }
  
    if(value==244&& isStair==0 && isAnjayy ==0){
      majuPelan();
    }
    
    if(value==244 && isStair==1 && isAnjayy ==0){ /// naik tangga surga nyamping kanan
    nyampingkanankadek();
    goto awal;
    }
    
      if(value==244 && isStair==0 && isAnjayy ==1){ /// naik tangga surga nyamping kiri
    nyampingkirikadek(); 

    goto awal;
    }
    
    
    ////////////////////////////////////////////////// KAK RAHID PUNYA ///////////////////////////////////////////////////////////////////////////////////////////////
    if(value==245 && isStair==0 && isAnjayy ==0){ /// naik tangga surga nyamping kanan
    nyampingkananlurus();
    
      goto awal;
    }
    
    if(value==246 && isStair==0 && isAnjayy ==0){ /// naik tangga surga nyamping kiri
    nyampingkirilurus(); 

    goto awal;
    }
    

    if(value==245 && isStair==1 && isAnjayy ==0){ /// naik tangga surga nyamping kanan
    tangganyamipingkanan();
    
    goto awal;
    }
    
    if(value==246 && isStair==1 && isAnjayy ==0){ /// naik tangga surga nyamping kiri
    tangganyamipingkiri(); 

    goto awal;
    }
    
    
    if(value==245 && isStair==0 && isAnjayy ==1){ /// naik tangga surga nyamping kanan
    nyamipingkanan();
    
    goto awal;
    }
    
    if(value==246 && isStair==0 && isAnjayy ==1){ /// naik tangga surga nyamping kiri
    nyamipingkiri(); 

    goto awal;
    }
  
  
    if(value==247){ //// putar kiri scan pixy
    
      putarmaxkr_rintang(8); // 25 
      putarminkr_rintang(8); // 25
      goto awal;
    
    }
    
    
    if(value==249 && isStair==0 ){  ///// maju rintang lurus biasa
      majurintangmax(25,25); //20 
      majurintangmin(25,25);//20
      goto awal;  
    } 
    
    if(value==249 && isStair==1 ){  ///// maju rintang lurus biasa
      majuscanmax(20,20); //20 
      majuscanmin(20,20); //20
      goto awal;  
    }
    
    
    if(value==250){  //// maju rintang untuk turunan lurus
        majurintangturunmax(38,38);
        majurintangturunmin(38,38);
        
        goto awal;
    }  
    
    
    if(value==254){ //// void stop ready
      majukadekmax(25,25); //20 
      majukadekmin(25,25);//20
      goto awal;   
    }



    if(value==251){
      putarmaxkr_rintanghalus(8);  
      putarminkr_rintanghalus(8);
  
      goto awal;
    }
    
    if(value==252){
      putarmaxkn_rintanghalus(8);  
      putarminkn_rintanghalus(8);
      
      goto awal;
    }
    
    if(value==253){ //// void stop ready
      stop1(); 
    
    goto awal; 
    }
}



 

//akhirloop
  /////////////////////////////////////tangga miring nyamping 2024////////////////////



