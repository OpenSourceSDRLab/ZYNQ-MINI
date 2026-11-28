#include <stdio.h>

float hls_float_sum(float *src, int num);

int main(void)
{
	float floatAry[64];
	float sum_local;
	float sum_value;
	double sum;
	int num = (int)sizeof(floatAry)/sizeof(floatAry[0]);
	//initialize data
	for(int i=0; i<num; i++)
	{
		floatAry[i] = i*0.1f;
	}
	for(int i=0; i<num; i++)
	{
		sum += floatAry[i];
	}
	sum_local = sum;
	//call the IP top-level function
	sum_value = hls_float_sum(floatAry, num);
	printf("tb sum result=%.2f\n",sum_local);
	printf("module sum result=%.2f\n",sum_value);
	if(sum_local != sum_value)
	{
		printf("compare result erro, local=%f  call=%f!\n", sum_local, sum_value);
		return -1;
	}
	printf("app test ok!\n");
	return 0;
}
