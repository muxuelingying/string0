#include <iostream>
#include <cstring>
#include <string>
using namespace std;
int main()
{
	//C
	char A[20] = {0};
	char str[15] = { 'l', 'e', 't', 't', 'e', 'r', 's', '\0' };
	char let[30] = "hello world";
	cout << strlen(let) << endl;
	strncpy_s(A, let, 11);//在A里面复制let的前11位
	A[10] = '\0';
	strncat_s(let, str, 6);//在let后面拼接str
	cout << A << endl;
	cout << let << endl<<'\n';

	//C++
	string s1 = "hello";
	string s2 = "world";
	s1 += " ";
	s1 += s2;
	cout << s1.length() << endl;
	string sub = s1.substr(6, 5);// 索引6开始截取5个字符：world
	s1.insert(5, ",");  // 插入,
	cout << sub << endl;
	cout << s1 << endl;
}