#include <iostream>
using namespace std;

// Insert value at position pos (0-based index)
void insertElement(int arr[], int &n, int pos, int value) {
    if (pos < 0 || pos > n) {
        cout << "Invalid position!" << endl;
        return;
    }
    // Shift elements to the right
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    n++;
}

// Delete element at position pos (0-based index)
void deleteElement(int arr[], int &n, int pos) {
    if (pos < 0 || pos >= n) {
        cout << "Invalid position!" << endl;
        return;
    }
    // Shift elements to the left
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
}

// Search for key and return its index, else return -1
int searchElement(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

// Print all elements in array
void traverseArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[100] = {1, 2, 3, 4, 5};
    int n = 5;

    cout << "Initial array: ";
    traverseArray(arr, n);

    insertElement(arr, n, 2, 10);
    cout << "After inserting 10 at pos 2: ";
    traverseArray(arr, n);

    deleteElement(arr, n, 3);
    cout << "After deleting element at pos 3: ";
    traverseArray(arr, n);

    int idx = searchElement(arr, n, 10);
    if (idx != -1)
        cout << "10 found at index " << idx << endl;
    else
        cout << "10 not found" << endl;

    return 0;
}
