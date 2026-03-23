#include <iostream>
using namespace std;
int binarySearch(int arr[], int size, int key){
    int start = 0;
    int end = size-1;
    int mid = start+(end - start)/2;
    while (start <= end){
        if(arr[mid]== key){
            return mid;

        }
        //go to right wala part
        else if(key > arr[mid]){
            start = mid + 1;

        }

        else{
            end = mid - 1;
        }
        mid = (start+end)/2;
    }
    return -1;
}

int main() {
    int even[6]={2,6,9,8,15,1};
    int odd[5]={1,2,3,5,6};
    cout<<binarySearch(even, 6, 15);

    return 0;
}