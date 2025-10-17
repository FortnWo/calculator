#include <iostream>

int main()
{
    int a, b;
    char op;
    std::cout << "Enter expression (e.g., 3 + 4): ";
    std::cin >> a >> op >> b;
    switch (op)
    {
    case '+':
        a += b;
        break;
    case '-':
        a -= b;
        break;
    case '*':
        a *= b;
        break;
    case '/':
        a /= b;
        break;

    default:
        break;
    }
    std::cout << "answer is: " << a << std::endl;
    return 0;
}