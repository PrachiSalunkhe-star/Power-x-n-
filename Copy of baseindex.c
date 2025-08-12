// write a program to accept integer values of base and index.Calculate its power of base to index

#include<stdio.h>
int main(void){
	int index,base,res;
	printf("Enter base:");
    scanf("%d",&base );
    printf("Enter index:");
    scanf("%d",&index );
    res=1;
    int i;
    for(i=0;i<index;i++){
    	res=res*base;
	}
	printf("Result:%d",res);
	
	return 0;
}
