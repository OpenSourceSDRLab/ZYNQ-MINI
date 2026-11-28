#include <stdio.h>

float average_float(float *src, int num);

int main(void)
{
	float floatAry[1024];
	float average_local;
	float average_call;
	double sum;
	int num = (int)sizeof(floatAry)/sizeof(floatAry[0]);
	//initialize data
	for(int i=0; i<num; i++)
	{
		floatAry[i] = 1.1f;
	}
	floatAry[101] += 0.1*1024;
	//software average
	for(int i=0; i<num; i++)
	{
		sum += floatAry[i];
	}
	average_local = (float)sum/num;

	//call the IP top-level function
	average_call = average_float(floatAry, num);
	if(average_local != average_call)
	{
		printf("app test fail, local=%f  call=%f!\n", average_local, average_call);
		return -1;
	}
	printf("app test ok!\n");
	return 0;
}
