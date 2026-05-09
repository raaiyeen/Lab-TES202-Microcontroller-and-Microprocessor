#define segmentA 9
#define segmentB 10
#define segmentC 13
#define segmentD 12
#define segmentE 11
#define segmentF 8
#define segmentG 7

int i;
int j;

// Mapping the Arduino pins connected to the display
int segment[] ={segmentA, segmentB, segmentC, segmentD,
                segmentE, segmentF, segmentG};

// Displays numbers
int digit[10][8] { // A  B  C  D  E  F  G
 					 {1, 1, 1, 1, 1, 1, 0}, // 0
 					 {0, 1, 1, 0, 0, 0, 0}, // 1
                     {1, 1, 0, 1, 1, 0, 1}, // 2
 					 {1, 1, 1, 1, 0, 0, 1}, // 3
                     {0, 1, 1, 0, 0, 1, 1}, // 4
 					 {1, 0, 1, 1, 0, 1, 1}, // 5
                     {1, 0, 1, 1, 1, 1, 1}, // 6
 					 {1, 1, 1, 0, 0, 0, 0}, // 7
                     {1, 1, 1, 1, 1, 1, 1}, // 8
 					 {1, 1, 1, 0, 0, 1, 1}, // 9
                  };

void setup()
{
  pinMode (segmentA, OUTPUT);
  pinMode (segmentB, OUTPUT);
  pinMode (segmentC, OUTPUT);
  pinMode (segmentD, OUTPUT);
  pinMode (segmentE, OUTPUT);
  pinMode (segmentF, OUTPUT);
  pinMode (segmentG, OUTPUT);
}

void loop()
{
  for (j = 0; j < 10; j++) {
    for (i = 0; i < 7; i++) {
      digitalWrite (segment[i], digit[j][i]);
    }
    delay (1000);
  }
}