#include <stdio.h>

int main() {

    int i, n;
    float average = 0;

    printf("So phan tu cua mang: ");
    scanf("%d", &n);
    
    int array[n]; 
    
    for(i = 0; i < n; i++){
    	printf("array[%d] = ",i);
    	scanf("%d", &array[i]);
	}
	
	for(i = 0; i < n; i++){
    	average += array[i];
	}
	average = average / n;
	printf("Gia tri trung binh = %.2f",average);
	
    return 0;
}
