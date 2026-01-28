// doing a practical experiment on <time.h> and clock()

#include <stdio.h>
#include <time.h>

int main()
{
	long sum = 0;
		clock_t start = clock();
	for(int i=0; i<100000000; i++)
	{
		sum += i;
	}
	clock_t end = clock();
	printf("Sum = %ld\n", sum);
	printf("Time taken: %4f seconds\n", (double)(end - start)/(CLOCKS_PER_SEC));
	return 0;
}