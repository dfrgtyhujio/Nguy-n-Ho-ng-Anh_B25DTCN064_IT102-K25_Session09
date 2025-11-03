#include <stdio.h>

int main() {

    int i, n, countEven = 0, countOdd = 0;

    printf("So phan tu cua mang: ");
    scanf("%d", &n);
    
    int array[n]; 
    
    for(i = 0; i < n; i++){
    	printf("array[%d] = ",i);
    	scanf("%d", &array[i]);
	}
	
	printf("\nCac so chan trong mang la: ");
	for(i = 0; i < n; i++){
    	if(array[i] % 2 == 0){
    		printf("%d ",array[i]);
    		countEven++;
		}
	}
	
	printf("\nCac so le trong mang la: ");
	for(i = 0; i < n; i++){
    	if(array[i] % 2 != 0){
    		printf("%d ",array[i]);
    		countOdd++;
		}
	}
	
	printf("\n\nTong so chan: %d",countEven);
	printf("\nTong so le: %d",countOdd);
	
    return 0;
}
