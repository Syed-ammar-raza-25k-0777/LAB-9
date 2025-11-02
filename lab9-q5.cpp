#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 8

void generateImage(int image[SIZE][SIZE]) {
    int i,j;
    for (i=0; i<SIZE; i++) {
        for (j=0; j<SIZE; j++) {
            image[i][j]=rand()%256;
        }
    }
}

void increaseBrightness(int image[SIZE][SIZE], int brightImage[SIZE][SIZE]) {
    int i, j;
    for (i=0; i<SIZE; i++) {
        for (j=0; j<SIZE; j++) {
            brightImage[i][j]=image[i][j]+20;
            if (brightImage[i][j]>255)
                brightImage[i][j]=255;
        }
    }
}

void displayImage(int image[SIZE][SIZE]) {
    int i, j;
    for (i=0; i<SIZE; i++) {
        for (j=0; j<SIZE; j++) {
            printf("%4d",image[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int image[SIZE][SIZE];
    int brightImage[SIZE][SIZE];
    srand(time(0));
    printf("Original Image:\n");
    generateImage(image);
    displayImage(image);
    increaseBrightness(image, brightImage);
    printf("\nBrightened Image:\n");
    displayImage(brightImage);

    return 0;
}



