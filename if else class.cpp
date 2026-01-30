#include<stdio.h>
int main() {
	char a,b,c;
	scanf("%s%s%s",&a,&b,&c);
	printf("%s\n%s\n%s\n",eng,buisness,phar);
	
	switch(a){
			printf("Department  of mechanical eng\n");
			printf("Department  of civil eng\n");
			printf("Department  of computer science eng\n")
	}
	switch(b){
		case 1:
			printf("department of mech\n");
			break;
		case 2:
			printf("Department  of civil eng\n");
			break;
		case 3:
			printf("Department  of computer science eng\n");
	}
	
	int m;
	scanf("%d",&m);
	printf("%d\n",m);
	switch(m){
		case 1:
			printf("Welcome to erangal\n");
			break;
		case 2:
			printf("welcome to miramar\n");
			break;
		case 3:
			printf("welcome to sanhok\n");
			break;
		case 4:
			printf("welcome to vikendi\n");
			break;
			
	}
	
	
	
	return 0;
}
	int age,weight;
	scanf("%d%d",&age,&weight);
	printf("%d\n%d\n",age,weight);
	if((age>18) && (weight>50)){
		printf("eligible to donate blood");
	}
	else{
		printf("not eligible to vote");
	}
	int x;
	scanf("%d",&x);
	printf("%d",x);
	if(x==8){
		printf("use snipper gun");
	}
	else if(x==6){
		printf("use aug23,groza");
	}
	else if(x==4){
		printf("use ump9,akm");
	}
	else if(x==2){
		printf("use cross bow");
	}
	else{
		printf("find one")
	}
	int n1,n2,n3;
	scanf("%d%d%d",&n1,&n2,&n3);
	printf("%d\n%d\n%d\n",n1,n2,n3);
	if(n1>=n2 && n1>=n3){
		printf("n1 is greater\n");
	}
	else if(n2>=n1 && n2>=n3){
		printf("n2 is greater\n");
	}
	else if(n3>=n2 && n3>=n1){
		printf("n3 is greater\n");
	}
	/*------------------------------------------------------------------*/
	int weight,age;
	scanf("%d%d",&weight,&age);
	printf("%d\n%d\n",weight,age);
	if(age>12){
		if((weight>40) && (weight<110));
		printf("you are satisfying the particular conditions\n");
	}
	else if(age<12){
		printf("not eligible\n");
	}
	else{
		printf("extra ropes will be added\n");
	}*/
	
