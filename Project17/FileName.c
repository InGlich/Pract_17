#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
#include <windows.h>

#define N 5000
#define REPEAT 3

// Практическая работа №17. Задания 1 и 2

int* full_array(int* a, int n) {
    for (int i = 0; i < n; i++)
        a[i] = rand() % 2001 - 1000;
    return a;
}

int put_array(int* a, int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return n;
}

// Пузырьковая сортировка
void sort_bubble(int* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Шейкерная сортировка
void sort_kokteil(int* a, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            if (a[i] > a[i + 1]) {
                int temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (a[i] < a[i - 1]) {
                int temp = a[i];
                a[i] = a[i - 1];
                a[i - 1] = temp;
            }
        }
        left++;
    }
}

// Сортировка выбором
void sort_select(int* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min])
                min = j;
        }
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

// Сортировка вставками
void sort_insert(int* a, int n) {
    for (int i = 1; i < n; i++) {
        int temp = a[i];
        int j = i;
        while (j > 0 && a[j - 1] > temp) {
            a[j] = a[j - 1];
            j--;
        }
        a[j] = temp;
    }
}

// Задание 3. Вычислительный эксперимент, вариант 2

// Те же алгоритмы, но для других типов данных.

// Пузырьковая сортировка
static void sort_bubble_long(long* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                long temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Шейкерная сортировка
static void sort_kokteil_long(long* a, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            if (a[i] > a[i + 1]) {
                long temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (a[i] < a[i - 1]) {
                long temp = a[i];
                a[i] = a[i - 1];
                a[i - 1] = temp;
            }
        }
        left++;
    }
}

// Сортировка выбором
static void sort_select_long(long* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min])
                min = j;
        }
        long temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

// Сортировка вставками
static void sort_insert_long(long* a, int n) {
    for (int i = 1; i < n; i++) {
        long temp = a[i];
        int j = i;
        while (j > 0 && a[j - 1] > temp) {
            a[j] = a[j - 1];
            j--;
        }
        a[j] = temp;
    }
}


// Пузырьковая сортировка
static void sort_bubble_float(float* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                float temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Шейкерная сортировка
static void sort_kokteil_float(float* a, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            if (a[i] > a[i + 1]) {
                float temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (a[i] < a[i - 1]) {
                float temp = a[i];
                a[i] = a[i - 1];
                a[i - 1] = temp;
            }
        }
        left++;
    }
}

// Сортировка выбором
static void sort_select_float(float* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min])
                min = j;
        }
        float temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

// Сортировка вставками
static void sort_insert_float(float* a, int n) {
    for (int i = 1; i < n; i++) {
        float temp = a[i];
        int j = i;
        while (j > 0 && a[j - 1] > temp) {
            a[j] = a[j - 1];
            j--;
        }
        a[j] = temp;
    }
}


// Пузырьковая сортировка
static void sort_bubble_double(double* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                double temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Шейкерная сортировка
static void sort_kokteil_double(double* a, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            if (a[i] > a[i + 1]) {
                double temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (a[i] < a[i - 1]) {
                double temp = a[i];
                a[i] = a[i - 1];
                a[i - 1] = temp;
            }
        }
        left++;
    }
}

// Сортировка выбором
static void sort_select_double(double* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min])
                min = j;
        }
        double temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

// Сортировка вставками
static void sort_insert_double(double* a, int n) {
    for (int i = 1; i < n; i++) {
        double temp = a[i];
        int j = i;
        while (j > 0 && a[j - 1] > temp) {
            a[j] = a[j - 1];
            j--;
        }
        a[j] = temp;
    }
}


// Пузырьковая сортировка
static void sort_bubble_ldouble(long double* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                long double temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Шейкерная сортировка
static void sort_kokteil_ldouble(long double* a, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            if (a[i] > a[i + 1]) {
                long double temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (a[i] < a[i - 1]) {
                long double temp = a[i];
                a[i] = a[i - 1];
                a[i - 1] = temp;
            }
        }
        left++;
    }
}

// Сортировка выбором
static void sort_select_ldouble(long double* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min])
                min = j;
        }
        long double temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

// Сортировка вставками
static void sort_insert_ldouble(long double* a, int n) {
    for (int i = 1; i < n; i++) {
        long double temp = a[i];
        int j = i;
        while (j > 0 && a[j - 1] > temp) {
            a[j] = a[j - 1];
            j--;
        }
        a[j] = temp;
    }
}


// Сравнение для контрольной сортировки qsort.
static int compare(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

static int test_int(int* a, int* check) {
    int* b = (int*)malloc(N * sizeof(int));
    if (b == NULL) return 0;
    printf("%-12s %5zu", "int", sizeof(int));
    for (int k = 1; k <= 4; k++) {
        double sum = 0;
        for (int r = 0; r < REPEAT; r++) {
            for (int i = 0; i < N; i++)
                b[i] = (int)a[i];
            clock_t t = clock();
            if (k == 1) sort_bubble(b, N);
            if (k == 2) sort_kokteil(b, N);
            if (k == 3) sort_select(b, N);
            if (k == 4) sort_insert(b, N);
            sum += (clock() - t) * 1.0 / CLOCKS_PER_SEC;
            for (int i = 0; i < N; i++) {
                if (b[i] != (int)check[i]) {
                    free(b);
                    return 0;
                }
            }
        }
        printf(" %12.6f", sum / REPEAT);
    }
    printf("\n");
    free(b);
    return 1;
}

static int test_long(int* a, int* check) {
    long* b = (long*)malloc(N * sizeof(long));
    if (b == NULL) return 0;
    printf("%-12s %5zu", "long", sizeof(long));
    for (int k = 1; k <= 4; k++) {
        double sum = 0;
        for (int r = 0; r < REPEAT; r++) {
            for (int i = 0; i < N; i++)
                b[i] = (long)a[i];
            clock_t t = clock();
            if (k == 1) sort_bubble_long(b, N);
            if (k == 2) sort_kokteil_long(b, N);
            if (k == 3) sort_select_long(b, N);
            if (k == 4) sort_insert_long(b, N);
            sum += (clock() - t) * 1.0 / CLOCKS_PER_SEC;
            for (int i = 0; i < N; i++) {
                if (b[i] != (long)check[i]) {
                    free(b);
                    return 0;
                }
            }
        }
        printf(" %12.6f", sum / REPEAT);
    }
    printf("\n");
    free(b);
    return 1;
}

static int test_float(int* a, int* check) {
    float* b = (float*)malloc(N * sizeof(float));
    if (b == NULL) return 0;
    printf("%-12s %5zu", "float", sizeof(float));
    for (int k = 1; k <= 4; k++) {
        double sum = 0;
        for (int r = 0; r < REPEAT; r++) {
            for (int i = 0; i < N; i++)
                b[i] = (float)a[i];
            clock_t t = clock();
            if (k == 1) sort_bubble_float(b, N);
            if (k == 2) sort_kokteil_float(b, N);
            if (k == 3) sort_select_float(b, N);
            if (k == 4) sort_insert_float(b, N);
            sum += (clock() - t) * 1.0 / CLOCKS_PER_SEC;
            for (int i = 0; i < N; i++) {
                if (b[i] != (float)check[i]) {
                    free(b);
                    return 0;
                }
            }
        }
        printf(" %12.6f", sum / REPEAT);
    }
    printf("\n");
    free(b);
    return 1;
}

static int test_double(int* a, int* check) {
    double* b = (double*)malloc(N * sizeof(double));
    if (b == NULL) return 0;
    printf("%-12s %5zu", "double", sizeof(double));
    for (int k = 1; k <= 4; k++) {
        double sum = 0;
        for (int r = 0; r < REPEAT; r++) {
            for (int i = 0; i < N; i++)
                b[i] = (double)a[i];
            clock_t t = clock();
            if (k == 1) sort_bubble_double(b, N);
            if (k == 2) sort_kokteil_double(b, N);
            if (k == 3) sort_select_double(b, N);
            if (k == 4) sort_insert_double(b, N);
            sum += (clock() - t) * 1.0 / CLOCKS_PER_SEC;
            for (int i = 0; i < N; i++) {
                if (b[i] != (double)check[i]) {
                    free(b);
                    return 0;
                }
            }
        }
        printf(" %12.6f", sum / REPEAT);
    }
    printf("\n");
    free(b);
    return 1;
}

static int test_ldouble(int* a, int* check) {
    long double* b = (long double*)malloc(N * sizeof(long double));
    if (b == NULL) return 0;
    printf("%-12s %5zu", "long double", sizeof(long double));
    for (int k = 1; k <= 4; k++) {
        double sum = 0;
        for (int r = 0; r < REPEAT; r++) {
            for (int i = 0; i < N; i++)
                b[i] = (long double)a[i];
            clock_t t = clock();
            if (k == 1) sort_bubble_ldouble(b, N);
            if (k == 2) sort_kokteil_ldouble(b, N);
            if (k == 3) sort_select_ldouble(b, N);
            if (k == 4) sort_insert_ldouble(b, N);
            sum += (clock() - t) * 1.0 / CLOCKS_PER_SEC;
            for (int i = 0; i < N; i++) {
                if (b[i] != (long double)check[i]) {
                    free(b);
                    return 0;
                }
            }
        }
        printf(" %12.6f", sum / REPEAT);
    }
    printf("\n");
    free(b);
    return 1;
}

int experiment(void) {
    int* a = (int*)malloc(N * sizeof(int));
    int* check = (int*)malloc(N * sizeof(int));
    if (a == NULL || check == NULL) {
        free(a);
        free(check);
        printf("Ошибка выделения памяти.\n");
        return 0;
    }
    // Одинаковая последовательность при каждом запуске в данной среде.
    srand(27);
    for (int i = 0; i < N; i++) {
        a[i] = rand() % 2001 - 1000;
        check[i] = a[i];
    }
    qsort(check, N, sizeof(int), compare);
    printf("\nЗадание 3. Вариант 2. N = %d, повторов = %d\n", N, REPEAT);
    printf("%-12s %5s %12s %12s %12s %12s\n",
        "Type", "Bytes", "Bubble", "Cocktail", "Select", "Insert");
    int ok = test_int(a, check) && test_long(a, check) &&
        test_float(a, check) && test_double(a, check) && test_ldouble(a, check);
    if (ok)
        printf("Все сортировки проверены.\n");
    else
        printf("Ошибка эксперимента.\n");
    free(a);
    free(check);
    return ok;
}

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF8");
    setlocale(LC_NUMERIC, "C");
    srand((unsigned)time(NULL));

    int n;
    printf("Практическая работа №17\n");
    printf("Введите размер массива (1-10000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000)
        return 1;
    int* a = (int*)malloc(n * sizeof(int));
    int* b = (int*)malloc(n * sizeof(int));
    if (a == NULL || b == NULL) {
        free(a);
        free(b);
        return 1;
    }
    full_array(a, n);
    printf("Исходный массив:\n");
    put_array(a, n);

    for (int k = 1; k <= 4; k++) {
        for (int i = 0; i < n; i++)
            b[i] = a[i];
        clock_t t = clock();
        if (k == 1) sort_bubble(b, n);
        if (k == 2) sort_kokteil(b, n);
        if (k == 3) sort_select(b, n);
        if (k == 4) sort_insert(b, n);
        double sec = (clock() - t) * 1.0 / CLOCKS_PER_SEC;
        if (k == 1) printf("\nПузырьковая сортировка:\n");
        if (k == 2) printf("\nШейкерная сортировка:\n");
        if (k == 3) printf("\nСортировка выбором:\n");
        if (k == 4) printf("\nСортировка вставками:\n");
        put_array(b, n);
        printf("Время: %.6f с\n", sec);
    }
    free(a);
    free(b);
    return experiment() ? 0 : 1;
}
