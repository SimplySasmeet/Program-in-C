#include<stdio.h>
int main() {
   int n,sum;
	scanf("%d",&n);

	if(n >=10000 && n <=99999){
		sum=(n/10000) +
		    (n/1000)% 10 +
			(n/100)% 10 +
			(n/10)% 10 +
			 n% 10;
		printf("%d\n",sum);
	}else{
		printf("Invalid input\n");
	}
	return 0;
}
