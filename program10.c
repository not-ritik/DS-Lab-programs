#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int ht[MAX];
int m;

void insert(int key) {
    int idx = key % m;
    int i = 0;
    while (ht[(idx + i) % m] != -1) {
        i++;
        if (i == m) {
            printf("Hash table is full, cannot insert %d\n", key);
            return;
        }
    }
    ht[(idx + i) % m] = key;
}

void display() {
    int i;
    printf("\nHash Table:\n");
    printf("Address\tKey\n");
    for (i = 0; i < m; i++) {
        if (ht[i] != -1)
            printf("%02d\t%d\n", i, ht[i]);
        else
            printf("%02d\t--\n", i);
    }
}

int main() {
    int n, i, key;

    printf("Enter hash table size m (max 100): ");
    scanf("%d", &m);

    for (i = 0; i < m; i++) {
        ht[i] = -1;
    }

    printf("Enter number of employee records N: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter 4-digit key for employee %d: ", i + 1);
        scanf("%d", &key);
        insert(key);
    }

    display();
    return 0;
}
