#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 10, 30, 20};
    int count = 0;

    for(int i = 0; i < 5; i++)
    {
        count = 0;

        for(int j = 0; j < 5; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }

        if(count == 1)
        {
            printf("First unique element = %d\n", arr[i]);
            break;
        }
    }

    return 0;
}
