#include<stdio.h>
int main(){
	int listnumber[100],n,sum=0;
	float result;
	printf("Moi ban nhap so phan tu cua mang :");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("Moi ban nhap phan tu thu %d:",i+1);//phan tu thu may thì nên de i+1
		scanf("%d",&listnumber[i]);
	}
	for(int i=0;i<n;i++){
		sum+=listnumber[i];
		
	}
	result=(float)sum/n;
	printf("Ket qua tb la %.2f\n",result);
	
	for(int i=0;i<n;i++){
		printf("Phan thu thu %d=%d\n",i+1,listnumber[i]);
	}





return 0;
}
