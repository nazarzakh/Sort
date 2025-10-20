#include <iostream>
#include <cstdlib>  
#include <ctime>   

using namespace std;

int main() {
    const int Scale = 10;
    int arr[Scale];
    int arr1[5], arr2[5];

    srand(time(0));

    cout << "Original array:\n";
    for (int i = 0; i < Scale; i++) {
        arr[i] = rand() % 100;
        cout << arr[i] << " ";
    }

    for (int i = 0; i < 5; i++) {
        arr1[i] = arr[i];
        arr2[i] = arr[i + 5];
    }

    cout << "\n\nFirst array:\n";
    for (int i = 0; i < 5; i++)
        cout << arr1[i] << " ";

    cout << "\nSecond array:\n";
    for (int i = 0; i < 5; i++)
        cout << arr2[i] << " ";

    cout << endl;
    return 0;
}
