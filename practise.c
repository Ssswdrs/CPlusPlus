#include<stdio.h>
#include<math.h>
typedef struct{
	char name[50];
	int age;
	int salary;
}person;

double averageSalary(person members[],int size){
	int i;
	double sum = 0;
	for(i=0;i<size;i++){
		sum = sum+members[i].salary;
	}
	return sum/size;
}

double sdSalary(person members[],int size){
	int avg,i,ans,sum=0;
	avg = averageSalary(members,size);
	for(i=0;i<size;i++){
		sum += pow(members[i].salary-avg,2);
	}
	ans = sqrt(sum/size);
	return ans;
}


void printMembers(person p[],int size){
	int i;
	for(i=0;i<size;i++){
		printf("======================\n");
		printf("%s\n",p[i].name);
		printf("Age : %d,Salary : %d\n",p[i].age,p[i].salary);
	}
	printf("======================\n");	
}

int main(){
	int i,n;
	printf("How many students: ");
	scanf("%d",&n);
	person per[n];
	for(i=0;i<n;i++){
		printf("Enter your name: ");
		scanf("%s",per[i].name);
		printf("Enter your age: ");
		scanf("%d",&per[i].age);
		printf("Enter your salary: ");
		scanf("%d",&per[i].salary);
	}
	printMembers(per,n);
	printf("Average salary: %lf\n",averageSalary(per,n));
	printf("Stand Deviation: %lf",sdSalary(per,n));
	
	return 0;
}
