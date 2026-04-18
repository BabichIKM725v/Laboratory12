#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int TransformingAndMaxVal(int array2D[5][5], int array1D[25]) {
    int maxVal = array2D[0][0];
    int index = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            array1D[index] = array2D[i][j];

            if (array1D[index] > maxVal) {
                maxVal = array1D[index];
            }
            index++;
        }
    }
    return maxVal;
}

int main() {
    srand(time(0));

    int array2D[5][5];
    int array1D[25];

    cout << "Generated array:" << endl;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            array2D[i][j] = rand() % 21 - 5;
            cout << array2D[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\nRows with only positive numbers:" << endl;
    for (int i = 0; i < 5; i++) {
        bool allPositive = true;
        int sum = 0;

        for (int j = 0; j < 5; j++) {
            if (array2D[i][j] <= 0) {
                allPositive = false;
            }
            sum += array2D[i][j];
        }

        if (allPositive) {
            cout << "Row " << i + 1 << " is all positive. Sum = " << sum << endl;
        }
    }

    int maxEl = TransformingAndMaxVal(array2D, array1D);

    cout << "\nMax element in 1D array: " << maxEl << endl;

}
