
#include <stdio.h>

int main() {
    int n, arr[100];
    int minSum, sum;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    minSum = arr[0];

    for(int i = 0; i < n; i++) {
        sum = 0;

        for(int j = i; j < n; j++) {
            sum += arr[j];

            if(sum < minSum)
                minSum = sum;
        }
    }

    printf("Minimum subarray sum = %d", minSum);

    return 0;
}
