#include <stdio.h>

int main() {
    int sz;
    printf("Enter the size :");
    scanf("%d", &sz);

    int ar[sz];

    for (int i = 0; i < sz; i++) {
        printf("Enter the %d th element :", i + 1);
        scanf("%d", &ar[i]);
    }

    printf("\nEntered array is :");
    for (int i = 0; i < sz; i++) {
        printf("%d ", ar[i]);
    }
    printf("\n");

    // Remove duplicates (optional for the logic, but makes results accurate)
    int unique[sz], unique_size = 0;
    for (int i = 0; i < sz; i++) {
        int found = 0;
        for (int j = 0; j < unique_size; j++) {
            if (ar[i] == unique[j]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            unique[unique_size++] = ar[i];
        }
    }

    // Find min and max
    int min = unique[0], max = unique[0];
    for (int i = 1; i < unique_size; i++) {
        if (unique[i] < min)
            min = unique[i];
        if (unique[i] > max)
            max = unique[i];
    }

    // Boolean array to mark numbers present
    int range = max - min + 1;
    int present[range];
    for (int i = 0; i < range; i++)
        present[i] = 0;
    for (int i = 0; i < unique_size; i++)
        present[unique[i] - min] = 1;

    // Find the longest streak of consecutive 1's in present[]
    int count = 0, maxCount = 0;
    for (int i = 0; i < range; i++) {
        if (present[i]) {
            count++;
            if (count > maxCount)
                maxCount = count;
        } else {
            count = 0;
        }
    }

    printf("Length of the longest consecutive subsequence is %d\n", maxCount);

    return 0;
}
