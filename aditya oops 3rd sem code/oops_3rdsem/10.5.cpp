// 10.5 wap in c++ to prompt whenever no i sgreater than 100 is taken an exception is throw...
#include<iostream>
using namespace std;
int main()
{
    int arr[5], i;
    for(i = 0; i < 5; i++)
    {
        while(true)
        {
            try
            {
                cout << "enter element " << i + 1 << endl;
                cin >> arr[i];
                if(arr[i] > 100)
                    throw runtime_error("number above 100 not allowed\n");
                break;
            }
            catch(runtime_error &e)
            {
                cout << "caught an exception: " << e.what() << endl;
                cout << "please enter again\n";
            }
        }
    }

    cout << "numbers entered are=\n";
    for(i = 0; i < 5; i++)
    {
        cout << arr[i] << endl;
    }
    return 0;
}
