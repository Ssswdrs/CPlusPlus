#include<stdio.h>
#include<string.h>
//Saksorn Sawatdeeraksa 6409682884

int main(){
	char fname[101],sname[101];
	printf("Enter first name: ");
	scanf(" %s", fname);
	printf("Enter second name: ");
	scanf(" %s", sname);
	int f,s;
	f = strlen(fname);
	s = strlen(sname);
	printf("Length of first name is %d\n", f);
	printf("Length of second name is %d\n", s);
	if(f==s)printf("Two name are equal in length");
	else if(f>s)printf("First name is longer than second name");
	else if(f<s)printf("Second name is longer than first name");
	return 0;
}

