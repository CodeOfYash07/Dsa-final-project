#include <iostream>
using namespace std;

int quick (vector<int> &a, int stsrt, int end)
{
    int pivot =a [end];
    int i = stsrt - 1 ;

    for (int j = start; j < end; j++)
    {
        if (a [j] <= pivot)
        {
            i++;
            swap(a[j], a[i]);
        }
    }
    i++;
    swap(a[i], a[end]);
    return i;
}
void Quick_sort(vector<int> &a, int start, int end)
{
    if (start < end)
    {
        int pivIndex = quick(a,start end);

        Quick_sort(a ,start ,pivIndex -1);
        Quick_sort( a,pivIndex + 1, endl);
    }
}
int main()
{
    int n;
    cout << "Enter Number of Elements: ";
    cin >> n;
    vector<int> a;

    cout << "array input"<< endl;
    for (int i = 0; i < n ; i++) 
    {
        int element;
        cout << "Enter Element of a[" << i << "] : ";
        cin >> element;
        a.push_back(element);
    }   
    Quick_sort(a,0 ,n - 1);

    cout << "array output"<< endl;
    for(int e : a)
    {
        cout << e << "   ";
    }   
    Quick_sort(a,0 ,n - 1);


    cout << endl << " sorted array output :=" << endl;
    for (int e : a)
    {
        cout << e << " ";
    }
}
