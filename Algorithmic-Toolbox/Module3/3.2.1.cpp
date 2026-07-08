//Sri Rama Jayam

#include<iostream>

using namespace std;

int get_min_coins(int n){
	int t_coins = n/10;
	int f_coins = (n-10*t_coins)/5;
	int o_coins = (n-10*t_coins-5*f_coins);
	return t_coins+f_coins+o_coins;
}

int main(){
	int n;
	cin>>n;
	cout<<get_min_coins(n)<<endl;
	return 0;
}
