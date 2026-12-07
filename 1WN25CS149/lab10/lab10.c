#include <stdio.h>

int main()
{
    int ht[20], n, m, i, key, address, j;

    printf("Enter the size of hash table: ");
    scanf("%d", &m);

    // Initializing hash table with -1
    for(i = 0; i < m; i++)
    {
        ht[i] = -1;
    }

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    // Reading employee keys and inserting into hash table
    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        // Calculating hash address
        address = key % m;

        // Resolving collision using linear probing
        j = address;

        while(ht[j] != -1)
        {
            j = (j + 1) % m;

            if(j == address)
            {
                printf("Hash table is full!\n");
                break;
            }
        }

        if(ht[j] == -1)
        {
            ht[j] = key;
        }
    }

    // Displaying hash table
    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        printf("%d\t", i);

        if(ht[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", ht[i]);
    }

    return 0;
}


