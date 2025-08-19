#include <iostream>

void print(int x)
{
	std::cout << x << '\n';
}

int main()
{
	print( static_cast<int>(5.5) ); // explicitly convert double value 5.5 to an int

    char ch{ 97 }; // 97 is ASCII code for 'a'
    // print value of variable ch as an int
    print(static_cast<int>(ch));

    std::cout << "Enter a single character: ";
    char x{};
    std::cin >> x;

    int c{ x };

    std::cout << "You entered: '" << x << "', which has ASCII code " << static_cast<int>(x) << ".\n";

	return 0;
}