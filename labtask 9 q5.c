#include <stdio.h> 
float totalbill(int people,int cost) {
	float totalcost = cost + (cost * 0.08);
	if (cost>50) {
		totalcost = totalcost + (totalcost * 0.15);
	}
	else {
		totalcost = totalcost + (totalcost * 0.10);
	}
	if (people > 6) {
		totalcost = totalcost + (totalcost*0.05);
	}
	return totalcost;
}
int main() {
	int people ,  cost;
	printf("Whats the total food cost: ");
	scanf("%d", &cost);
	printf("Enter total number of people: ");
	scanf("%d",&people);
	float totalcost = totalbill(people,cost);
	printf("Your totalbill is %.2f", totalcost);
	return 0;
}
