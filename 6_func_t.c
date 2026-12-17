#include "6_head_t.h"

int func(int *input_arr, int len)
{
	int i, j = 0, sum_dif = 0, count_dif = 0, index = 0, min, max, size; 
	int *arr;
	double average;

	min = input_arr[0];
	max = input_arr[0];
	for (i = 0; i < len; i++)
	{
		if (input_arr[i] < min) min = input_arr[i];
		if (input_arr[i] > max) max = input_arr[i];
	}
	
	size = (int)(max - min + 1);	
	arr = (int *)calloc(size, sizeof(int));	

	for (i = 0; i < len; i++)
	{
		index = input_arr[i] - min;
		if (arr[index] == 0)
		{
			arr[index] = 1;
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
	free (arr);
	return j;
}