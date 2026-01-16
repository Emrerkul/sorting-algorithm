#include <stdio.h>

int main() {
    
    int j,i,k,array[10];
    
    for(i=0; i<10; i++){
        printf("please enter %d. element = ",i+1);
        scanf("%d",&array[i]);
    }
    
    for(i=0; i<10; i++){
        for(j=i+1; j<10; j++){
            if(array[i]>array[j]){
                k=array[i];
                array[i]=array[j];
                array[j]=k;
            }
        }
    }
    
    for(i=0; i<10; i++){
        if(i==9){
            printf("%d",array[i]);
        }
        else{
        printf("%d,",array[i]);
        }
    }
    
    return 0;
}
