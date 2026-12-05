#include <iostream>
using namespace std;

int main() 
{   int tmp, counter{};
    int arr[8] = {4, 7, 1, 3, 6, 5, 2, 8};

    while(counter < 7) 
    {
        for ( int i{}; i < 7; i++ )
        {
            if (arr[i] > arr[i+1]) 
            {   
                tmp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = tmp;
            }
        }
    counter++;
}
    for ( int q : arr )
        cout << q << " ";
}