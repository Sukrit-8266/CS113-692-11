#include <stdio.h>

int main()
{
    /*
    int b = 555;
    long c = 123456.123456789;
    char d = 'W';
    char name[] = "kung"; // {'k', 'u', 'n', 'g', '/0'}

    float e = 12.34;
    double f = 1234.56;
    // 0b 0x 0
    unsigned long long g = 0b10111010;

    // printf("%d \n", (int)sizeof(long));
    // printf("%10.2lf\n", f);

    float a = 1.0 / 2.0;
    printf("%f\n, a");
    */


  int computer_time = 785;
  //-------------------
  int d = computer_time / (24 * 60);
  int h = computer_time % (24 * 60 / 60);
  int m = computer_time % 60;
  printf("It is %d days %d hours and %d minutes.\n", d, h, m);

  return 0;
}