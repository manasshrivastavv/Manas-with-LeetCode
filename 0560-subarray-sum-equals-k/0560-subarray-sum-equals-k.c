
#include <stdlib.h>

#define SIZE 100003

typedef struct Node {
    long long key;
    int value;
    struct Node* next;
} Node;

int hash(long long key) {
    if (key < 0) key = -key;
    return key % SIZE;
}

void insert(Node** table, long long key) {
    int h = hash(key);

    Node* temp = table[h];

    while (temp != NULL) {
        if (temp->key == key) {
            temp->value++;
            return;
        }
        temp = temp->next;
    }

    Node* newNode = malloc(sizeof(Node));
    newNode->key = key;
    newNode->value = 1;
    newNode->next = table[h];
    table[h] = newNode;
}

int search(Node** table, long long key) {
    int h = hash(key);
    Node* temp = table[h];

    while (temp != NULL) {
        if (temp->key == key)
            return temp->value;

        temp = temp->next;
    }

    return 0;
}

int subarraySum(int* nums, int numsSize, int k) {
    Node* table[SIZE] = {0};

    long long sum = 0;
    int count = 0;

    insert(table, 0);

    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];

        count += search(table, sum - k);

        insert(table, sum);
    }

    return count;
}
