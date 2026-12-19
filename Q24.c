
#include <stdio.h>

int main() {
    int n, arr[100], target;
    int sum, minLen = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    for(int i = 0; i < n; i++) {
        sum = 0;

        for(int j = i; j < n; j++) {
            sum += arr[j];

            if(sum >= target) {
                int len = j - i + 1;

                if(minLen == 0 || len < minLen)
                    minLen = len;

                break;
            }
        }
    }

    printf("Shortest subarray length = %d", minLen);

    return 0;
}
