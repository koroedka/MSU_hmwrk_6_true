#include "6_head_t.h"

int func(int *arr, int *input_arr, int len, int size, int min)
{
	int i, j = 0, sum_dif = 0, count_dif = 0, index = 0; 
	double average;
	for (i = 0; i < len; i++)
	{
		index = input_arr[i] - min;
		arr[index] = 1;	
	}
		
	for (i = 0; i < size; i++)
	{
		if (arr[i] == 1) 
		{
			sum_dif = sum_dif + i + min;
			count_dif++;	
		}
	}
	
	average = (double)sum_dif/count_dif;
	for (i = 0; i < len; i++)
	{
		if (fabs((double)input_arr[i] - average) >= ep)
		{
			input_arr[j] = input_arr[i];
			j++;
		}
	}
	return j;
}