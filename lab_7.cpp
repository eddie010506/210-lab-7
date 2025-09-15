#include <iostream>
#include <string>
using namespace std;

void displayArray(string* arr, int size);
string* reverseArray(string* arr, int size);

int main() {
    const int ARRAY_SIZE=5;
    string* names;

    names = new string[ARRAY_SIZE];
    *(names + 0) = "Janet";
    *(names + 1) = "Jeffe";
    *(names + 2) = "Jin";
    *(names + 3) = "Joe";
    *(names + 4) = "Junio";

    cout << "Original array: ";
    displayArray(names, ARRAY_SIZE);

    reverseArray(names, ARRAY_SIZE);

    cout << "Reversed array: ";
    displayArray(names, ARRAY_SIZE);

    return 0;


}
void displayArray(string* arr, int size) {
    for (int i = 0; i < size; ++i){
        cout << *(arr+i) <<" ";

    }
    cout << endl;
}
string* reverseArray(string* arr, int size){
    int start = 0;
    int end = size -1;
    while (start < end) {
        string temp = *(arr + start);
        *(arr + start) = *(arr + end);
        *(arr + end) = temp;

        start++;
        end--;
    }
    return arr;
}