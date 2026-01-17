#include <iostream>
using namespace std;
int main(){
	setlocale(LC_ALL,"Turkish");
	int i,s,c=1;
	cout<<"Sayýyý girin=";
	cin>>s;
	for(i=1;i<=s;i++){
		c=c*i;
		
	}
	cout<<"Sayýnýn faktöriyeli="<<c;
	
	
	
	
	return 0;
}
