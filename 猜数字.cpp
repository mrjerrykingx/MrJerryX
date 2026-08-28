#include<bits/stdc++.h>
using namespace std;
int d,s,r;
long double x;
string a;
int main(){
	cout<<"请输入（about）或（next)"<<endl;
	cin>>a; 
	if(a=="about"){
		cout<<"About"<<endl;
		cout<<"猜数字"<<endl;
		cout<<"一款娱乐游戏"<<endl;
		cout<<"作者:"<<endl;
		cout<<"Mr.Jerry"<<endl;
		cout<<"站点:"<<endl;
		cout<<"https://github.com/Mr.Jerry"<<endl;
	}
	if(a=="next"){
		cout<<"请主持人输入1~100的数字"<<endl;
		cin>>x;
		if(x>100 || x<1 ){
			cout<<"Error!"<<endl;
			return 0;
		}
		if(x<100 && x>1){
			cout<<"成功!"<<endl;
		}
		for(d=0;d<=50;d++){
			cout<<" "<<endl;
		}
		cout<<"请挑战者猜"<<endl;
		while(s!=x) {
			cin>>s;
			if(s<x){
				cout<<"猜小了"<<endl;
				r=r+1;
			}
			if(s>x){
				cout<<"猜大了"<<endl; 
				r=r+1;
			}
		}
		cout<<"猜中了!"<<endl;
		cout<<"一共猜了"<<r<<"次" ; 
	}
   return 0;
}

