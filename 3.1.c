#include <stdio.h>
#include <math.h>

int main() {
	int n, i;

	printf ("Enter the number of values: ");
	scanf("%d", &n);

	float arr[n];
	float sum = 0.0, mean, variance = 0.0, deviation;

	printf("Enter values : ");
	for(i = 0; i < n; i++) {
		scanf("%f", &arr[i]);
		sum += arr[i];
	}
	mean =sum/n;

	for(i = 0; i < n; i++) {
		variance +=(arr[i] - mean) * (arr[i] - mean);
	}
	variance /= n;

	deviation = sqrt(variance);

	printf("Mean = %.2f\n", mean);
	printf("Variance = %.2f\n", variance);
	printf("Deviation = %.2f\n", deviation);

	return 0;
}
