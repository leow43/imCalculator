#pragma once
#include <Windows.h>
#include <iostream>
#include <vector>
#include <string>
#include "arithmetic/arithmetic.h"

auto main( int arg[ ] ) -> int
{

	int x;
	int y;
	x = 0;
	y = 0; // assign values to x and y, to avoid a error

	std::string str;

	std::cout << "enter arithmetic operation (+, -, *, /):  ";
	std::cin >> str;
	std::cout << "user entered: \n" << str;

	std::cout << "enter value x: \n" << std::endl;
	std::cin >> x;
	std::cout << "x: \n" << std::endl;

	std::cout << "enter value y: \n" << std::endl;
	std::cin >> y;
	std::cout << "y: \n" << std::endl;

	if ( str == "+" ) arithmetic->add( x, y );
	else if ( str == "-" ) arithmetic->substract( x, y );
	else if ( str == "*" ) arithmetic->multiply( x, y );
	else if ( str == "/" ) arithmetic->divide( x, y );

	if ( str == "+" )
	{
		auto result = arithmetic->add( x, y );
		std::cout << "result: " << result << std::endl;
	}
	else if ( str == "-" )
	{
		auto result = arithmetic->substract( x, y );
		std::cout << "result: " << result << std::endl;
	}
	else if ( str == "*" )
	{
		auto result = arithmetic->multiply( x, y );
		std::cout << "result: " << result << std::endl;
	}
	else if ( str == "/" )
	{
		auto result = arithmetic->divide( x, y );
		std::cout << "result: " << result << std::endl;
	}


	std::cin.get( );
	system( "pause" );
}