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

class Buffer {
public:
	Buffer(int n) :Data_(new int[n]), n_(n){}
	~Buffer() {delete[] Data_;}
	Buffer(const Buffer& other);
	int& operator[](int i);
	const int& operator[](int i) const { return Data_[i]; }
	Buffer& operator = (const Buffer&) = delete; // 禁止赋值，两个已存在的对象不能 c = a。
	int size() const { return n_; }
	void fill(int value);
	bool at(int i, int& out) const;
private:
	int* Data_;
	int n_;
};

int& Buffer::operator[](int i) {
	return Data_[i];
}

// 更正：拷贝构造先按 other.n_ 申请新数组，再逐个复制，循环方向是从 other 抄进自己
Buffer::Buffer(const Buffer& other) : Data_(new int[other.n_]), n_(other.n_) {
	for (int i = 0; i < n_; i++) Data_[i] = other.Data_[i];
}

void Buffer::fill(int value) {
	for (int i = 0; i < n_; i++)
	{
		Data_[i] = value;
	}
	return;
}
// 更正：声明和定义补上 const
bool Buffer::at(int i, int& out) const {
	if (i < 0 || i >= n_) return false;
	out = Data_[i];
	return true;
}

class Shape {
public:
	virtual double area() const = 0;
	virtual ~Shape() = default;
};

class Circle : public Shape {
public:
	Circle(int r) : r_(r) {}
	// 析构打印补了换行
	~Circle() override { std::cout << "~Circle\n"; }
	double area() const override { return (r_ * r_ * pi); }
private:
	int r_;
	double pi = 3.1415;
};

class Rectangle : public Shape {
public:
	Rectangle(int high, int wide) : high_(high), wide_(wide) {}
	double area() const override { return (high_ * wide_); }
private:
	int high_;
	int wide_;
};

// ShapeHolder 不继承 Shape，析构在块结束时执行。
class ShapeHolder {
public:
	explicit ShapeHolder(Shape* p) : p_(p) {}
	~ShapeHolder() { delete p_; }
	ShapeHolder(const ShapeHolder&) = delete;
	ShapeHolder& operator=(const ShapeHolder&) = delete;
	Shape* get() const { return p_; }
private:
	Shape* p_;
};

int sum_of(const int* a, int n)
{
	int i = 0;
	int sum = 0;
	while (i<n)
	{
		sum += *(a + i);
		++i;
	}
	return sum;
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

	Buffer buf(3);
	buf.fill(22);
	buf[1] = 7;
	int v = -1;
	buf.at(1, v);
	std::cout << v << "\n";

	Circle r(20);
	Shape& s = r;
	std::cout << "area " << s.area() << "\n";

	int sum1[] = { 1,2,3 };
	int sum2[] = {-1,4};
	std::cout << "sum " << sum_of(sum1, 3) << "\n";
	std::cout << "sum " << sum_of(sum2, 2) << "\n";
	std::cout << "sum " << sum_of(nullptr, 0) << "\n";

	{
		Circle a(1);
		Circle b(2);
		Shape* ps[2] = { &a, &b };
		ps[0] = ps[1];
		for (int i = 0; i < 2; ++i)
			std::cout << "area " << ps[i]->area() << "\n";
	}

	Shape* pc = new Circle(2);
	std::cout << "area " << pc->area() << "\n";
	delete pc;

	{
		ShapeHolder h(new Circle(1));
		std::cout << "area " << h.get()->area() << "\n";
	}

	{
		Buffer a2(2);
		a2.fill(1);
		a2[0] = 4;
		Buffer b2(a2);
		b2[0] = 9;
		std::cout << a2[0] << "\n";
		std::cout << b2[0] << "\n";
	}

	Rectangle rect(3, 4);
	Shape& s2 = rect;
	std::cout << "area " << s2.area() << "\n";

	{
		Buffer buf2(3);
		buf2.fill(8);
		const Buffer& cb = buf2;
		std::cout << cb[0] << "\n";
	}
}
