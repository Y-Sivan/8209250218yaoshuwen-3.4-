#include<iostream>
using namespace std;
int main()
{
	int num[10];
	int dis[10];
	int count = 0;
	cout << "Enter ten numbers:" ;
	for(int i=0;i<10;i++)
	{
		cin >> num[i];
		bool isnew = true;
		for(int j=0;j<count;j++)
		{
			if (num[i] == dis[j])
			{
				isnew = false;
				break;
		    }
		}
		if (isnew)
		{
			dis[count++] = num[i];
		}
	}
	cout << "The distinct numbers are:";
	for (int i = 0; i < count; i++) {
		cout << dis[i] << " ";
	}
	return 0;
}

