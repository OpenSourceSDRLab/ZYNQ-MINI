#include "stdio.h"
extern void mult_int(int ina,int inb,int *outc);
int main()

{
	int a=2;float b=5;
	int c=0;
	mult_int(a,b,&c);
	printf("c=%d\n",c);
	return 0;
}
