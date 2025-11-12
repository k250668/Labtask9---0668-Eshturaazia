#include <stdio.h> 
int delivery(int weight,int amount)  {
	int totalcost=0;
	if (amount>100) {
		printf("Your get free shipping!");
		totalcost = amount;
		return totalcost;
	}
	else {
		if(weight<2){
		totalcost=amount+ 10;
		return totalcost;
	}
	else if(weight>=2 && weight<=5) {
		totalcost=amount+ 15;
			return totalcost;
	}
	else {
			totalcost = amount+ 20;
		return totalcost;
	}
	}
	
}
int main() {
	int weight , amount;
	int totalcost;
	printf("Enter total weight");
	scanf("%d", &weight);
	printf("Enter order amount: ");
	scanf("%d", &amount);
	totalcost = delivery(weight,amount);
	printf("Total amount is: %d", totalcost);
	return 0;
}
