#include <stdio.h> 
int codes(int temp) {
	int code;
	if (temp > 35) {
	code = 1;
	return code;
	}
	else if (temp < 10) {
		code = 2 ;
		return code;
	}
	else if (temp >=15 && temp <=25) {
	code = 3 ;
		return code;
	}
	else{
	code = 4 ;
		return code;
	}
}
int main() {
printf("Enter temp: ");
int temp;
scanf("%d", &temp);
int code;
code = codes(temp);
	switch (code) {
		case 1:
				printf("Heat alert!");
				break;
			case 2:
				printf("cold alert!");
				break;
	case 3:
				printf("comfort zone");
				break;
 case 4:
				printf("normal conditions");
				break;
	default: 
	printf("Invalid!");
	}
		return 0;
}
