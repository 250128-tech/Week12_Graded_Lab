//
// P2
//
#include <iostream>
using namespace std;

void extremes(const int* a, int n, int* max1, int* max2, int* max3, int* min1, int* min2);

int main()
{
    int n; cin >> n;
    int arr[10000] = {};
    for ( int i = 0; i < n; i++ )
    {
        int x; cin >> x;
        arr[i] = x;
    }
    int *max1, *max2, *max3, *min1, *min2;
    extremes(arr,n,max1,max2,max3,min1,min2);
    return 0;
}

void extremes(const int* arr, int n, int* max1, int* max2, int* max3, int* min1, int* min2)
{
    *min1 = arr[0];
    *min2 = arr[0];
    *max1 = arr[0];
    *max2 = arr[0];
    *max3 = arr[0];
    for ( int i = 0; i < n; i++)
    {
        if ( arr[i] < *min2)
        {
            *min2 = arr[i];
            if ( *min1 > *min2 )
            {
                int temp = *min1;
                *min1 = *min2;
                *min2 = * min1;
            }
        }

        if ( arr[i] > *max3)
        {
            *max3 = arr[i];
            if ( *max2 < *max3 )
            {
                int temp = *max2;
                *max2 = *max3;
                *max3 = temp;
            }
            if ( *max1 < *max2 )
            {
                int temp = *max1;
                *max1 = *max2;
                *max2 = temp;
            }
        }
    }
    int MAX = *max1*(*max2)*(*max3);
    int MAX0 = *max1*(*min1)*(*min2);

    cout << (MAX > MAX0 ? MAX : MAX0);
}