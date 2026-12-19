
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, arr[100], target;
    int left = 0, right;
    int sum, diff, minDiff;
    int a, b;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter sorted temperatures: ");
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    right = n - 1;

    a = arr[left];
    b = arr[right];
    minDiff = abs(a + b - target);

    while(left < right) {
        sum = arr[left] + arr[right];
        diff = abs(sum - target);

        if(diff < minDiff) {
            minDiff = diff;
            a = arr[left];
            b = arr[right];
        }

        if(sum == target)
            break;
        else if(sum < target)
            left++;
        else
            right--;
    }

    printf("Closest pair = (%d, %d)", a, b);

    return 0;
}
