//
// P1
//
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

struct Point
{
    int x;
    int y;
};

int main()
{
    int a, b, n; char _;
    cin >> a >> b >> n >> _;
    Point points[n];
    for (int i = 0; i < n; i++)
    {
        int x0, y0;
        char _;
        cin >> x0 >> y0 >> _;
        Point* p = &points[i];
        (*p).x=x0;
        (*p).y=y0;
    }
    vector<int> Dis;
    for ( int i = 0; i < n; i++ )
    {
        Point* p = &points[i];

        Dis.push_back(abs(a - (*p).x ) + abs(b + (*p).y ));
    }
    int Index = -1;
    int MinD = 0;
    for ( int i = 0; i < n; i++)
    {
        Point* p = &points[i];
        if ( (*p).x <= a && (*p).y < b )
        {
            Index = i;
            MinD = Dis.at(i);
            break;
        }
    }

    for ( int i = Index; i < n; i++ )
    {
        Point* p = &points[i];
        if ( Dis.at(i) < MinD  && (*p).x <= a && (*p).y < b)
        {
            MinD = Dis.at(i);
            Index = i;
        }
    }
    cout << Index;
    return 0;
}