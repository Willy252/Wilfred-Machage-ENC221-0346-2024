#include <iostream>
using namespace std;

int main()
{
    int numbers[20];
    int even[20], odd[20];
    int evenCount = 0, oddCount = 0;

    // Input 20 integers between 1 and 100
    cout << "Enter 20 integers between 1 and 100:\n";

    for (int i = 0; i < 20; i++)
    {
        cin >> numbers[i];

        if (numbers[i] % 2 == 0)
        {
            even[evenCount] = numbers[i];
            evenCount++;
        }
        else
        {
            odd[oddCount] = numbers[i];
            oddCount++;
        }
    }

    // Display even numbers
    cout << "\nEven numbers:\n";
    for (int i = 0; i < evenCount; i++)
    {
        cout << even[i] << " ";
    }

    // Display odd numbers
    cout << "\n\nOdd numbers:\n";
    for (int i = 0; i < oddCount; i++)
    {
        cout << odd[i] << " ";
    }

    return 0;
}
