#include <iostream>
using namespace std;
int main(){
	float num1,num2;
	char oper;
	switch(oper){
		cout<<"enter first number";
		cin>>num1;
		cout<<"enter second number";
		cin>>num2;
		case'+':
			cout<<"sum is:"<<num1+num2<<endl;
			break;
		case'-':
			cout<<"subtract is :"<<num1-num2<<endl;
			break;
		case'*':
			cout<<"Multiplication is:"<<num1*num2<<endl;
			break;
		case'/':
			cout<<"Division is:"<<num1/num2<<endl;
//			if(num2 !=0)
//			cout<<"result :"<<num1/num2<<endl;
//			else
//			cout<<"Error! Division not allowed."<<endl;
			break;
			default:
//				cout<<"invalid operator!"<<endl;
//	}
return 0;
//}