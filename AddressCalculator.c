#include <stdio.h>
int main()
{
    int a[3][3];
    printf("Enter 9 elements into the array.");
    for (int i = 0; i < 3; i++)
    {
        scanf("%d", &a[i]);
    }
    int i, j;
    printf("Enter value of i and j. ");
    scanf("%d %d", &i, &j);
    void *base;
    base = &a[0];
    void *address;
    address = base + (i * 3 + j) * sizeof(int);
    base=&a[i][j];
    if (base == address) {
        printf("Verification successful: C uses Row-Major ordering.\n");
    } else {
        printf("Verification failed: Actual address does not match either formula.\n");
    }
}