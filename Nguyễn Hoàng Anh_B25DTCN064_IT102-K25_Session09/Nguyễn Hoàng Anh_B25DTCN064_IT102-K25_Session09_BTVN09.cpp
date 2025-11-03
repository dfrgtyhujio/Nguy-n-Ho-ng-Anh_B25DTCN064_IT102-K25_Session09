#include <stdio.h>

int main(){
    int i, j;
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int maxCount = 0, mostFrequent = arr[0];

    for(i = 0; i < n; i++){
        int count = 0;
        for(j = 0; j < n; j++){
            if(arr[i] == arr[j]){
                count++;
            }
        }
        if(count > maxCount){
            maxCount = count;
            mostFrequent = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat trong mang la: %d\n", mostFrequent);
    printf("So lan xuat hien : %d\n", maxCount);

    return 0;
}

