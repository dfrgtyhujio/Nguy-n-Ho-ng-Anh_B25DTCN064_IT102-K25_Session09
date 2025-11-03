#include <stdio.h>

int main() {

    int i, j, n, isPrime = 1, count = 0;

    printf("So phan tu cua mang: ");
    scanf("%d", &n);
    
    int array[n]; 
    
    for(i = 0; i < n; i++){
    	printf("array[%d] = ",i);
    	scanf("%d", &array[i]);
	}
	

	printf("\nCac so nguyen to trong mang la: ");
	for(i = 0; i < n; i++){
		if(array[i] <= 1){
			continue;
		}
	    for(j = 2; j < array[i]; j++){
	    		if(array[i] % j == 0){
	    			isPrime = 0 ;
	    			break;
		        } 
		}
		if(isPrime == 1){
			printf("%d ", array[i]);
			count++;
		}
	}
	printf("\nTong so nguyen to: %d", count);
	
    return 0;
}
