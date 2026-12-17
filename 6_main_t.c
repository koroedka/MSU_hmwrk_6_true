#include "6_head_t.h" 

int main(void)
{
	int i, j = 0, len = 0, capacity = 2, current;
	int *input_arr; 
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

	j = func(input_arr, len);
	printf("New massive len - %d\n", j);
	free(input_arr);
	return 0;	
}                     
	