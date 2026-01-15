// İsim SOYİSİM: Arsalan mansourifaal
// Öğrenci Numarası: 2320165070
// BTK Akademi Sertifika Bağlantısı: https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=2NwcJoV1A0


#include <stdio.h>

static void printArray(const int a[], int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
        if(i<n-1)
            printf(" ");
    }
    printf("\n");
}

static void selectionSort(int a[], int n)
{
    int i,j;
    for(i=0;i<n;i++)
    {
        int minIndex=i;
        for(j=i+1;j<n;j++)
        {
            if(a[j]<a[minIndex])
            {
                minIndex=j;
            }
        }
        int tmp;
        tmp=a[i];
        a[i]=a[minIndex];
        a[minIndex]=tmp;
    }
}

static int binarySearch(const int a[], int n, int key)
{
    int left=0;
    int right=n-1;
    while(left<=right)
    {
        int mid=(left+right)/2;
        if(a[mid]==key)
        {
            return mid;
        }
        else if(a[mid]>key)
        {
            right=mid-1;
        }
        else
        {
            left=mid+1;
        }
    }
    return -1;
}

int main()
{
    int arr[10]={34,7,23,32,5,62,12,9,18,41};
    int n=10;

    printf("Sayi:\n");
    printArray(arr,n);

    selectionSort(arr,n);

    printf("siralanmis dizi:\n");
    printArray(arr,n);

    int key;
    printf("Numarayı girin.: ");
    scanf("%d",&key);

    int index;
    index=binarySearch(arr,n,key);

    if(index!=-1)
    {
        printf("sayi dizide %d. indiste bulundu.\n",index);
    }
    else
    {
        printf("sayi dizide bulunamadi.\n");
    }

    return 0;
}