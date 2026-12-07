

#include <stdio.h>
#include <stdlib.h>

int* dailyTemperatures(int* temperatures, int temperaturesSize, int* returnSize) {
    int *ans = (int*)calloc(temperaturesSize, sizeof(int));
    int stack[temperaturesSize];
    int top = -1;

    *returnSize = temperaturesSize;

    for (int i = temperaturesSize - 1; i >= 0; i--) {
        while (top != -1 && temperatures[stack[top]] <= temperatures[i])
            top--;

        if (top != -1)
            ans[i] = stack[top] - i;

        stack[++top] = i;
    }

    return ans;
}

int main() {
    int n, returnSize;

    printf("Enter array size: ");
    scanf("%d", &n);

    int temperatures[n];

    printf("Enter temperatures: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &temperatures[i]);

    int *result = dailyTemperatures(temperatures, n, &returnSize);

    printf("Output: ");
    for (int i = 0; i < returnSize; i++)
        printf("%d ", result[i]);

    free(result);
    return 0;
}
