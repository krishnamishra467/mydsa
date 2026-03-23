#include <iostream>
#include <climits>
using namespace std;

void printArr(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout << arr[i] << endl;
    }
    cout << "printing done";
}

int maxElemArray(int arr[], int size){
    int max = INT_MIN;
    for(int i = 0; i < size; i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }
    return max;
}

int sumofArr(int arr[], int size){
    int sum = 0;

    for(int i = 0 ; i < size; i++){
        sum+=arr[i];
    }
    return sum;

}
int main() {
    int size;
    cout << "Enter Your size: ";
    cin >> size;

    int arr[100];

    for (int i = 0; i < size; i++){
        cout << "Enter the  Elements: ";
        cin >> arr[i];
    }

    cout<<"maximum elem "<<maxElemArray(arr,size)<<endl;
    cout<<sumofArr(arr,size);
 

    return 0;
}