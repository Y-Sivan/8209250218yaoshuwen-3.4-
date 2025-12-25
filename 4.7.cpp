#include<iostream>
#include<cstring>
#include<cctype>
using namespace std;
int indexOf(const char* s1, const char* s2)
{
	int len1 = strlen(s1);
	int len2 = strlen(s2);
	if(len1==0|| len1 > len2)
	{
		return -1;
	}
	if(s1==nullptr||s2==nullptr)
	{
		return-1;
	}
	for (int i = 0; i <= len2 - len1; i++)
	{
		if (strncmp(s2 + i, s1, len1) == 0)
		{
			return i;
		}
		
	}
	return -1;
}
int main()
{
	char s1[100], s2[200];
	cout << "请输入子串s1：";
	cin >> s1;
	cout << "请输入主串s2：";
	cin >> s2;
	int p = indexOf(s1, s2);
	if (p != -1)
	{
		cout << "子串首次匹配的下标：" << p << endl;
	}
	else {
		cout << "s1不是s2的子串" << endl;
	}
	return 0;
}