////////////////////////////// even ,odd function //////////////////////
/*
#include <iostream>
using namespace std;
void checkEvenOdd(int num){
    if (num % 2 == 0){
        cout << num << " is Even number : " << endl ;
    }else{
        cout << num << " is Odd number" << endl ;
    }
}

int main()
{
    cout << "Enter number for check Even or Odd : ";
    int num;
    cin >> num;
    checkEvenOdd (num);
}
*/

/////////////////////////////  factorial function /////////////////////////
/*
#include <iostream>
using namespace std;

int factorial(int n)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Factorial = " << factorial(n);

    return 0;
}*/

//////////////////////////////////// sum of n natural number ////////////////////////////
/*
#include <iostream>
using namespace std;

int sum(int n)
{
    int s = 0;

    for (int i = 1; i <= n; i++)
    {
        s = s + i;
    }

    return s;
}

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Sum = " << sum(n);

    return 0;
}*/

//////////////////////////////// sum n even number  ////////////////////////////////
/*
#include <iostream>
using namespace std;

int sumEven(int n)
{
    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        sum = sum + (2 * i);
    }

    return sum;
}

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Sum = " << sumEven(n);

    return 0;
}*/

//////////////// sum of even number b/w 1 and n /////////////////////////////////
/*
#include <iostream>
using namespace std;

int sumEven(int n)
{
    int sum = 0;

    for (int i = 2; i < n; i += 2)
    {
        sum = sum + i;
    }

    return sum;
}

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Sum of even numbers = " << sumEven(n);

    return 0;
}*/

////////////////////////// check a number is prime or note 1ts method /////////////////
/*
#include <iostream>
using namespace std;

bool isPrime(int n)
{
    if (n <= 1)
    {
        return false;
    }

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }

    return true;
}

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (isPrime(n))
    {
        cout << "Prime number";
    }
    else
    {
        cout << "Not a prime number";
    }

    return 0;
}*/

/////////////////////// check a number is prime or note 2nd method using ternary operator //////////////
/*
#include <iostream>
using namespace std;

bool isPrime(int n)
{
    if (n <= 1)
        return false;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

int main()
{
    int n;
    cin >> n;

    cout << (isPrime(n) ? "Prime" : "Not Prime"); // ternary operation

    return 0;
}*/

///////////////////// binomial coefficient n c r /////////////////////////
/*
#include <iostream>
using namespace std;

int factorial(int n)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int binomial(int n, int r)
{
    if (r < 0 || r > n)
        return 0;

    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main()
{
    int n, r;
    cout << "Enter value of n : ";
    cin >> n;

    cout << "Enter value of r : ";
    cin >> r;


    cout << binomial(n, r);

    return 0;
}*/

///////////////////// function overloading ////////////////////////////
/*
#include <iostream>
using namespace std;

int sum(int a, int b)
{
    return a + b;
}

int sum(int a, int b, int c)
{
    return a + b + c;
}

double sum(double a, double b)
{
    return a + b;
}

int main()
{
    cout << sum(2, 3) << endl;
    cout << sum(2, 3, 4) << endl;
    cout << sum(2.5, 3.5) << endl;

    return 0;
}*/

////////////////// print all prime frome 1 to  n ///////////////////////////
/*
#include <iostream>
using namespace std;

bool isPrime(int n)
{
    if (n <= 1)
        return false;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

void printPrimes(int n)
{
    for (int i = 2; i <= n; i++)
    {
        if (isPrime(i))
            cout << i << " ";
    }
}

int main()
{
    int n;
    cin >> n;

    printPrimes(n);

    return 0;
}
*/
//////////////////// write a function to check if a number is palindrome ///////////////
/*
#include <iostream>
using namespace std;

bool isPalindrome(int n)
{
    int original = n;
    int reverse = 0;

    while (n > 0)
    {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    return original == reverse;
}

int main()
{
    int n;
    cin >> n;

    cout << (isPalindrome(n) ? "Palindrome" : "Not Palindrome");

    return 0;
}*/

///////////////// ////////////////// sum of digits of a number //////////////////////
/*
#include <iostream>
using namespace std;

int sumOfDigit(int num)
{

    int sum = 0;

    while (num > 0)
    {

        int digit = num % 10;
        sum = sum + digit;

        num = num / 10;
    }

    return sum;
}
int main()
{

    int num;
    cout << "Enter number for calculate sum of Digit : ";
    cin >> num;

    cout << "sum of (" << num << ") digit : " << sumOfDigit(num);

    return 0;
}*/

//////////////////////////// calculate a^2 + b^2 + 2*ab //////////////////////////
/*
#include <iostream>
using namespace std;

int algebra(int a, int b)
{

    int output = a * a + b * b + 2 * a * b;

    return output;
}

int main()
{

    int a, b;

    cout << "Enter number a : ";
    cin >> a;

    cout << "Enter number b : ";
    cin >> b;

    cout << "output of (a+b)^2 is : " << algebra(a, b);

    return 0;
}*/

////////////////////////// largest of 3 number ////////////////////////////
/*
#include <iostream>
using namespace std;

int checkLargest(int num1, int num2, int num3)
{

    if (num1 > num2)
    {

        return num1;
    }
    else if (num2 > num3)
    {

        return num2;
    }
    else
    {
        return num3;
    }
}

int main()
{

    int num1, num2, num3;

    cout << "Enter number1 : ";
    cin >> num1;

    cout << "Enter number2 : ";
    cin >> num2;

    cout << "Enter number3 : ";
    cin >> num3;

    cout << "largest number are : " << checkLargest(num1, num2, num3);

    return 0;
}*/