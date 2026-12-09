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

// 订正：
// 空数组必须先判断 n==0 再读 a[0]，否则越界
// 空数组调用用 nullptr，不能传一个 int
bool max_of(const int* a, int n, int& out)
{
	if (n == 0) return false;
	int best = a[0];
	for (int i = 1;i < n;i++)
	{
		best = (a[i] > best) ? a[i] : best;
	}
	out = best;
	return true;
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

	int a[] = { 3,-4,7,0 };
	int b[] = { -1,-8,-2 };

	int out;
	if(max_of(a, 4, out))std::cout << out << "\n";
	if (max_of(b, 3, out))std::cout << out << "\n";
	if (max_of(nullptr, 0, out))std::cout << out << "\n";
}
