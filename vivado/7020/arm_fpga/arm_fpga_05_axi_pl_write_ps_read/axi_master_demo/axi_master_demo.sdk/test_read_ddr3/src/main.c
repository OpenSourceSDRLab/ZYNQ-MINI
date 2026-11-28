/*
 * main.c
 *
 * Copyright (c) OpenSourceSDRLab
 * https://www.opensourcesdrlab.com
 */



#include <stdio.h>
#include "xil_types.h"

#define READ_LEN 1024
#define WRITE_ADDR_OFFSET   0x08000000
long long test_buf[READ_LEN]={0};

void Xil_Out64(UINTPTR Addr, u64 Value)
{
	volatile u64 *LocalAddr = (volatile u64 *)Addr;
	*LocalAddr = Value;
}

u64 Xil_In64(UINTPTR Addr)
{
	return *(volatile u64 *) Addr;
}

int main()
{
	int i=0;
    while(1)
    {
    	for(i=0;i<READ_LEN;i++)test_buf[i]=Xil_In64(WRITE_ADDR_OFFSET+i*8);
    	sleep(1);
    }

    cleanup_platform();
    return 0;
}
