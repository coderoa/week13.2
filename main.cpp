#include <iostream>
using namespace std;


//Problem 9
// int main() {
//     int arr[]{5, 7, 9};
//     int* ptrr;
//     ptrr = arr;
//     cout << *ptrr<<" " << *(ptrr+1)<<" " << *(ptrr+2)<<" " << endl;
// }

//Problem 10
// void bubbleSort(int *arr, int size) {
//     int i, j, temp;
//     for (i = 0; i < size - 1; i++) {
//         for (j = 0; j < size - i - 1; j++) {
//             if (*(arr + j) > *(arr + j + 1)) {
//                 temp = *(arr + j);
//                 *(arr + j) = *(arr + j + 1);
//                 *(arr + j + 1) = temp;
//             }
//         }
//     }
// }
//
//
// int main() {
//     int arr[] = {5, 6, 7 ,4, 2};
//     bubbleSort(arr, 6);
//     for (int i = 0; i < 6; i++) {
//         cout << arr[i] << " ";
//     }
// }

//Problem 11
// int main() {
//     string suits[]{"Hearts", "Diamonds", "Clubs","Spades"};
//     string* ptr = suits;
//     for (int i = 0; i < 4; i++) {
//         cout << *ptr << " ";
//         ptr++;
//     }
// }

//Problem 12
// int main() {
//     string days[]{"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
//     string* daysptr = days;
//     for (int i=0; i<7; i++) {
//         cout << (*(daysptr+i))[1] <<" ";
//
//     }
// }

//Problem 13
#include <ctime>
#include <cstdlib>
// int main() {
//     string suits[]{"Hearts", "Diamonds", "Clubs","Spades"};
//     std::string faces[] = {"Ace", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King"};
//     srand(static_cast<unsigned int>(time(0)));
//
//     int n;
//     cout<< "How many suits do you need?" << endl;
//     cin>>n;
//     for(int i=0;i<n;i++) {
//         int randomsuit = rand() % 4;
//         int randomface = rand() % 13;
//         cout << faces[randomface] <<"s of "<<suits[randomsuit]<< endl;
//     }
//
//
// }

//Problem 14
// #include <ctime>
// #include <cstdlib>
// int main() {
//     string suits[]{"Hearts", "Diamonds", "Clubs","Spades"};
//     std::string faces[] = {"Ace", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King"};
//     srand(static_cast<unsigned int>(time(0)));
//
//     string arr[4][13];
//     for (int i = 0; i < 4; i++) {
//        for (int j = 0; j < 13; j++) {
//            arr[i][j] = faces[j]+"s of "+suits[i];
//        }
//     }
//
//     for (int i = 0; i < 60; i++) {
//         int a1 = rand() % 4;
//         int a2 = rand() % 4;
//         int b1= rand() % 13;
//         int b2 = rand() % 13;
//         swap(arr[a1][b1], arr[a2][b2]);
//     }
//
//
//     for (int i = 0; i < 4; i++) {
//         for (int j = 0; j < 13; j++) {
//                 cout << arr[i][j]<<" ";
//         }
//         cout << endl;
//     }
// }

//Problem 15
#include <string>
using namespace std;
void greet(const string& msg) {
    cout << "What's up? " << msg << endl;
}
void bye(const string& msg) {
    cout << "Bye! " << msg << endl;
}
void start(void (*func)(const string&), string msg) {
    func(msg);
}

int main() {
    start(greet, "Ozodbek");   // or start(&greet)
    start(bye, "Ozodbek");
}

//Problem 16
//
// void add(int a, int b) {
//     cout<< a + b << endl;
// }
// void multiply(int a, int b) {
//     cout<< a * b << endl;
// }
// void start(void (*func)(int, int), int a, int b) {
//     func(a, b);
// };
// int main() {
//     int a, b;
//     cin >> a >> b;
//
//     start(add, a, b);
//     start(multiply, a, b);
// }

//Problem 17
// void add(int a, int b) {
//     cout << a + b << endl;
// }
// void multiply(int a, int b) {
//     cout << a * b << endl;
// }
// void start(void (*func)(int, int), int a, int b) {
//     func(a, b);
// }
// int main() {
//     int x = 5, y = 3;
//     start(add, x, y);
//     start(multiply, x, y);
// }


//Problem 18

// void printArray(int arr[], int size) {
//     for (int i = 0; i < size; ++i) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }
//
// int main() {
//     int arr[] = {1, 2, 3, 4, 5};  // Array of integers
//     int size = sizeof(arr) / sizeof(arr[0]);  // Calculate size of the array
//
//     printArray(arr, size);  // Pass array to the function
// }
