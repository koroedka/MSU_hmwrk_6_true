#include "6_head_t.h" 

int main(void)
{
	int i, j = 0, len = 0, capacity = 2, current, max, min, size;
	int *arr, *input_arr; 
	FILE *f;
	input_arr = (int *)malloc(capacity * sizeof(int));
	
	f = fopen("6_data_t.txt", "r");
	if (f == NULL) 
	{
		printf("file error\n");
		return -1;
	}
	
	while (fscanf(f, "%d", &current) == 1)
	{
		++len;
		if (len > capacity) 
		{
			capacity *= 2;
			input_arr = (int *)realloc(input_arr, capacity * sizeof(int));
		}
		input_arr[len - 1] = current;
	}
		
	fclose(f);

	if (len == 0) 
	{
		printf("Empty array\n");
		free(input_arr);
		return 0;
	}

	min = input_arr[0];
	max = input_arr[0];
	for (i = 0; i < len; i++)
	{
		if (input_arr[i] < min) min = input_arr[i];
		if (input_arr[i] > max) max = input_arr[i];
	}
	
	size = (int)(max - min + 1);	
	arr = (int *)calloc(size, sizeof(int));		

	j = func(arr, input_arr, len, size, min);
	//   все что было написано здесь после я закинул в func
	printf("New massive len - %d\n", j);
	
	free(arr);
	free(input_arr);
	return 0;	
}                     
	