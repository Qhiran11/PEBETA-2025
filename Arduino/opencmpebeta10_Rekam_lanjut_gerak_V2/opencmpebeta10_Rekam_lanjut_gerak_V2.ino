#define SERVO_COUNT 18
Dynamixel Dxl(DXL_BUS_SERIAL3);
Dynamixel Dxll(DXL_BUS_SERIAL3);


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

word GoalPos[20], PrevGoalPos[20], wGoalPos[20];

word id[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
word step[20] = {512,512,512,512,512,512,450,574,450,574,450,574,450,574,450,574,450,574,200,512};


word SyncPage1[54] =
{ 
  id[0],0,speedmax,  id[1],0,speedmax,  id[2],0,speedmax,  
  id[3],0,speedmax,  id[4],0,speedmax,  id[5],0,speedmax, 
  id[6],0,speedmax,  id[7],0,speedmax,  id[8],0,speedmax,  
  id[9],0,speedmax,  id[10],0,speedmax, id[11],0,speedmax,  
  id[12],0,speedmax, id[13],0,speedmax, id[14],0,speedmax, 
  id[15],0,speedmax, id[16],0,speedmax, id[17],0,speedmax
};



//=======================THIS IS THE LIMIT=======================




















