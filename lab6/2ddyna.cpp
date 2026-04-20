#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    // Prompt user for dimensions
    cout << "Enter number of rows (max 3): ";
    cin >> rows;
    cout << "Enter number of columns (max 3): ";
    cin >> cols;

    // Enforce maximum dimension of 3
    if (rows > 3 || cols > 3 || rows <= 0 || cols <= 0) {
        cout << "Invalid dimensions! Both rows and columns must be between 1 and 3." << endl;
        return 1;
    }

    // Dynamically allocate 2D array
    double** array2D = new double*[rows];
    for (int i = 0; i < rows; i++) {
        array2D[i] = new double[cols];
    }

    // Assign values via user input
    cout << "\nEnter values for the array:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> array2D[i][j];
        }
    }

    // Output values
    cout << "\nArray contents:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << array2D[i][j] << " ";
        }
        cout << endl;
    }

    // Free memory
    for (int i = 0; i < rows; i++) {
        delete[] array2D[i];
    }
    delete[] array2D;

    return 0;
}
