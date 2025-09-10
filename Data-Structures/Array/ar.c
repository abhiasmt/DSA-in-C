#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, arr[100];

    printf("Enter the size of the array: ");
    scanf("%d", &n);  

 
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("The array elements are: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("The addition of the array is:");
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    printf("%d\n", sum);



    for (int i=0;i<n ;i++){
        for(int j=0;j<n; j++){
            scanf("%d",arr[i])

        }
    }


    

    return 0;
}
