#include<stdio.h>
int main(){
	int numlist[100],n;
	printf("Moi ban nhap so phan tu cua mang:");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("Moi ban nhap phan tu thu[%d]:",i+1);
		scanf("%d",&numlist[i]);
	}
	int x;
	printf("Moi ban nhap gia tri x can tim:");
	scanf("%d",&x);
	for(int i=0;i<n;i++){
	
	if(numlist[i]==x){
		printf("Vi tri cua x la %d",i+1);
	}
}
return 0;	
	
}
