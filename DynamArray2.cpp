#include <iostream>
#include <string>
using namespace std;

const int SIZE = 5;

string *reverseArray(string* arr);
void displayArray(string* arr);

int main(){
    // Dynamically allocated string array
    string *array = new string[SIZE];

    //assigning values with pointer notation
    *array = "Jeffe";
    *(array + 1) = "Darwin";
    *(array + 2) = "Gumball"; 
    *(array + 3) = "Geoff";
    *(array + 4) = "Johnny";

    //displaying arrays
    cout << "Original array: ";
    displayArray(array);

    return 0;
}

void displayArray(string* arr){
    //looping through array and displaying each element
    for (int i = 0; i < SIZE; i++){
        cout << *(arr + i) << " ";
    }
}

string *reverseArray(string* arr){
    //reversing array by swapping elements on opposite ends
    for (int i = 0; i < SIZE; i++){ 
        string temp = *(arr + i);
        *(arr + i) = *(arr + SIZE - 1 - i);
        *(arr + SIZE - 1 - i) = temp;
    }
}