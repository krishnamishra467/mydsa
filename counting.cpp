#include <iostream>
namespace std;
int duplicatesNum(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        int ans;
        for (int j = i; j < size; j++)
        {
            if (arr[i] ^ arr[j] == 0)
            {
                ans = arr[i];
                break;
            }
        }
        return ans;
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 2};
    int size = 6;
    cout << duplicatesNum(arr, size);

    return 0;
    using
}