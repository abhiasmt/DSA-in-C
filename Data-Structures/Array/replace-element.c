#include <stdio.h>

int main() {
    int sz;

    printf("Enter the size: ");
    scanf("%d", &sz);

    if (sz <= 0 || sz > 100) { 
        printf("Invalid size.\n");
        return 1;
    }

    int ar[100]; 

    for (int i = 0; i < sz; i++) {
        printf("Enter the %d element: ", i);
        scanf("%d", &ar[i]);
    }

    int ind, new;
    printf("Enter the index number: ");
    scanf("%d", &ind);

    if (ind < 0 || ind >= sz) {
        printf("Invalid index.\n");
        return 1;
    }

    printf("Enter the new data: ");
    scanf("%d", &new);

    ar[ind] = new;

    printf("The new array is:\n");
    for (int i = 0; i < sz; i++) {
        printf("%d\n", ar[i]);
    }

    return 0;
}
