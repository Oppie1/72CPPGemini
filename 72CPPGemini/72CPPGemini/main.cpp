#include<iostream>
#include<string>
using namespace std;



//C++ String manipulation tutorial
// 
//These functions need to be memorized as they are used often
// These funcions need to be memorized as they are used often
//Remeber: string objects are essentially dynamic arrays of characters
// 
// Key concepts:
// 1. find/rfind: Search for substrings and return their index location
// 2. swap: Efficiently exchanges the contents of two string object
// 3. substr: Creates a new string by extracting a specific portion of an existing string
//



int main() {

	//Topic 1: finding substrings (find a& rfind)

	//Whenever we are finding a substring, the function returns the location (index) in the string.
	//Unlike human counting (1,2,3), C++ utilizes 0-based indexing (0,1,2)
	string s1("ham is spam oh yes I am! ");
	cout << s1.rfind("am") << endl;

	//Notes:
	//-s1.find("am"): Searches from left to right. Finds the first "am" in "ham" at index 1
	// -s1.rfind("am"): Searches from right to left (reverse find). Finds the last "am" at index 21
	// -Indices allow us to locate specific data within tex
	// 
	// Topic 2: The Swap Function
	// 
	// The swap function is used to exchange values between two string variables
	// This is often used in sorting algorithems (like bubble sort) or data management
	

	string one("apples");
	string two("beans ");

	cout << "---String Swap Demo---" << endl;
	cout << "Before swap: " << one << two << endl;//Prints "apples beans" in that order

	//The operation:
	//'one' is the object invoking the method. two is the parameter passed to it
	//Effectively: one takes two's content, and two takes one's content
	one.swap(two);

	cout << "After swap: " << one << two << endl;//Now prints "beans apples "

	//-----------------------------------------------------------------------------
	//Topic 3: Substring (substr)
	//The substr function extracts a specific portion of a string
	//Syntax: stringVariable.substr(startingIndex, length);

	//Note: Variable renamed to s3 (from s1) to avoid conflict with the variable in Topic 1

	string s3("omg I think I am preggy!!");

	cout << "--- String substr Demo---" << endl;
	cout << "Original string: " << s3 << endl;

	//Explanation of parameters:
	//1st Parameter (17): The starting index. This is where the extraction begins (the letter 'p')
	// 2nd Parameter (7): The length. We count 7 characters forward from the start index
	// (p-r-e-g-g-y-!) -> 7 characters
	// 
	cout << "Extracted: " << s3.substr(17, 7) << endl;

	//This creates a smaller string from a bigger string without altering the original
	//Used frequently for parsing inputs(e.g., getting a username from an email address
	//
}

