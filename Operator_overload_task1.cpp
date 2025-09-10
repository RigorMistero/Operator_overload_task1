#include <iostream>

class Fraction
{
private:
	int numerator_;
	int denominator_;

public:
	Fraction(int numerator, int denominator)
	{
		numerator_ = numerator;
		denominator_ = denominator;
	}

	bool check1() 
	{
		if (numerator_ == denominator_) return true;
	}
	
	bool operator== (Fraction some_arg) { return check1() == some_arg.check1();  }
	bool operator!= (Fraction some_arg) { return !(*this == some_arg);			 }
	bool operator> (Fraction some_arg)  { return check1() > some_arg.check1();   }
	bool operator< (Fraction some_arg)  { return some_arg > *this;				 }
	bool operator<= (Fraction some_arg) { return !(*this > some_arg);			 }
	bool operator>= (Fraction some_arg) { return !(*this < some_arg);			 }
	
};

int main()
{
	Fraction f1(4, 3);
	Fraction f2(6, 11);

	std::cout << "f1" << ((f1 == f2) ? " == " : " not == ") << "f2" << '\n';
	std::cout << "f1" << ((f1 != f2) ? " != " : " not != ") << "f2" << '\n';
	std::cout << "f1" << ((f1 < f2) ? " < " : " not < ") << "f2" << '\n';
	std::cout << "f1" << ((f1 > f2) ? " > " : " not > ") << "f2" << '\n';
	std::cout << "f1" << ((f1 <= f2) ? " <= " : " not <= ") << "f2" << '\n';
	std::cout << "f1" << ((f1 >= f2) ? " >= " : " not >= ") << "f2" << '\n';
	return 0;
}