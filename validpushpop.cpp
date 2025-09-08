#include<iostream>
using namespace std;

bool vss(int push[],int pop[],int n)
{
	int s[10],top=-1,j=0;
	for(int i=0;i<n;i++)
	{
		s[++top]=push[i];
		
		while(top>=0 && s[top]==pop[j]){
			top--;
			j++;
		}
	}
	return top == -1;
}

int main()
{
	int max=5;
	int push[max],pop[max];
	cout<<"Enter push array [max=5]\n";
	for(int i=0;i<max;i++)
	cin>>push[i];
	cout<<"Enter pop array [max=5]\n";
	for(int i=0;i<max;i++)
	cin>>pop[i];
	if(vss(push,pop,max))
	cout<<"1";
	else
	cout<<"0";
}
