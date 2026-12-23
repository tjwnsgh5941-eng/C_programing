#include <stdio.h>
#include <stdlib.h>

#define SORTED_LENGTH 4
#define MAT_ROWS 4
#define MAT_COLS 4
#define RANDOM_ARRAY_LENGTH 100

void get_sum_diff(int x, int y, int* sum, int* diff) {
    *sum = x + y;
    *diff = x - y;
}

void merge_array(int* a, int* b, int* merge, int length) {
    int i = 0, j = 0, k = 0;
    while (i < length && j < length) {
        if (a[i] < b[j]) {
            merge[k++] = a[i++];
        }
        else {
            merge[k++] = b[j++];
        }
    }
    while (i < length) {
        merge[k++] = a[i++];
    }
    while (j < length) {
        merge[k++] = b[j++];
    }
}

void print_array(int* arr, int length) {
    for (int i = 0; i < length; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void exam3(int* arr, int length) {
    for (int i = 0; i < length; i++) {
        *(arr + i) += 1;
    }
}

void mat2d_to_1d_0(int mat2d[MAT_ROWS][MAT_COLS], int* array1d, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            array1d[i * cols + j] = mat2d[i][j];
        }
    }
}

void mat2d_to_1d_1(int (*array2d)[MAT_COLS], int* array1d, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            array1d[i * cols + j] = array2d[i][j];
        }
    }
}

void mat2d_to_1d_2(int* array2d, int* array1d, int rows, int cols) {
    for (int i = 0; i < rows * cols; i++) {
        array1d[i] = array2d[i];
    }
}

void mat2d_to_1d_3(int* array2d, int* array1d, int rows, int cols) {
    for (int i = 0; i < rows * cols; i++) {
        *(array1d + i) = *(array2d + i);
    }
}

void trans_mat2d_0(int mat2d[MAT_ROWS][MAT_COLS], int* array1d) {
    for (int i = 0; i < MAT_ROWS; i++) {
        for (int j = 0; j < MAT_COLS; j++) {
            array1d[j * MAT_ROWS + i] = mat2d[i][j];
        }
    }
}

void trans_mat2d_1(int (*array2d)[MAT_COLS], int* array1d) {
    for (int i = 0; i < MAT_ROWS; i++) {
        for (int j = 0; j < MAT_COLS; j++) {
            array1d[j * MAT_ROWS + i] = array2d[i][j];
        }
    }
}

void trans_mat2d_2(int* array2d, int* array1d) {
    for (int i = 0; i < MAT_ROWS; i++) {
        for (int j = 0; j < MAT_COLS; j++) {
            array1d[j * MAT_ROWS + i] = *(array2d + i * MAT_COLS + j);
        }
    }
}

void trans_mat2d_3(int* array2d, int* array1d) {
    for (int i = 0; i < MAT_ROWS; i++) {
        for (int j = 0; j < MAT_COLS; j++) {
            *(array1d + j * MAT_ROWS + i) = *(array2d + i * MAT_COLS + j);
        }
    }
}

void pow_elemt_mat2d(int* array1d, int length) {
    for (int i = 0; i < length; i++) {
        array1d[i] = array1d[i] * array1d[i];
    }
}

void exam5(void) {
    int mat2d[MAT_ROWS][MAT_COLS] = { {1,2,3,4}, {5,6,7,8}, {9,10,11,12}, {13,14,15,16} };
    int array1d[MAT_ROWS * MAT_COLS];

    trans_mat2d_0(mat2d, array1d);
    pow_elemt_mat2d(array1d, MAT_ROWS * MAT_COLS);

    trans_mat2d_1(mat2d, array1d);
    pow_elemt_mat2d(array1d, MAT_ROWS * MAT_COLS);

    trans_mat2d_2((int*)mat2d, array1d);
    pow_elemt_mat2d(array1d, MAT_ROWS * MAT_COLS);

    trans_mat2d_3((int*)mat2d, array1d);
    pow_elemt_mat2d(array1d, MAT_ROWS * MAT_COLS);
}

void padding_row_to_0_mode0(int mat2d[MAT_ROWS][MAT_COLS], int index) {
    if (index >= 0 && index < MAT_ROWS) {
        for (int j = 0; j < MAT_COLS; j++) mat2d[index][j] = 0;
    }
}

void padding_row_to_0_mode1(int (*array2d)[MAT_COLS], int index) {
    if (index >= 0 && index < MAT_ROWS) {
        for (int j = 0; j < MAT_COLS; j++) array2d[index][j] = 0;
    }
}

void padding_row_to_0_mode2(int* array2d, int index) {
    if (index >= 0 && index < MAT_ROWS) {
        for (int j = 0; j < MAT_COLS; j++) array2d[index * MAT_COLS + j] = 0;
    }
}

void padding_row_to_0_mode3(int* array2d, int index) {
    if (index >= 0 && index < MAT_ROWS) {
        for (int j = 0; j < MAT_COLS; j++) *(array2d + index * MAT_COLS + j) = 0;
    }
}

void padding_0_rows_even_0(int mat2d[MAT_ROWS][MAT_COLS]) {
    for (int i = 0; i < MAT_ROWS; i += 2) {
        for (int j = 0; j < MAT_COLS; j++) mat2d[i][j] = 0;
    }
}

void padding_0_rows_even_1(int (*array2d)[MAT_COLS]) {
    for (int i = 0; i < MAT_ROWS; i += 2) {
        for (int j = 0; j < MAT_COLS; j++) array2d[i][j] = 0;
    }
}

void padding_0_rows_even_2(int* array2d) {
    for (int i = 0; i < MAT_ROWS; i += 2) {
        for (int j = 0; j < MAT_COLS; j++) array2d[i * MAT_COLS + j] = 0;
    }
}

void padding_0_rows_even_3(int* array2d) {
    for (int i = 0; i < MAT_ROWS; i += 2) {
        for (int j = 0; j < MAT_COLS; j++) *(array2d + i * MAT_COLS + j) = 0;
    }
}

void padding_0_rows_odd_0(int mat2d[MAT_ROWS][MAT_COLS]) {
    for (int i = 1; i < MAT_ROWS; i += 2) {
        for (int j = 0; j < MAT_COLS; j++) mat2d[i][j] = 0;
    }
}

void padding_0_rows_odd_1(int (*array2d)[MAT_COLS]) {
    for (int i = 1; i < MAT_ROWS; i += 2) {
        for (int j = 0; j < MAT_COLS; j++) array2d[i][j] = 0;
    }
}

void padding_0_rows_odd_2(int* array2d) {
    for (int i = 1; i < MAT_ROWS; i += 2) {
        for (int j = 0; j < MAT_COLS; j++) array2d[i * MAT_COLS + j] = 0;
    }
}

void padding_0_rows_odd_3(int* array2d) {
    for (int i = 1; i < MAT_ROWS; i += 2) {
        for (int j = 0; j < MAT_COLS; j++) *(array2d + i * MAT_COLS + j) = 0;
    }
}

void padding_0_rows_odd_8(int* array, int rows, int cols) {
    int* odd_rows = array + cols;
    for (int i = 1; i < rows; i += 2) {
        for (int j = 0; j < cols; j++) {
            *(odd_rows + j) = 0;
        }
        odd_rows += (2 * cols);
    }
}

void print_multiple_of_3(int* arr, int length) {
    for (int i = 0; i < length; i++) {
        if (arr[i] % 3 == 0) printf("%d ", arr[i]);
    }
    printf("\n");
}

void add_one(int* value) {
    *value += 1;
}

void change_array(int* buf, int length) {
    for (int i = 0; i < length; i++) {
        if (buf[i] % 2 == 0) buf[i] += 1;
    }
}

void exam9(void) {
    int array[RANDOM_ARRAY_LENGTH] = {
        42, 7, 89, 15, 63, 28, 94, 3, 56, 71,
        12, 100, 37, 85, 9, 64, 23, 48, 77, 31,
        5, 92, 18, 74, 60, 11, 36, 81, 25, 50,
        66, 14, 97, 8, 45, 70, 29, 53, 19, 82,
        39, 6, 95, 21, 68, 33, 80, 10, 57, 99,
        2, 27, 73, 41, 88, 16, 61, 34, 46, 20,
        76, 13, 90, 4, 55, 22, 83, 30, 65, 17,
        96, 24, 40, 78, 32, 87, 35, 59, 26, 84,
        1, 44, 75, 38, 62, 28, 93, 47, 67, 49,
        98, 19, 54, 72, 91, 36, 58, 79, 43, 100
    };

    print_multiple_of_3(array, RANDOM_ARRAY_LENGTH);

    for (int i = 0; i < RANDOM_ARRAY_LENGTH; i++) {
        if (array[i] % 2 == 0) add_one(&array[i]);
    }

    change_array(array, RANDOM_ARRAY_LENGTH);
}

int main(void) {
    int sum, diff;
    get_sum_diff(10, 5, &sum, &diff);

    int a[SORTED_LENGTH] = { 2, 5, 7, 8 };
    int b[SORTED_LENGTH] = { 1, 3, 4, 6 };
    int c[2 * SORTED_LENGTH];
    merge_array(a, b, c, SORTED_LENGTH);
    print_array(c, 2 * SORTED_LENGTH);

    int arr3[5] = { 1, 2, 3, 4, 5 };
    exam3(arr3, 5);

    int mat2d[MAT_ROWS][MAT_COLS] = { {1,2,3,4}, {5,6,7,8}, {9,10,11,12}, {13,14,15,16} };
    int array1d[MAT_ROWS * MAT_COLS];

    mat2d_to_1d_0(mat2d, array1d, MAT_ROWS, MAT_COLS);
    mat2d_to_1d_1(mat2d, array1d, MAT_ROWS, MAT_COLS);
    mat2d_to_1d_2((int*)mat2d, array1d, MAT_ROWS, MAT_COLS);
    mat2d_to_1d_3((int*)mat2d, array1d, MAT_ROWS, MAT_COLS);

    exam5();

    padding_row_to_0_mode0(mat2d, 1);
    padding_row_to_0_mode1(mat2d, 2);
    padding_row_to_0_mode2((int*)mat2d, 3);
    padding_row_to_0_mode3((int*)mat2d, 0);

    padding_0_rows_even_0(mat2d);
    padding_0_rows_odd_0(mat2d);
    padding_0_rows_odd_8((int*)mat2d, MAT_ROWS, MAT_COLS);

    exam9();

    return 0;
}