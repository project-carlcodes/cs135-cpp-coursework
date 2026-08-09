/*
 @author Carl Erick Tipdas
 @date December 4, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program performs operations like row/column swaps, increment, 
 decrement, and transposition on a square matrix based on user commands, and 
 outputs the final matrix for each test case.
 @note Time taken to develop, write, test and debug solution: 3 hours, 12 mins.
*/

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const size_t MAX = 9; ///< Maximum dimension of a matrix.

/* 
 * Swap two rows in a given matrix.
 * @param [in,out] matrix The matrix in which rows are to be swapped.
 * @param           a      The first row to be swapped (zero-based index).
 * @param           b      The second row to be swapped (zero-based index).
 * @param           size   The size of the matrix (number of rows/columns).
 */
void swap_rows(int matrix[MAX][MAX], size_t a, size_t b, size_t size);

/* 
 * Swap two columns in a given matrix.
 * @param [in,out] matrix The matrix in which columns are to be swapped.
 * @param           a      The first column to be swapped (zero-based index).
 * @param           b      The second column to be swapped (zero-based index).
 * @param           size   The size of the matrix (number of rows/columns).
 */
void swap_columns(int matrix[MAX][MAX], size_t a, size_t b, size_t size);

/* 
 * Increment each element in the matrix by 1, wrapping around to 0 at 10.
 * @param [in,out] matrix The matrix to be incremented.
 * @param           size   The size of the matrix (number of rows/columns).
 */
void increment_matrix(int matrix[MAX][MAX], size_t size);

/* 
 * Decrement each element in the matrix by 1, wrapping around to 9 at -1.
 * @param [in,out] matrix The matrix to be decremented.
 * @param           size   The size of the matrix (number of rows/columns).
 */
void decrement_matrix(int matrix[MAX][MAX], size_t size);

/* 
 * Transpose the given matrix.
 * @param [in,out] matrix The matrix to be transposed.
 * @param           size   The size of the matrix (number of rows/columns).
 */
void transpose_matrix(int matrix[MAX][MAX], size_t size);

/* 
 * Prints the matrix to the standard output.
 * @param [in] matrix The matrix to be printed.
 * @param      size   The size of the matrix (number of rows/columns).
 */
void print_matrix(const int matrix[MAX][MAX], size_t size);

int main() {
    int case_number = 1;  // Tracks the current case number for output labeling.

    while (true) {
        int matrix[MAX][MAX];
        size_t N;

        cin >> N;
        if (N == 0) break;

        for (size_t i = 0; i < N; ++i) {
            for (size_t j = 0; j < N; ++j) {
                char c;
                cin >> c;
                matrix[i][j] = c - '0';
            }
        }

        size_t M;
        cin >> M;

        for (size_t i = 0; i < M; ++i) {
            string command;
            cin >> command;

            if (command == "row") {
                size_t a, b;
                cin >> a >> b;
                swap_rows(matrix, a - 1, b - 1, N);
            } else if (command == "col") {
                size_t a, b;
                cin >> a >> b;
                swap_columns(matrix, a - 1, b - 1, N);
            } else if (command == "inc") {
                increment_matrix(matrix, N);
            } else if (command == "dec") {
                decrement_matrix(matrix, N);
            } else if (command == "transpose") {
                transpose_matrix(matrix, N);
            }
        }

        cout << "Case #" << case_number++ << endl;
        print_matrix(matrix, N);
        cout << endl;
    }

    return 0;
}

/* 
 * @brief Swaps two rows in the matrix.
 * 
 * @param [in,out] matrix The matrix in which rows are to be swapped.
 * @param           a      The first row to be swapped (zero-based index).
 * @param           b      The second row to be swapped (zero-based index).
 * @param           size   The size of the matrix (number of rows/columns).
 */
void swap_rows(int matrix[MAX][MAX], size_t a, size_t b, size_t size) {
    for (size_t i = 0; i < size; ++i) {
        swap(matrix[a][i], matrix[b][i]);
    }
}

/* 
 * @brief Swaps two columns in the matrix.
 * 
 * @param [in,out] matrix The matrix in which columns are to be swapped.
 * @param           a      The first column to be swapped (zero-based index).
 * @param           b      The second column to be swapped (zero-based index).
 * @param           size   The size of the matrix (number of rows/columns).
 */
void swap_columns(int matrix[MAX][MAX], size_t a, size_t b, size_t size) {
    for (size_t i = 0; i < size; ++i) {
        swap(matrix[i][a], matrix[i][b]);
    }
}

/* 
 * @brief Increments each value in the matrix by 1, wrapping around to 0
 *        if the value exceeds 9.
 * 
 * @param [in,out] matrix The matrix whose values are to be incremented.
 * @param           size   The size of the matrix (number of rows/columns).
 */
void increment_matrix(int matrix[MAX][MAX], size_t size) {
    for (size_t i = 0; i < size; ++i) {
        for (size_t j = 0; j < size; ++j) {
            matrix[i][j] = (matrix[i][j] + 1) % 10;
        }
    }
}

/* 
 * @brief Decrements each value in the matrix by 1, wrapping around to 9
 *        if the value goes below 0.
 * 
 * @param [in,out] matrix The matrix whose values are to be decremented.
 * @param           size   The size of the matrix (number of rows/columns).
 */
void decrement_matrix(int matrix[MAX][MAX], size_t size) {
    for (size_t i = 0; i < size; ++i) {
        for (size_t j = 0; j < size; ++j) {
            matrix[i][j] = (matrix[i][j] - 1 + 10) % 10;
        }
    }
}

/* 
 * @brief Transposes the matrix by swapping rows with columns.
 * 
 * @param [in,out] matrix The matrix to be transposed.
 * @param           size   The size of the matrix (number of rows/columns).
 */
void transpose_matrix(int matrix[MAX][MAX], size_t size) {
    for (size_t i = 0; i < size; ++i) {
        for (size_t j = i + 1; j < size; ++j) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }
}

/* 
 * @brief Prints the matrix to the standard output.
 * 
 * @param [in] matrix The matrix to be printed.
 * @param      size   The size of the matrix (number of rows/columns).
 */
void print_matrix(const int matrix[MAX][MAX], size_t size) {
    for (size_t i = 0; i < size; ++i) {
        for (size_t j = 0; j < size; ++j) {
            cout << matrix[i][j];
        }
        cout << endl;
    }
}