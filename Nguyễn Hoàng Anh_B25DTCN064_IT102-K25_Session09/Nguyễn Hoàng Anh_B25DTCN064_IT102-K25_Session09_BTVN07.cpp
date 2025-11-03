#include <stdio.h>

int main() {

    int i, n, j, temp;

    printf("So phan tu cua mang: ");
    scanf("%d", &n);
    
    int array[n]; 
    
    for(i = 0; i < n; i++){
    	printf("array[%d] = ",i);
    	scanf("%d", &array[i]);
	}
	
	i = 0;
    j = n - 1;

    while(i < j){
        temp = array[i];
        array[i] = array[j];
        array[j] = temp;
        i++;
        j--;
    }
    
    printf("\nMang sau khi dao nguoc la: ");
    for(i = 0; i < n; i++){
        printf("%d ", array[i]);
    }

    return 0;
}
