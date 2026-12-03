#include <stdio.h>

int main() {
	int num1, num2;

	if (scanf("%d/n", &num1) != 1) return 1;
	if (scanf("%d/n", &num2) != 1) return 1;

	printf("%d\n", num1 + num2); //addition
	printf("%d\n", num1 - num2); //subtraction
	printf("%d\n", num1 * num2); //multiplication
	printf("%d\n", num1 / num2); //division
	printf("%d\n", num1 % num2); //modulus

	return 0;
}
