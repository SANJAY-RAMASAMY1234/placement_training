#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    int key;
    bool found = false;
    scanf("%d", &key);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            found = true;
            break;
        }
    }
    if (found)
    {
        printf("Element found\n");
    }
    else
    {
        printf("Element not found\n");
    }
    return 0;
}