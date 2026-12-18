
// Find the largest number in an Array
/*
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 25, 7, 90, 45};
    int n = sizeof(arr) / sizeof(arr[0]);
    int larrrgestNum = arr[0];

    for (int i = 1; i < n; i++) {
        if (larrrgestNum < arr[i]) {
            larrrgestNum = arr[i];
        }
    }

    cout << larrrgestNum;
    return 0;
}*/



///////////////////////////////////////////////////////////// program 2   ///////////////////////////////////
/*
#include <iostream>
using namespace std;

// Function jo array aur uska size (n) lekar largest number return karega

int findLargest(int A[], int n) {
    int largestNum = A[0];

    for (int i = 1; i < n; i++) {
        if (largestNum < A[i]) {
            largestNum = A[i];
        }
    }

    return largestNum;
}

int main() {
    int n;
    cout << "Array ka size enter karein: ";
    cin >> n;

    int A[n]; // User ke bataye size ka array

    cout << n << " numbers enter karein: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // Function ko call karke result store karna
    int result = findLargest(A, n);

    cout << "Largest number hai: " << result;

    return 0;
}*/




 /////////////////////////////////////////////////////////////// program 3 /////////////////////////////////////////
/*
#include <iostream>
#include <algorithm> // std::max_element ke liye
#include <iterator>  // std::begin, std::end ke liye
using namespace std;

int main() {
    int arr[] = {10, 25, 7, 90, 45};
    
    int largestNum = *max_element(begin(arr), end(arr));
    
    cout << largestNum;
    return 0;
}*/


///////////////////////////////////////////////////////// program 4 ///////////////////////////////////////////
#include <iostream>
#include <vector>
#include <algorithm> // max_element ke liye
using namespace std;

// Largest number nikalne wala function
int findLargest(const vector<int>& arr) {
    return *max_element(arr.begin(), arr.end());
}

int main() {
    int n;
    cout << "Kitne numbers enter karne hain? ";
    cin >> n;

    // Empty ya invalid size check
    if (n <= 0) {
        cout << "Invalid size!";
        return 0;
    }

    vector<int> arr(n);
    cout << n << " numbers enter karein: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Function call
    int largestNum = findLargest(arr);
    cout << "Largest number hai: " << largestNum;

    return 0;
}

