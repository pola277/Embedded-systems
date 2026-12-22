#include <stdio.h>

int main(void)
{


	printf("##########Console-output###\r\n"
			"C Programming\r\n"
			"###########################\r\n");

	printf("###########################\r\n");
	//    Enter a integer: 25
	//    You entered: 25

	int i;

	printf("Enter an integer: ");
	fflush(stdout);

	scanf("%d", &i);

	printf("You entered: %d\n", i);

	printf("###########################\r\n");

	//    Enter two integers: 12
	//    11
	//    Sum: 23

	int j,q,sum;
	j=12;
	q=11;
	sum=j+q;
	printf("Enter two integers:%d\r\n%d\r\n",j,q);
	printf("sum: %d\r\n",sum);

	printf("###########################\r\n");

	//    Enter two numbers: 2.4
	//    1.1
	//    Product: 2.640000

	float o,p,product;
	o=2.4;
	p=1.1;
	product=p*o;
	printf("Enter two numbers:  %f\r\n%f\r\n",o,p);
	printf("Product: %f\r\n",product);

	printf("###########################\r\n");

	//	Enter a character: G
	//	ASCII value of G = 71
	char c;

	printf("Enter a character: ");
	fflush(stdout);

	scanf(" %c", &c);

	printf("ASCII value of %c = %d\n", c, (int)c);

	printf("###########################\r\n");

	//	Enter value of a: 1.20
	//	Enter value of b: 2.45
	//
	//	After swapping, value of a = 2.45
	//	After swapping, value of b = 1.2
	float a,b,h;
	a=1.20;
	b=2.45;
	printf("Enter a character: %f\r\n",a);
	printf("Enter a character: %f\r\n",b);
	h=a;
	a=b;
	b=h;
	printf("Enter a character: %f\r\n",a);
	printf("Enter a character: %f\r\n",b);

	printf("###########################\r\n");
//	it is an interview trick
//	Write Source Code to Swap Two Numbers without temp variable.

	float k,l;
		k=1.20;
		l=2.45;
		printf("Enter a character: %f\r\n",k);
		printf("Enter a character: %f\r\n",l);
		k=k+l; //k=2.45+1.20 K=2.65;
		l=k-l; //L=2.65-1.20 l=1.45;
		k=k-l; //k=2.65-1.45 k=1.20;
		printf("Enter a character: %f\r\n",k);
		printf("Enter a character: %f\r\n",l);

		printf("###########################\r\n");







	return 0;
}
