//Sri Rama Jayam

#include<iostream>

using namespace std;

long long int get_gcd(long long int a, long long int b){
	while (b > 0){
		long long int temp = b;
		b = a%b;
		a = temp;
	}
	return a;
}

int main(){
	long long int a,b;
	cin>>a>>b;
	long long int gcd = get_gcd(a,b);
	long long int prod = 1LL*a*b;
	long long int lcm = prod/gcd;
	cout<<lcm<<endl;
	return 0;
}

