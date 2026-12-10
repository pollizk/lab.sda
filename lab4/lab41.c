#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    
    double a = 0.0;
    double b = 5.0;
    printf("Шуканий діапазон: [%.1f; %.1f]\n\n", a, b);

    
    int n = 8;
    double array[8][8] = {
    {9.0, 3.0, 4.0, 7.0, 4.0, 9.0, 1.0, 20.0},
    {7.0, -2.0, 5.0, 8.0, 4.0, 1.0, 17.0, 2.0},
    {4.0, 6.0, 8.0, 8.0, 1.0, 14.0, 6.0, 6.0},
    {4.0, 5.0, 5.0, 3.0, 11.0, 2.0, 3.0, -1.0},
    {6.0, 8.0, 3.0, 8.0, 9.0, 2.0, 8.0, 2.0},
    {-1.0, 9.0, 6.0, 8.0, 6.0, 6.0, 6.0, -1.0},
    {2.0, -1.0, 6.0, 5.0, 9.0, -2.0, 7.0, 6.0},
    {-4.0, 4.0, 8.0, 1.0, -1.0, 5.0, 4.0, 8.0}
};
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4.1f ", array[i][j]);
        }
        printf("\n");
    }

    
    int left = 0;
    int right = n - 1;
    int found = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        double value = array[mid][n - 1 - mid];
        if (value > b) {
            left = mid + 1;
        } else if (value < a) {
            right = mid - 1;
        } else {
            found = mid;
            break;
        }
    }
    if (found != -1) {
        int j = n - 1 - found;
        printf("Число %.1f знайдено! Координати: рядок %d, стовпчик %d \n\n",
            array[found][j], found + 1, j + 1);
    } else {
        printf("Число з діапазону [%.1f; %.1f] не знайдено.\n\n", a, b);
    }
    return 0;
}
