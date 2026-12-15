#include "whatever.hpp"

#include <iostream>

int main( void )
{
	int a = 2;
	int b = 3;
    int c = 3;

	::swap( a, b );
	std::cout << "a = " << a << ", b = " << b <<  ", c = " << c << std::endl;
	std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
	std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
    std::cout << "max( c, a ) = " << ::max( c, a ) << std::endl;

	std::string e = "chaine1";
	std::string d = "chaine2";

	swap(e, d);
	std::cout << "e = " << e << ", d = " << d << std::endl;
	std::cout << "min( e, d ) = " << ::min( e, d ) << std::endl;
	std::cout << "max( e, d ) = " << ::max( e, d ) << std::endl;

	return 0;
}