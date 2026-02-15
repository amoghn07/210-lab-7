#include <iostream>
#include <string>
using namespace std;

const int SIZE = 5;

string* reverseArray(string* arr);
void displayArray(string* arr);

int main(){
    // Dynamically allocated string array
    string *array = new string[SIZE];
    *array = "Jeffe";
    *(array + 1) = "Darwin";
    *(array + 2) = "Gumball"; 
    *(array + 3) = "Geoff";
    *(array + 4) = "Johnny";

    cout << "Original array: ";
    displayArray(array);

    return 0;
}

void displayArray(string* arr){
    for (int i = 0; i < SIZE; i++){
        cout << *(arr + i) << " ";
    }
}