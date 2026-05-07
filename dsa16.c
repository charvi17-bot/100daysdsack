#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);

    int arr[n];
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int freq[100001] = {0}; // Assuming the range of elements is known and not too large

    for(i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    for(i = 0; i < 100001; i++) {
        if(freq[i] > 0) {
            printf("%d:%d ", i, freq[i]);
        }
    }

    return 0;
}

   