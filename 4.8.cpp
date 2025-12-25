#include<iostream>
#include<cstring>
#include<cmath>
using namespace std;
int parseHex(const char* const hexString)
{
	int len = strlen(hexString);
		int result=0;
		for (int i = 0; i < len; i++)
		{
			char c = toupper(hexString[i]);
			int v;
			if(hexString[i]>='0'&&hexString[i]<='9')
			{
				v = c - '0';
			}
			else if (c >= 'A' && c <= 'F')
			{
				v = 10 + (c - 'A');
			}
			else {
				return 0;
			}
			result = result * 16 + v;
		}
		return result;
}
int main()
{
	char hexString[100];
	cout << "请输入十六进制字符串：";
	cin >> hexString;
	int dN = parseHex(hexString);
	cout << "转换后的十进制数:" << dN << endl;
	return 0;
}
