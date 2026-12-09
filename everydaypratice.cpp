#include <string>
#include <iostream>
#include <utility>

using namespace std;

std::string reverse_copy(std::string input)
{
	string output = input;
	int num = output.size();
	if (num < 2) return output;
	char* left;
	char* right;
	left = &output[0];
	right = left + num - 1;
	
	while (left<right)
	{
		std::swap(*left,*right);
		++left;
		--right;
	}

	return output;
}

int main() 
{
	std::string input1 = "hello";
	std::string output1;
	output1 = reverse_copy(input1);
	std::cout << output1 << "\n";

	std::string input2 = "ab";
	std::string output2;
	output2 = reverse_copy(input2);
	std::cout << output2 << "\n";

	std::string input3 = "";
	std::string output3;
	output3 = reverse_copy(input3);
	std::cout << output3 << "\n";

}
