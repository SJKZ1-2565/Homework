#include <iostream>
using namespace std;

int main()
{
    char u,v = 'A';
    char *ptu,*ptv = &v;
    *ptv = v + 1;
    u = *ptv+1;
    ptu = &u;
    cout << u;
    return 0;
}