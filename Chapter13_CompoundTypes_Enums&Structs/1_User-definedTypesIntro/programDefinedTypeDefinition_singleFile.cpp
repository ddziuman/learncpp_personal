struct Fraction // struct type definition for Fraction. Usually such types are Capitilized
{
	int numerator {};
	int denominator {};
};

// Now we can make use of our Fraction type
int main()
{
	Fraction f { 3, 4 }; // object 'f' of struct type Fraction is instantiated and initialized

	return 0;
}