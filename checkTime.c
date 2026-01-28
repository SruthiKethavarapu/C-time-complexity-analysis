// checking the aray if it is sorted or not

#include <stdio.h>
#include <time.h>

int is_sorted(int array[], int size);
int is_sorted_brute(int array[], int size);

int main()
{
	printf("comparing O(n) vs O(n^2)\n\n");
	printf("TEST 1: Array Size = 100\n");
	printf("-----------------------------------------\n");
	int arr1[100];
	for(int i=0; i<100; i++)
	{
		arr1[i] = i;
	}
	clock_t start = clock();
	for(int i=0; i<1000; i++)
	{
		is_sorted(arr1, 100);
	}
	clock_t end = clock();
	double time1_for_n = (double)(end - start)/CLOCKS_PER_SEC;
	printf("O(n) Algorithm: %.6f seconds\n\n", time1_for_n);

	start = clock();	
	for(int i=0; i<1000; i++)
	{
		is_sorted_brute(arr1, 100);
	}
	end = clock();
	double time1_for_n2 = (double)(end-start)/CLOCKS_PER_SEC;
	printf("O(n^2) Algorithm: %.6f seconds\n\n", time1_for_n2);
	printf("O(n^2) is %.1fx slower\n\n", time1_for_n2/time1_for_n);

	printf("TEST 2: Array Size = 500\n");
	printf("-----------------------------------------\n");
	int arr2[500];
	for(int i=0; i<500; i++)
	{
		arr2[i] = i;
	}
	start = clock();
	for(int i=0; i<10000; i++)
	{
		is_sorted(arr2, 500);
	}
	end = clock();
	double time2_n = (double)(end - start)/CLOCKS_PER_SEC;
	printf("O(n)  Algorithm: %.6f seconds\n", time2_n);

	start = clock();	
	for(int i=0; i<10000; i++)
	{
		is_sorted_brute(arr2, 500);
	}
	end = clock();
	double time2_n2 = (double)(end-start)/CLOCKS_PER_SEC;
	printf("O(n^2) Algorithm: %.6f seconds\n", time2_n2);
	printf("O(n^2) is %.1fx slower\n\n", time2_n2/time2_n);

	printf("TEST 3: Array Size = 1000\n");
	printf("-----------------------------------------\n");
	int arr3[1000];
	for(int i=0; i<1000; i++)
	{
		arr3[i] = i;
	}
	start = clock();
	for(int i=0; i<5000; i++)
	{
		is_sorted(arr3, 1000);
	}
	end = clock();
	double time3_n = (double)(end - start)/CLOCKS_PER_SEC;
	printf("O(n)  Algorithm: %.6f seconds\n", time3_n);

	start = clock();	
	for(int i=0; i<5000; i++)
	{
		is_sorted_brute(arr3, 1000);
	}
	end = clock();
	double time3_n2 = (double)(end-start)/CLOCKS_PER_SEC;
	printf("O(n^2) Algorithm: %.6f seconds\n", time3_n2);
	printf("O(n^2) is %.1fx slower\n\n", time3_n2/time3_n);
	return 0;
}

int is_sorted(int array[], int size)
{
	int counter;
	for(counter = 1; counter < size; counter++)
	{
		if(array[counter] < array[counter - 1])
		return 0;
	}
	return 1;
}

int is_sorted_brute(int array[], int size)
{
	int counter1, counter2;
	for(counter1 = 0; counter1 < size; counter1++)
	{
		for(counter2 = counter1+1; counter2<size; counter2++)
		{
			if(array[counter2] < array[counter1])
			{
				return 0;
			}
		}
	}
	return 1;
}