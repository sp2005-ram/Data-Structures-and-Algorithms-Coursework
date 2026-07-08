//Sri Rama Jayam

#include<iostream>
#include<vector>

using namespace std;

int get_nth_fibonacci_number(int n){
	int prev = 0;
	int prevprev = 1;
	int next = 0;
	for (int i = 1; i <= n; ++i){
		next = prev + prevprev;
		prevprev = prev;
		prev = next;
	}
	return next;
}

int main(){
	int n;
	cin>>n;
	cout<<get_nth_fibonacci_number(n)<<endl;
	return 0;
}
