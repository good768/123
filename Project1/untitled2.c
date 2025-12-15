#include <stdio.h>

int isEven(int num) {
	return num % 2 == 0 ? 1 : 0;
}

int main() {
	int num;
	scanf("%d", &num);
	
	if (isEven(num)) {
		printf("%d是偶数\n", num);
	} else {
		printf("%d不是偶数\n", num);
	}
	
	return 0;
}
