 #include <iostream>
using namespace std;

const int ARRAY_SIZE = 10;

int main()
{
    int A[ARRAY_SIZE];
    int key;
    
    cout << "Enter " << ARRAY_SIZE << " numbers:\n";
    for(int i = 0; i < ARRAY_SIZE; i++)
    {
        cout << "Enter number " << (i + 1) << ": ";
        cin >> A[i];
    }
    
    cout << "\nEnter key to search: ";
    cin >> key;
    
    for(int i = 0; i < ARRAY_SIZE; i++)
    {
        if(key == A[i])
        {
            cout << "Key found at index: " << i << "\n";
            return 0;
        }
    }
    
    cout << "Key not found\n";
    return 0;
}
