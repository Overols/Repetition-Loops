#include <stdio.h>
#include <stdlib.h>

// Function to find the minimum height difference
int findMinDifference(int heights[], int n) {
    int minDiff = abs(heights[1] - heights[0]);
    for (int i = 1; i < n - 1; i++) {
        int diff = abs(heights[i + 1] - heights[i]);
        if (diff < minDiff) {
            minDiff = diff;
        }
    }
    return minDiff;
}

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        int N;
        scanf("%d", &N);

        int heights[N];
        for (int i = 0; i < N; i++) {
            scanf("%d", &heights[i]);
        }

        int minDiff = findMinDifference(heights, N);
        printf("Case #%d: %d\n", t, minDiff);
    }

    return 0;
}
