#include "Std2DArray.h"
#include <iostream>
using namespace std;

int main() {
    array<array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> a;
    int numberOfRows, numberOfColumns;

    cout << "Enter the number of rows: ";
    cin >> numberOfRows;

    cout << "Enter the number of columns: ";
    cin >> numberOfColumns;

    fillArray(a, numberOfRows, numberOfColumns);
    printArray(a, numberOfRows, numberOfColumns);

    // ➕ NEW CODE
    int maxValue = findMaxValue(a, numberOfRows, numberOfColumns);
    cout << "The maximum value in the array is: " << maxValue << endl;

    return 0;
}
