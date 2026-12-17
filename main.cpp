//
// 3.
//
#include <iostream>
using namespace std;

const int* majority(const int* a, int n);

int main()
{
    int n; cin >> n;
    int arr[50000];
    for ( int i = 0; i < n; i++)
    {
        int x; cin >> x;
        arr[i] = x;
    }
    cout << majority(arr,n);
    return 0;
}

const int* majority(const int* arr, int n)
{
    bool Break = false;
    const int* boneBreaker = nullptr;
    int j = 0;
    while (true)
    {
        int candidate = arr[j];
        int count = 0;
        int i = 0;
        for ( ; i < n; i++ )
        {
            if (arr[i]==candidate) { count++;}
            else { count--;}
        }
        if ( count > 0) { const int* Maj = arr + i; break;}
        j++;
        if ( j = n ) { return boneBreaker ;}
    }
}