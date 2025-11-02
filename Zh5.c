#include<stdio.h>

int main(){
	int arr[5]={1,2,3,4,5}
	int min=arr[0];
	int max=arr[0];
	int i;
	
	for(i=0;i<5;i++){
	 	printf("%d ",arr[i]); 
	 } 
	printf("\n");
	for(i=0;i<5;i++){
	 	if(arr[i]>max){
	 		max=arr[i]; 
		 } 
	 } 
	for(i=0;i<5;i++){
	 	if(arr[i]<min){
	 		min=arr[i];
		 } 
	 } 
	printf("Phan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);
    return 0; 

	 
} 
