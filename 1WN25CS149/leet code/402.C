
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* removeKdigits(char* num, int k) {
    int n = strlen(num);
    char *stack = (char*)malloc(n + 1);
    int top = 0;

    for (int i = 0; i < n; i++) {
        while (top > 0 && k > 0 && stack[top - 1] > num[i]) {
            top--;
            k--;
        }
        stack[top++] = num[i];
    }

    top -= k;

    int start = 0;
    while (start < top && stack[start] == '0')
        start++;

    int len = top - start;
    char *ans = (char*)malloc(len + 2);

    if (len == 0) {
        ans[0] = '0';
        ans[1] = '\0';
    }
    else {
        memcpy(ans, stack + start, len);
        ans[len] = '\0';
    }

    free(stack);
    return ans;
}

int main() {
    char num[100005];
    int k;

    printf("Enter number: ");
    scanf("%100000s", num);

    printf("Enter k: ");
    scanf("%d", &k);

    char *result = removeKdigits(num, k);

    printf("Smallest number: %s\n", result);

    free(result);
    return 0;
}
