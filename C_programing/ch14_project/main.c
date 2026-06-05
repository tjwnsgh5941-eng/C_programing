#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int x;
    int y;
} Point;

void print_point(Point point) {
    printf("point x=%d, y=%d\n", point.x, point.y);
}

void set_point(Point* point, int x, int y) {
    point->x = x;
    point->y = y;
}

void set_mat(int** mat, int rows, int cols) {
    int val = 1;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            mat[i][j] = val++;
        }
    }
}

void add_mat(int** mat1, int** mat2, int** result, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}

void sub_mat(int** mat1, int** mat2, int** result, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = mat1[i][j] - mat2[i][j];
        }
    }
}

void transpose_mat(int** mat, int** transposed, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transposed[j][i] = mat[i][j];
        }
    }
}

void mul_mat(int** mat1, int** mat2_t, int** result, int r1, int c1, int r2_t) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < r2_t; j++) {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                result[i][j] += mat1[i][k] * mat2_t[k][j];
            }
        }
    }
}

int** alloc_mat(int rows, int cols) {
    int** mat = (int**)malloc(rows * sizeof(int*));
    for (int i = 0; i < rows; i++) {
        mat[i] = (int*)malloc(cols * sizeof(int));
    }
    return mat;
}

void free_mat(int** mat, int rows) {
    for (int i = 0; i < rows; i++) {
        free(mat[i]);
    }
    free(mat);
}

int main(void) {
    Point point;
    set_point(&point, 3, 5);
    print_point(point);

    FILE* file = fopen("proverbs.txt", "r");
    if (file != NULL) {
        char line[1024];
        int count = 0;
        while (fgets(line, sizeof(line), file) != NULL) {
            char* pos = line;
            while ((pos = strstr(pos, "All")) != NULL) {
                count++;
                pos += 3;
            }
        }
        printf("%d\n", count);
        fclose(file);
    }

    FILE* fin = fopen("proverbs.txt", "r");
    FILE* fout_bin = fopen("proverbs.dat", "wb");
    if (fin != NULL && fout_bin != NULL) {
        char ch;
        while ((ch = fgetc(fin)) != EOF) {
            fwrite(&ch, sizeof(char), 1, fout_bin);
        }
        fclose(fin);
        fclose(fout_bin);

        FILE* fin_bin = fopen("proverbs.dat", "rb");
        if (fin_bin != NULL) {
            while (fread(&ch, sizeof(char), 1, fin_bin) == 1) {
                printf("%c", ch);
            }
            printf("\n");

            fseek(fin_bin, 0, SEEK_SET);

            FILE* fout_txt = fopen("out.txt", "w");
            if (fout_txt != NULL) {
                while (fread(&ch, sizeof(char), 1, fin_bin) == 1) {
                    fputc(ch, fout_txt);
                }
                fclose(fout_txt);
            }
            fclose(fin_bin);
        }
    }

    int rows = 3, cols = 5;

    int** A = alloc_mat(rows, cols);
    int** B = alloc_mat(rows, cols);
    int** Add = alloc_mat(rows, cols);
    int** Sub = alloc_mat(rows, cols);
    int** B_T = alloc_mat(cols, rows);
    int** Mul = alloc_mat(rows, rows);

    set_mat(A, rows, cols);
    set_mat(B, rows, cols);

    add_mat(A, B, Add, rows, cols);
    sub_mat(A, B, Sub, rows, cols);
    transpose_mat(B, B_T, rows, cols);
    mul_mat(A, B_T, Mul, rows, cols, rows);

    free_mat(A, rows);
    free_mat(B, rows);
    free_mat(Add, rows);
    free_mat(Sub, rows);
    free_mat(B_T, cols);
    free_mat(Mul, rows);

    return 0;
}