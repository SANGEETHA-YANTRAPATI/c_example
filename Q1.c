#include<stdio.h>
int main()
{
    int i;
    signed int i1;
    unsigned int i2;
    long int i3;
    short int i4;
    printf(" No.of bytes for int is %d\n",sizeof(i));
    printf(" No.of bytes for  signed int is %d\n",sizeof(i1));
    printf(" No.of bytes for unsigned int is %d\n",sizeof(i2));
    printf(" No.of bytes for long int is %d\n",sizeof(i3));
    printf(" No.of bytes for short int is %d\n",sizeof(i4));
    char c;
    signed char c1;
    unsigned char c2;
     printf(" No.of bytes for char is %d\n",sizeof(c));
     printf(" No.of bytes for signed char is %d\n",sizeof(c1));
     printf(" No.of bytes for unsigned char is %d\n",sizeof(c2));
     double d;
     long double d1;
      printf(" No.of bytes for double is %d\n",sizeof(d));
      printf(" No.of bytes for long double is %d\n",sizeof(d1));
      return 0;




}