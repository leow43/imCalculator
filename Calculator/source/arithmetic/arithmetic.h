#include <Windows.h>
#include <iostream>
#include <string>
#include <vector>

class c_arithmetic
{
public:
	template<typename T>
	T add( T a, T b )
	{
		return a + b;
	}

	template<typename T>
	T substract( T a, T b )
	{
		return a - b;
	}

	template<typename T>
	T multiply( T a, T b )
	{
		return a * b;
	}

	template<typename T>
	T divide( T a, T b )
	{
		return a / b;
	}
};
inline auto arithmetic = std::make_shared<c_arithmetic>( );