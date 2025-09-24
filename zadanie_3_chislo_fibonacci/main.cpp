#include <iostream>

long long calculate( int a )
{
    if ( a <= 0 )
        return 0;

    if ( a == 1 )
        return 0;

    if ( a == 2 )
        return 1;

    return calculate( a - 1 ) + calculate( a - 2 );
}

int main( )
{
    int number = 0;

    std::cout << "enter number: ";
    std::cin >> number;

    if ( number <= 0 )
    {
        std::cout << "the number must be completed" << std::endl;

        return 1;
    }

    std::cout << "result: ";

    for ( int i = 1; i <= number; i++ )
    {
        std::cout << calculate( i );

        if ( i < number )
            std::cout << " ";
    }

    return 0;
}