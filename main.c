#include <stdio.h>

// İsim SOYİSİM: Arsalan mansourifaal
// Öğrenci Numarası: 2320165070
// BTK Akademi Sertifika Bağlantısı: 
https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=2NwcJoV1A0
static void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i != n - 1) printf(" ");
    }
    printf("\n");
}

/* Sıralama Algoritması: Seçmeli Sıralama (Selection Sort) */
static void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIndex]) minIndex = j;
        }
        if (minIndex != i) {
            int tmp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = tmp;
        }
    }
}

/* İkili Arama (Binary Search) - dizi sıralı olmalı */
static int binarySearch(const int a[], int n, int key) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == key) return mid;
        if (key < a[mid]) right = mid - 1;
        else left = mid + 1;
    }
    return -1;
}

int main(void) {
    int arr[] = {34, 7, 23, 32, 5, 62, 12, 9, 18, 41};
    int n = (int)(sizeof(arr) / sizeof(arr[0]));

    printf("Orijinal dizi:\n");
    printArray(arr, n);

    selectionSort(arr, n);

    printf("\nSiralanmis dizi (Selection Sort):\n");
    printArray(arr, n);

    int key;
    printf("\nAranacak sayiyi giriniz: ");
    if (scanf("%d", &key) != 1) {
        printf("Hata: Gecersiz giris.\n");
        return 1;
    }

    int index = binarySearch(arr, n, key);
    if (index != -1) {
        printf("Sonuc: %d sayisi dizide bulundu. Indeks = %d\n", key, index);
    } else {
        printf("Sonuc: %d sayisi dizide bulunamadi.\n", key);
    }

    return 0;
}