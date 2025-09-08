#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char str[100];
	cout<<"Enter a string\n";
	gets(str);
	int shift;
	cout<<"Enter shift value\n";
	cin>>shift;

	for(int i=0;str[i]!='\0';i++)
	{
		str[i]= (str[i]-'A'+shift)%26+'A';
	}
	cout<<str;
	
}
