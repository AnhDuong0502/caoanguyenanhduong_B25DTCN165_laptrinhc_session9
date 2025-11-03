#include<stdio.h>
int main(){
	int listnumber[100],n;
	printf("Moi ban nhap so phan tu cua mang :");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("Moi ban nhap phan tu thu %d:",i+1);//phan tu thu may thì nên de i+1
		scanf("%d",&listnumber[i]);
	}
	int i=0,j=n-1;
	while(i<j){
		int temp =listnumber[i];
		listnumber[i]=listnumber[j];
		listnumber[j]=listnumber[i];
		i++;
		j--;
		
	}
	for(int i=0;i<n;i++){
		printf("Mang dao nguoc %d\n",listnumber[i]);
	}
return 0;
}
