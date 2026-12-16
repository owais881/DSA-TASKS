//
//#include<iostream>
//using namespace std;
//
//// Find largest element recursively
//int findMax(int arr[], int size) {
//    if (size == 1) {
//        return arr[0];
//    }
//
//    int max = findMax(arr, size - 1);
//
//    if (arr[size - 1] > max) {
//        return arr[size - 1];
//    }
//
//    return max;
//}
//
//// Check subset sum recursively
//bool subsetSum(int arr[], int size, int target) {
//
//    if (target == 0) {
//        return true;
//    }
//
//    if (size == 0 || target < 0) {
//        return false;
//    }
//
//    return subsetSum(arr, size - 1, target - arr[size - 1])
//        || subsetSum(arr, size - 1, target);
//}
//
//// Remove largest element from array
//void removeMax(int arr[], int size, int max) {
//
//    if (size == 0) {
//        return;
//    }
//
//    if (arr[size - 1] == max) {
//        arr[size - 1] = arr[size - 2];
//        return;
//    }
//
//    removeMax(arr, size - 1, max);
//}
//
//// Find magic number recursively
//int magicNumber(int arr[], int size) {
//
//    if (size < 2) {
//        return -1;
//    }
//
//    int max = findMax(arr, size);
//
//    cout << "Largest number: " << max << endl;
//
//    int index = findIndex(arr, size, max);
//
//    int temp[size - 1];
//
//    copyArray(arr, temp, size, index);
//
//    if (subsetSum(temp, size - 1, max)) {
//        return max;
//    }
//
//    removeElement(arr, size, index);
//
//    return magicNumber(arr, size - 1);
//}
//
//// Find index of largest element
//int findIndex(int arr[], int size, int max) {
//    if (arr[size - 1] == max) {
//        return size - 1;
//    }
//
//    return findIndex(arr, size - 1, max);
//}
//
//// Copy array without largest element
//void copyArray(int arr[], int temp[], int size, int index) {
//    if (size == 0) {
//        return;
//    }
//
//    if (size - 1 == index) {
//        copyArray(arr, temp, size - 1, index);
//        return;
//    }
//
//    temp[size - 2] = arr[size - 1];
//    copyArray(arr, temp, size - 1, index);
//}
//
//// Remove element by index
//void removeElement(int arr[], int size, int index) {
//    if (index >= size - 1) {
//        return;
//    }
//
//    arr[index] = arr[index + 1];
//    removeElement(arr, size, index + 1);
//}
//
//int main() {
//
//    int arr[] = { 2, 3, 5, 8, 13 };
//    int size = 5;
//
//    int result = magicNumber(arr, size);
//
//    if (result != -1) {
//        cout << "Magic Number: " << result << endl;
//    }
//    else {
//        cout << "No Magic Number Found!" << endl;
//    }
//
//    return 0;
//}
//
