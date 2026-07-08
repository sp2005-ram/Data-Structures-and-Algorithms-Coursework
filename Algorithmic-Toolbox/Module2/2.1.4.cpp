//Sri Rama Jayam

#include<iostream>
#include<vector>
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
	long long int n;
	cin>>n;
	n = (n+2)%60; //Pisano period - the last digit of sums repeats every 60 numbers
	int last_digit = get_last_digit(n);
	if (last_digit == 0){
		cout<<9<<endl;
	}
	else{
		cout<<last_digit-1<<endl;
	}
	return 0;
}
