#include <stdio.h>
#include <limits.h>

int main() {
    int n = 4;
    int i, j, k, d;
    int keys[] = {10, 20, 30, 40};
    float p[] = {0, 0.1, 0.2, 0.4, 0.3};
    float q[] = {0.05, 0.1, 0.05, 0.05, 0.1};
    float E[10][10], W[10][10];
    int R[10][10];

    for(i = 0; i <= n; i++) {
        E[i][i] = q[i];
        W[i][i] = q[i];
        R[i][i] = 0;
    }

    for(d = 1; d <= n; d++) {
        for(i = 0; i <= n - d; i++) {
            j = i + d;
            E[i][j] = 9999;
            W[i][j] = W[i][j-1] + p[j] + q[j];
            for(k = i + 1; k <= j; k++) {
                float cost = E[i][k-1] + E[k][j] + W[i][j];
                if(cost < E[i][j]) {
                    E[i][j] = cost;
                    R[i][j] = k;
                }
            }
        }
    }

    printf("Minimum expected cost of OBST = %.4f\n", E[0][n]);
    return 0;
}
