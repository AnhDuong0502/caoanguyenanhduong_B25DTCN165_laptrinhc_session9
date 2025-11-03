#include<stdio.h>
int main(){
	int listnumber[100],n;
	printf("Moi ban nhap so phan tu cua mang: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("Moi ban nhap phan tu thu %d :",i+1);
		scanf("%d",&listnumber[i]);
}

	for(int i=0;i<n;i++){
	if(listnumber[i]%2==0){
		printf("so chan %d\n",listnumber[i]);
	
	}
	
}

 for(int i=0;i<n;i++){
	 if(listnumber[i]%2!=0){
		printf("so le %d\n",listnumber[i]);
	}
 }	
	
	









return 0;
}
