#include <stdio.h>
int main () {
	int n, temp, sum = 0;

	scanf("%d", &n);

	if (n >= 10000 && n <= 99999) {
		temp = n;
		while (temp > 0) {
		sum = sum + (temp % 10);
		temp = temp / 10;
		}
	printf("%d\n", sum);
	} else { 
	printf ("Invalid input\n");
	}
}
