#include <stdio.h>
 int main()
 {
  int a=10;
  int b=20;
  int *a;
  int *b;
  a = &b;
  b = &a;
    

  printf("new value of a = %d", a);
  printf("value of new b= %d", b);

 } //wrongggggg