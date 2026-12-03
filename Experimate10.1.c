
#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

// Inserts a key using Linear Probing
void insert(int key)
{
    int index = key % SIZE;
    int i = 0;

    // Find next empty position if collision occurs
    while (hashTable[(index + i) % SIZE] != -1)
    {
        i++;

        if (i == SIZE)
        {
            printf("Hash Table is Full\n");
            return;
        }
    }

    hashTable[(index + i) % SIZE] = key;
}

// Displays all hash table elements
void display()
{
    int i;
    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("%d -> %d\n", i, hashTable[i]);
    }
}

int main()
{
    int n, key, i;

    // Initialize all positions as empty
    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
