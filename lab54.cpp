#include <iostream>
using namespace std;

int main()
{
    int arr[5], *ptr;

    for (int i = 0;i < 5;++i) {
        cout << "enter element - " << i<<" : ";
        cin >> arr[i];
    }

    cout << "the element you entered are :" << endl;

    for (int i = 0;i < 5;++i) {
        ptr = &arr[i];
        cout << "element - " << i << " : " << *ptr << endl;
    }
}