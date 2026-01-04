#include <iostream>
using namespace std;

void menu()
{
    cout << "\n----- MENU -----" << endl;
    cout << "1) Check Even/Odd" << endl;
    cout << "2) Count Digits" << endl;
    cout << "3) Sum of Digits" << endl;
    cout << "4) Check Prime" << endl;
    cout << "5) Exit" << endl;
}

int getNumber()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    return n;
}

void checkEvenOdd(int n)
{
    if (n % 2 == 0)
        cout << n << " is Even" << endl;
    else
        cout << n << " is Odd" << endl;
}

int countDigits(int n)
{
    int count = 0;

    if (n == 0)
        return 1;

    while (n != 0)
    {
        count++;
        n /= 10;
    }
    return count;
}

int sumDigits(int n)
{
    int sum = 0;

    while (n != 0)
    {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

bool isPrime(int n)
{
    if (n <= 1)
        return false;

    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main()
{
    int choice, number;

    do
    {
        menu();
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4)
            number = getNumber();

        switch (choice)
        {
        case 1:
            checkEvenOdd(number);
            break;

        case 2:
            cout << "Digit count = " << countDigits(number) << endl;
            break;

        case 3:
            cout << "Sum of digits = " << sumDigits(number) << endl;
            break;

        case 4:
            if (isPrime(number))
                cout << number << " is Prime" << endl;
            else
                cout << number << " is Not Prime" << endl;
            break;

        case 5:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}
