#include <stdio.h>

int main() {

    int i, n, x, found = 0;

    printf("So phan tu cua mang: ");
    scanf("%d", &n);
    
    int array[n]; 
    
    for(i = 0; i < n; i++){
    	printf("array[%d] = ",i);
    	scanf("%d", &array[i]);
	}
	
	printf("\nGia tri can tim: ");
    scanf("%d", &x);
    for(i = 0; i < n; i++){
    	if(x == array[i]){
    		printf("O vi tri [%d]\n",i);
    		found = 1;
		}
	}
	if(found == 0){
		printf("\nKhong co gia tri giong x");
	}

    return 0;
}
