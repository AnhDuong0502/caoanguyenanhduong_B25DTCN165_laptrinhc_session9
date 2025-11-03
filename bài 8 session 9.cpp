#include<stdio.h>
#include<math.h>
int main(){
	int numlist[100],n,x,nguyen_to=1;
	printf("Moi ban nhap so phan tu cua mang:");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("Moi ban nhap phan tu thu[%d]:",i+1);
		scanf("%d",&numlist[i]);
	}
	for(int i=0;i<n;i++){
		x=numlist[i];
		nguyen_to=1;
		if(x<2){
			nguyen_to=0;
			
		}else{
			for(int j=2;j<sqrt(x);j++){
				if(x%j==0){
				nguyen_to=0;
				}
			}
		}
		if(nguyen_to){
			printf(" so nguyen to la %d\n",numlist[i]);
			
		}
		
	}
	
	
	
	
	
	
}
