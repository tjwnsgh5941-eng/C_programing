#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define WIDTH 275
#define HEIGHT 183

void copy_image_byte_by_byte(void) {
    FILE* fp = fopen("dog_275x183_8bits.raw", "rb");
    FILE* fout = fopen("out_byte.raw", "wb");
    unsigned char data;
    if (fp == NULL || fout == NULL) {
        if (fp) fclose(fp);
        if (fout) fclose(fout);
        return;
    }
    while (1) {
        size_t byte_read = fread(&data, sizeof(unsigned char), 1, fp);
        if (byte_read == 0) {
            break;
        }
        fwrite(&data, sizeof(unsigned char), 1, fout);
    }
    fclose(fp);
    fclose(fout);
}

void copy_image_2d_array(void) {
    FILE* fp = fopen("dog_275x183_8bits.raw", "rb");
    FILE* fout = fopen("out_2d.raw", "wb");
    static unsigned char buffer[HEIGHT][WIDTH];
    if (fp == NULL || fout == NULL) {
        if (fp) fclose(fp);
        if (fout) fclose(fout);
        return;
    }
    size_t byte_read = fread(buffer, sizeof(unsigned char), HEIGHT * WIDTH, fp);
    if (byte_read > 0) {
        fwrite(buffer, sizeof(unsigned char), byte_read, fout);
    }
    fclose(fp);
    fclose(fout);
}

void invert_image(void) {
    FILE* fp = fopen("dog_275x183_8bits.raw", "rb");
    FILE* fout = fopen("out_invert.raw", "wb");
    static unsigned char buffer[WIDTH * HEIGHT];
    if (fp == NULL || fout == NULL) {
        if (fp) fclose(fp);
        if (fout) fclose(fout);
        return;
    }
    size_t byte_read = fread(buffer, sizeof(unsigned char), WIDTH * HEIGHT, fp);
    for (size_t i = 0; i < byte_read; i++) {
        buffer[i] = 255 - buffer[i];
    }
    fwrite(buffer, sizeof(unsigned char), byte_read, fout);
    fclose(fp);
    fclose(fout);
}

void flip_image_horizontal_1d(void) {
    FILE* fp = fopen("dog_275x183_8bits.raw", "rb");
    FILE* fout = fopen("out_flip_h_1d.raw", "wb");
    static unsigned char buffer[WIDTH * HEIGHT];
    static unsigned char result[WIDTH * HEIGHT];
    if (fp == NULL || fout == NULL) {
        if (fp) fclose(fp);
        if (fout) fclose(fout);
        return;
    }
    fread(buffer, sizeof(unsigned char), WIDTH * HEIGHT, fp);
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            result[i * WIDTH + j] = buffer[i * WIDTH + (WIDTH - 1 - j)];
        }
    }
    fwrite(result, sizeof(unsigned char), WIDTH * HEIGHT, fout);
    fclose(fp);
    fclose(fout);
}

void flip_image_horizontal_2d(void) {
    FILE* fp = fopen("dog_275x183_8bits.raw", "rb");
    FILE* fout = fopen("out_flip_h_2d.raw", "wb");
    static unsigned char buffer[HEIGHT][WIDTH];
    static unsigned char result[HEIGHT][WIDTH];
    if (fp == NULL || fout == NULL) {
        if (fp) fclose(fp);
        if (fout) fclose(fout);
        return;
    }
    fread(buffer, sizeof(unsigned char), HEIGHT * WIDTH, fp);
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            result[i][j] = buffer[i][WIDTH - 1 - j];
        }
    }
    fwrite(result, sizeof(unsigned char), HEIGHT * WIDTH, fout);
    fclose(fp);
    fclose(fout);
}

void flip_image_vertical_1d(void) {
    FILE* fp = fopen("dog_275x183_8bits.raw", "rb");
    FILE* fout = fopen("out_flip_v_1d.raw", "wb");
    static unsigned char buffer[WIDTH * HEIGHT];
    static unsigned char result[WIDTH * HEIGHT];
    if (fp == NULL || fout == NULL) {
        if (fp) fclose(fp);
        if (fout) fclose(fout);
        return;
    }
    fread(buffer, sizeof(unsigned char), WIDTH * HEIGHT, fp);
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            result[i * WIDTH + j] = buffer[(HEIGHT - 1 - i) * WIDTH + j];
        }
    }
    fwrite(result, sizeof(unsigned char), WIDTH * HEIGHT, fout);
    fclose(fp);
    fclose(fout);
}

void flip_image_vertical_2d(void) {
    FILE* fp = fopen("dog_275x183_8bits.raw", "rb");
    FILE* fout = fopen("out_flip_v_2d.raw", "wb");
    static unsigned char buffer[HEIGHT][WIDTH];
    static unsigned char result[HEIGHT][WIDTH];
    if (fp == NULL || fout == NULL) {
        if (fp) fclose(fp);
        if (fout) fclose(fout);
        return;
    }
    fread(buffer, sizeof(unsigned char), HEIGHT * WIDTH, fp);
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            result[i][j] = buffer[HEIGHT - 1 - i][j];
        }
    }
    fwrite(result, sizeof(unsigned char), HEIGHT * WIDTH, fout);
    fclose(fp);
    fclose(fout);
}

void create_csv(void) {
    FILE* fout = fopen("out.csv", "w");
    if (fout == NULL) return;
    fprintf(fout, "ID,A,B,C\n");
    fprintf(fout, "1,56,49,43\n");
    fprintf(fout, "2,7,5,36\n");
    fprintf(fout, "3,5,92,22\n");
    fclose(fout);
}

void process_scores_csv(void) {
    FILE* fp = fopen("scores_raw.csv", "r");
    FILE* fout = fopen("scores_processed.csv", "w");
    char line[256];
    int data[6];
    if (fp == NULL || fout == NULL) {
        if (fp) fclose(fp);
        if (fout) fclose(fout);
        return;
    }
    while (fgets(line, sizeof(line), fp)) {
        char* token = strtok(line, ",");
        int i = 0;
        while (token != NULL && i < 4) {
            data[i] = atoi(token);
            token = strtok(NULL, ",");
            i++;
        }
        data[4] = data[1] + data[2] + data[3];
        data[5] = data[4] / 3;
        fprintf(fout, "%d,%d,%d,%d,%d,%d\n", data[0], data[1], data[2], data[3], data[4], data[5]);
    }
    fclose(fp);
    fclose(fout);
}

void test_strtok(void) {
    char line[256] = "12,34,56";
    char* token;
    token = strtok(line, ",");
    while (token != NULL) {
        printf("Token: %s\n", token);
        token = strtok(NULL, ",");
    }
}

int main(void) {
    FILE* fp = fopen("dog_275x183_8bits.raw", "rb");
    FILE* fout = fopen("out.raw", "wb");
    static unsigned char buffer[WIDTH * HEIGHT];
    if (fp == NULL) {
        printf("파일 열기 실패\n");
        if (fout) fclose(fout);
        return 1;
    }
    size_t byte_read = fread(buffer, sizeof(unsigned char), sizeof(buffer), fp);
    if (byte_read == 0) {
        printf("파일 읽기 실패\n");
        fclose(fp);
        fclose(fout);
        return 1;
    }
    size_t byte_write = fwrite(buffer, sizeof(unsigned char), byte_read, fout);
    if (byte_read != byte_write) {
        printf("파일 쓰기 실패\n");
        fclose(fp);
        fclose(fout);
        return 1;
    }
    fclose(fp);
    fclose(fout);

    copy_image_byte_by_byte();
    copy_image_2d_array();
    invert_image();
    flip_image_horizontal_1d();
    flip_image_horizontal_2d();
    flip_image_vertical_1d();
    flip_image_vertical_2d();
    create_csv();
    test_strtok();
    process_scores_csv();

    return 0;
}