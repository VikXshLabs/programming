/////////////////////////////// simple calculator //////////////////////////////////////////
/*
#include <iostream>
using namespace std;

int main()
{
    double a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> b;

    switch (op)
    {
    case '+':
        cout << "Result = " << a + b;
        break;

    case '-':
        cout << "Result = " << a - b;
        break;

    case '*':
        cout << "Result = " << a * b;
        break;

    case '/':
        if (b != 0)
            cout << "Result = " << a / b;
        else
            cout << "Error: Division by zero!";
        break;

    default:
        cout << "Invalid operator!";
    }

    return 0;
}
*/

/*************************************pattern ********************************* */
/*
#include <iostream>
using namespace std ;
int main(){
    for (int i=1; i<=4; i++){   // it describe no f rows
        for (int j=1; j<=4; j++){  // it describe what shuold content in each row
            cout << i << " ";
        }
        cout << endl;

    }
}*/

/*
#include <iostream>
using namespace std ;
int main(){
    for (int i=1; i<=4; i++){
        for (int j=1; j<=i; j++){
            cout << "* " << " ";
        }
        cout << endl;

    }
}
*/

/*
#include <iostream>
using namespace std ;
int main(){
    for (int i=1; i<=4; i++){
        for (int j=1; j<=4-i+1; j++){
            cout << "*" << " ";
        }
        cout << endl;

    }
}
*/

/*
#include <iostream>
using namespace std ;
int main(){
    for (int i=1; i<=4; i++){
        for (int j=1; j<=i; j++){
            cout << j << " ";
        }
        cout << endl;

    }
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int n=4;
    char ch = 'A';
    for (int i=1; i<=n; i++){
        for (int j=1; j<=i; j++){
            cout << ch << " ";
            ch++;
        }
        cout << endl;
    }
}
*/

/*
#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    for (int i = 1; i <= n; i++)
    {
        if (i == 1 || i == (n))
        {
            for (int j = 1; j <= 5; j++)
            {
                cout << "*" << " ";
            }

        }
        else
        {
            for (int j = 1; j <= 5; j++)
            {
                if (j == 1 || j == 5)
                {
                    cout << "* ";
                }
                else
                {
                    cout << "  ";
                }
            }
        }
        cout << endl;
    }
}
*/

/*
#include <iostream>
using namespace std;
int main()
{
    int n = 10;
    for (int i = 1; i <= n; i++)
    {
        // spaces
        for (int j = 1; j <= n - i; j++)
        {
            cout << "  ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
}
*/

/*
#include <iostream>
using namespace std;
int main()
{
    int n = 5;
    int num = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
}
*/

/*
#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    for (int i = 1; i <= n; i++)
    {
        // spaces
        for (int j = 1; j <= (n - i); j++)
        {
            cout << "  ";
        }
        // stars
        for (int j = 1; j <= (2 * i - 1); j++)
        {
            cout << "* ";
        }
        cout << endl;
    }

    for (int i = 1; i <= n; i++)
    {
        // spaces
        for (int j = 1; j <= (i - 1); j++)
        {
            cout << "  ";
        }
        // stars
        for (int j = 1; j <= 2 * (n - i) + 1; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
}
*/

/*
#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        for (int j = 1; j <= 2 * (n - i); j++)
        {
            cout << " ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        for (int j = 1; j <= 2 * (n - i); j++)
        {
            cout << " ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}
*/


    /*
#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {

        for (int j = 1; j <= i; j++) {
            if ((i + j) % 2 == 0)
                cout << "1";
            else
                cout << "0";
        }

        cout << endl;
    }

    return 0;
}*/


/*
#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {

        // Spaces
        for (int j = 1; j <= n - i; j++) {
            cout << "  ";
        }

        // Stars
        for (int j = 1; j <= n; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    return 0;
}*/


/*
#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {

        // Spaces
        for (int j = 1; j <= n - i; j++) {
            cout << "  ";
        }

        // Decreasing numbers
        for (int j = i; j >= 1; j--) {
            cout << j << " ";
        }

        // Increasing numbers
        for (int j = 2; j <= i; j++) {
            cout << j << " ";
        }

        cout << endl;
    }

    return 0;
}

*/