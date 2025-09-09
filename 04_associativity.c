#include<stdio.h>
int main(){
int a = 3;
int b = 6;
int c = 9;
printf("The value is %d\n", a*b/c + 7); //ans is 9
printf("The value is %d", 3*b/2*c + 7*a);//ans is 102 (left to right)
return 0;
}
//USE BODMAS RULE