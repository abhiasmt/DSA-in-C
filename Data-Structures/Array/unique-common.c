#include <stdio.h>

int main(){
    int sz1, sz2;

    printf("Enter the size of first and second array: ");
    scanf("%d%d", &sz1, &sz2);

    int ar1[sz1], ar2[sz2];
    int total = sz1 + sz2;
    int uni[total], inter[total];
    int cUni = 0, cInt = 0;

    printf("Enter the 1st array: ");
    for(int i=0; i<sz1; i++){
        scanf("%d", &ar1[i]);
    }

    printf("Enter the 2nd array: ");
    for(int i=0; i<sz2; i++){
        scanf("%d", &ar2[i]);
    }

    // Find unique elements (union)
    // Add all elements from first array to union array
    for(int i=0; i<sz1; i++){
        uni[cUni++] = ar1[i];
    }

    // Add elements from second array if not already in union
    for(int i=0; i<sz2; i++){
        int exists = 0;
        for(int j=0; j<cUni; j++){
            if(ar2[i] == uni[j]){
                exists = 1;
                break;
            }
        }
        if(!exists){
            uni[cUni++] = ar2[i];
        }
    }

    // Find intersection elements (common elements)
    for(int i=0; i<sz1; i++){
        for(int j=0; j<sz2; j++){
            if(ar1[i] == ar2[j]){
                // Check if already added to intersection to avoid duplicates
                int alreadyAdded = 0;
                for(int k=0; k<cInt; k++){
                    if(inter[k] == ar1[i]){
                        alreadyAdded = 1;
                        break;
                    }
                }
                if(!alreadyAdded){
                    inter[cInt++] = ar1[i];
                }
            }
        }
    }

    printf("Unique elements are:\n");
    for(int i=0; i<cUni; i++){
        printf("%d ", uni[i]);
    }
    printf("\n");

    printf("Common elements are:\n");
    for(int i=0; i<cInt; i++){
        printf("%d ", inter[i]);
    }
    printf("\n");

    return 0;
}
