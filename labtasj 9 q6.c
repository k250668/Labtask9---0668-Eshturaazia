#include <stdio.h>
float taxamount(int gross) {
float tax;
	if(gross <= 20000) {
	tax = 0;
	}
	else if(gross<=50000) {
		tax = gross * 0.10;
	
	}
	else {
	   tax = 30000 * 0.10 + ((gross-50000)*0.20);
	  
	}
	return tax;
}
int main() {
	printf("Enter tax gross amount: ");
	int gross;
		scanf("%d", &gross);
float tax = taxamount(gross);
float netamount = gross - tax;
printf("Tax is:%.2f \n", tax);
printf("Netamount is : %.2f \n", netamount);
return 0;

}




