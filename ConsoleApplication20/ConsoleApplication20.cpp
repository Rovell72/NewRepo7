//1111111111111111111111111111111111

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    const int SIZE = 5;
//    int arr[SIZE];
//    int arr1[SIZE];
//
//    cout << "five numbers : ";
//    for (int i = 0; i < SIZE; i++) {
//        cin >> arr[i];
//    }
//
//    int* pa = arr;
//    int* pa1 = arr1;
//
//    for (int i = 0; i < SIZE; i++) {
//        *(pa1 + i) = *(pa + i);
//    }
//
//    cout << "copy array : ";
//
//    for (int i = 0; i < SIZE; i++) {
//        cout << *(arr1 + i) << " ";
//    }
//    cout << endl;
//
//    return 0;
//}



//222222222222222222222222222222222

#include <iostream>
using namespace std;

//int main() {
//    const int SIZE = 5;
//    int arr[SIZE];
//
//    cout << "five numbers : ";
//    for (int i = 0; i < SIZE; i++) {
//        cin >> arr[i];
//    }
//
//    int* left = arr;
//    int* right = arr + SIZE - 1;
//
//    while (left < right) {
//        int temp = *left;
//        *left = *right;
//        *right = temp;
//
//        left++;
//        right--;
//    }
//    cout << "Reversed array: ";
//    for (int i = 0; i < SIZE; i++) {
//        cout << *(arr + i) << " ";
//    }
//    cout << endl;
//    return 0;
//}



//333333333333333333333333333333333

//#include <iostream>
//using namespace std;
//
//int main() {
//    const int SIZE = 5;
//    int arr[SIZE];
//    int arr1[SIZE];
//
//    cout << "five numbers : ";
//    for (int i = 0; i < SIZE; i++) {
//        cin >> arr[i];
//    }
//
//    int* pa = arr;
//    int* pa1 = arr1 + SIZE - 1;
//
//    for (int i = 0; i < SIZE; i++) {
//        *pa1 = *pa;
//        pa++;
//        pa1--;
//    }
//
//    cout << "Second array (reversed): ";
//    for (int i = 0; i < SIZE; i++) {
//        cout << *(arr1 + i) << " ";
//    }
//    cout << endl;
//    return 0;
//}
