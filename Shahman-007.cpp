#include <iostream>
using namespace std;
/*NAME:Shahman.Rajput
Roll No:S2025376007*/

// Q1.A  

/*
Contiguous memory allocation means data is stored side by side in memory. Arrays use this so the computer can easily calculate the
 address of each element. Because of this, any element in the array can be accessed directly.
*/

/*
A memory leak happens when a program takes memory but does not give it back. 
For example, if you write int* arr = new int[10]; and forget to write delete[] arr;, the memory stays busy and gets wasted.
*/

/*
A static array has a fixed size that cannot change. A dynamic array can increase its size at rumtime according to the need.
 Fixed size matters because if the size is too small, data won’t fit, and if it’s too big, memory gets wasted.
*/

/*
In an array, you can directly reach any element, so it takes constant time (O(1)).In a linked list, you must move step by step 
through the elements, so it takes longer time (O(n)).
*/

//  Q1.B

int linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

void findMinMax(int arr[], int size) {
    int min = arr[0], max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    cout << "Min: " << min << endl;
    cout << "Max: " << max << endl;
}

//  Q2.A 

/*
Bubble Sort compares two side-by-side elements and swaps them if they are in the wrong order. After each round, 
the biggest element moves to the end. It is called Bubble Sort because large elements keep moving upward 
(towards the end), just like bubbles rise to the top.
*/

/*
Best case: O(n) (agar array sorted ho aur flag use ho)
Average: O(n^2)
Worst: O(n^2)
*/

/*
Selection Sort is usually better because it does fewer swaps. Bubble Sort does more swaps. But if the array is already almost sorted,
Bubble Sort can be faster.
*/

//  Q2.B 

void bubbleSort(int arr[], int n, int &swapCount) {
    swapCount = 0;

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapCount++;
                swapped = true;
            }
        }

        cout << "After pass " << i + 1 << ": ";
        for (int k = 0; k < n; k++) cout << arr[k] << " ";
        cout << endl;

        if (!swapped) break;
    }
}

// Q3.A

/*
For Binary Search, the array must be sorted. If it is not sorted, the middle element will give the wrong decision.
*/

/*
Dry run for key = 23:

low=0 high=7 mid=3 -> arr[3]=12 ? right
low=4 high=7 mid=5 -> arr[5]=23 ? found
*/

/*
Binary Search takes logarithmic time (O(log n)) while Linear Search takes linear time (O(n)). That is why Binary Search is faster when the data is large.
*/

// Q3.B

int binarySearch(int arr[], int size, int key, int &iterations) {
    int low = 0, high = size - 1;
    iterations = 0;

    while (low <= high) {
        iterations++;
        int mid = (low + high) / 2;

        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

// Q4.A

/*
"Big O shows the worst-case performance of an algorithm. We don’t measure it in seconds because different machines run at different speeds.
*/

/*
Big O = worst case
Big Omega = best case
Big Theta = average / exact
*/

/*
Fastest to slowest:
O(1), O(log n), O(n), O(n log n), O(n^2)
*/

/*
Space complexity tells how much memory is used. If you make an array of size n, it will take O(n) space.
*/

/*
Even a fast computer cannot make O(n²) better than O(n log n). When the input is large, complexity is what really matters.
*/

// Q4.B

void nestedLoop(int n) {
    // O(n^2)
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "*";
        }
    }
}

void singleLoop(int n) {
    // O(n)
    for (int i = 0; i < n; i++) {
        cout << "*";
    }
}

/*
Check elements:
O(n^2)
Better approach: sorting or hashing ? O(n log n) or O(n)
*/

// Q5.A

/*
"In a singly linked list, nodes are connected using pointers. In an array, the elements are stored together in continuous memory.
*/

/*
Insert head: O(1)
Insert tail: O(n)
Delete: O(n)
*/

/*
If you don’t delete memory after using it, a memory leak happens.
*/

// Q5.B

struct Node {
    int data;
    Node* next;
};

void insertAtHead(Node* &head, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

void insertAtTail(Node* &head, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
}

void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void deleteByValue(Node* &head, int val) {
    if (head == NULL) return;

    if (head->data == val) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL && temp->next->data != val) {
        temp = temp->next;
    }

    if (temp->next == NULL) {
        cout << "Value not found" << endl;
        return;
    }

    Node* delNode = temp->next;
    temp->next = temp->next->next;
    delete delNode;
}

// BODY OF MAIN

int main() {

    // Q1
    int arr[10] = {4, 15, 7, 23, 1, 9, 42, 18, 6, 30};

    int index = linearSearch(arr, 10, 42);
    if (index != -1)
        cout << "Found at index: " << index << endl;
    else
        cout << "Not found" << endl;

    findMinMax(arr, 10);

    // Q2
    int arr2[7] = {64, 34, 25, 12, 22, 11, 90};
    int swaps;

    cout << "Before sorting: ";
    for (int i = 0; i < 7; i++) cout << arr2[i] << " ";
    cout << endl;

    bubbleSort(arr2, 7, swaps);
    cout << "Total swaps: " << swaps << endl;

    // Q3
    int arr3[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    int iterations;

    int res = binarySearch(arr3, 10, 56, iterations);
    cout << "Index: " << res << " Iterations: " << iterations << endl;

    res = binarySearch(arr3, 10, 100, iterations);
    cout << "Not found, Iterations: " << iterations << endl;

    // Q5
    Node* head = NULL;

    insertAtHead(head, 10);
    insertAtTail(head, 20);
    insertAtHead(head, 5);
    insertAtTail(head, 30);
    insertAtHead(head, 1);

    display(head);

    deleteByValue(head, 20);
    deleteByValue(head, 100);

    display(head);

    return 0;
}
