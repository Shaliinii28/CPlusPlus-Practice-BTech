#include<iostream>
using namespace std;
class value
{
public:
int a;
void input()
{
cout<<"Enter a Number : ";
cin>>a;
}
};
void swap_cv(value m, value n)
{
cout<<"\n";
cout<<"1. Call by value\n \n";
cout<<"Value of m before swapping = "<<m.a<<endl;
cout<<"Value of n before swapping = "<<n.a<<endl;
int temp;
temp = m.a;
m.a = n.a;
n.a = temp;
}
void swap_cr(value& m, value& n)
{
cout<<"\n";
cout<<"2. Call by reference\n \n";
cout<<"Value of m before swapping = "<<m.a<<endl;
cout<<"Value of n before swapping = "<<n.a<<endl;
int temp;
temp = m.a;
m.a = n.a;
n.a = temp;
}
void swap_ca(value* m, value* n)
{
cout<<"\n";
cout<<"3. Call by address\n \n";
cout<<"Value of m before swapping = "<<m->a<<endl;
cout<<"Value of n before swapping = "<<n->a<<endl;
int temp;
temp = m->a;
m->a = n->a;
n->a = temp;
}
int main()
{
	cout<<"Name: Birashalynee Suthahar\n";
	cout<<"Roll No.: 31\n";
	cout<<"Register No.: 20220031\n \n";
value ob1,ob2;
ob1.input();
ob2.input();
swap_cv(ob1,ob2);
cout<<"Value of m after swapping = "<<ob1.a<<endl;
cout<<"Value of n after swapping = "<<ob2.a<<endl;
swap_cr(ob1,ob2);
cout<<"Value of m after swapping = "<<ob1.a<<endl;
cout<<"Value of n after swapping = "<<ob2.a<<endl;
swap_ca(&ob1,&ob2);
cout<<"Value of m after swapping = "<<ob1.a<<endl;
cout<<"Value of n after swapping = "<<ob2.a<<endl;
return 0;
}