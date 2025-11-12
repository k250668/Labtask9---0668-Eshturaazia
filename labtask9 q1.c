#include <stdio.h> 
int transaction(int remaining , int amount) {
	if(amount<=remaining )  {
		remaining = remaining - amount; 
		printf("APPROVED!");
		printf("Remaining amount: %d", remaining);
				return remaining;
	}
	else {
		printf("declined!");
		return remaining;
	}
}

int main() {
	int remaining;
	int amount;
	printf("Enter your remaining amount: ");
	scanf("%d", &remaining);
	printf("Enter trasaction amount: ");
	scanf("%d",&amount);
	remaining = transaction(remaining,amount);
	return 0;
	
}
