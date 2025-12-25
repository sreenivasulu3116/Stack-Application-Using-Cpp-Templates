#include<iostream>
using namespace std;
#define SIZE 5
template<class T>
class STACK
{
	static int TOP;
	T stk[SIZE];
	public:
	STACK()
	{
		TOP=-1;
	}
	void push()
	{
		if(TOP >= SIZE-1)
		{
			cout<<"STACK Overflow"<<endl;
			return;
		}
		T num;
		cout<<"TYPE : "<<typeid(T).name()<<endl;
		cout<<"Enter the data"<<endl;
		cin >>num;
		stk[++TOP]=num;
		cout<<"DATA inserted "<<endl;
	}
	////////////////////////////////////////////////////////
	void pop()
	{
		if(TOP <= -1)
		{
			cout<<"STACK Underflow"<<endl;
			return;
		}
		cout<<"DATA deleted "<<stk[TOP--]<<endl; 
	}
	//////////////////////////////////////////////////////////
	void display()
	{
		if(TOP<=-1)
		{
			cout<<"STACK is empty"<<endl;
			return;
		}
		int i=0;
		for(i=0;i<=TOP;i++)
			cout<<stk[i]<<" ";
		cout<<endl;
	}
	////////////////////////////////////////////////////////////
	void delete_all()
	{
		int i;
		for(i=TOP;i>-1;i--)
			cout<<"deletd "<<stk[TOP--]<<endl;
	}
};

template<class T>
int STACK<T>::TOP;
