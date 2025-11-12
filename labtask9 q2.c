#include <stdio.h> 
void findaverage(int marks[] ){
	int average = 0;
	int sum = 0;
	int i;
	for (i = 0 ; i<3; i++) {
			printf("Enter marks for marks for 3 subjects");
	scanf("%d", &marks[i]);
	sum = sum + marks[i];
	}
	average = sum/3;
	printf("average: %d", average);
}
int main() {
	int marks[3];
	int average=0;
  findaverage(marks);
	return 0;
}
