#include <stdio.h>
#include <stdlib.h>

void permutation(int n, long long m, int* result) {
    // 阶乘表
    long long fact[21]; 
    fact[0] = 1;
    for (int i = 1; i <= n; i++) {
        fact[i] = fact[i - 1] * i;
    }

    // 检查 m 是否合理
    if (m < 1 || m > fact[n]) {
        printf("m 超出范围 (1..n!)\n");
        return;
    }

    // 可用的数列表 [1..n]
    int* nums = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        nums[i] = i + 1;
    }

    m--; 
    for (int i = 0; i < n; i++) {
        int idx = m / fact[n - 1 - i];  //这一位在剩下的数里排第几
        result[i] = nums[idx];

        // 删除 nums[idx]
        for (int j = idx; j < n - 1 - i; j++) {
            nums[j] = nums[j + 1];
        }

        m %= fact[n - 1 - i];//更新m
    }

    free(nums);
}

int main() {
    int n = 3;
    for (int m = 1; m <= 6; m++) {
        int res[3];
        permutation(n, m, res);
        printf("m=%d -> ", m);
        for (int i = 0; i < n; i++) {
            printf("%d ", res[i]);
        }
        printf("\n");
    }
    return 0;
}