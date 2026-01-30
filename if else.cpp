#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	printf("%d\n",a);
	if(a%2==0){
		printf("even number\n");
	};
	if(a%2!=0){
		printf("odd number\n");
	};
	/*even odd code*/
	int x;
	scanf("%d",&x);
	printf("%d\n",x);
	if(x%2==0){
		printf("even number\n");
	}
	else{
		printf("odd number\n");
	};
	/*leap year code*/
	int y;
	scanf("%d",&y);
	printf("%d\n",y);
	if(y%4==0){
		printf("leap year\n");
	}
	else{
		printf("not a leap year\n");
	}
	/*absolute value code*/
	int m;
	scanf("%d",&m);
	printf("%d\n",m);
	if(m<0){
		m = m *(-1);
		printf("the absolute value is %d\n",m);
	}
	else{
		printf("%d/n",m);
	}
	/*profit loss code*/
	int cost,sell;
	scanf("%d%d",&cost,&sell);
	printf("%d%d\n",cost,sell);
	
	if(cost>sell){
		printf("loss\n");
	}
	else{
		printf("profit\n");
	}
	int l,b,area,peri;
	scanf("%d %d",&l,&b);
	printf("%d %d\n",l,b);
	peri = 2*(l+b);
	area = l*b;
	if(area>peri){
		printf("the area is greater\n");
	}
	else{
		printf("the perimeter is greater\n");
	}
	return 0;
}
