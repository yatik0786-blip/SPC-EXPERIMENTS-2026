#include<stdio.h>
//#define is used for macros #define PI 3.14
int main() { float r=5; float area;
//PI is replaced by 3.14 by the preprocessor before compilation area = PI *r*r;
printf("area = %.2f", area); 
return 0;
}