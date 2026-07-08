//Sri Rama Jayam

#include<iostream>
#include<cmath>

using namespace std;

int get_last_digit(long long int n){
	int prev = 0;
	int prevprev = 1;
	int next = 0;
	for (int i = 1; i <= n; ++i){
		next = (prev%10 + prevprev%10)%10;
		prevprev = prev;
		prev = next;
	}
	return next;
}

int main(){
	long long int m, n;
	cin>>m>>n;
	m = (m+1)%60;
	n = (n+2)%60;
	int lm = get_last_digit(m);
	int ln = get_last_digit(n);
	int res = ln-lm;
	if (res < 0){
		cout<<10+res<<endl;
	}
	else{
		cout<<res<<endl;
	}
	return 0;
}
