#include<bits/stdc++.h>
#include<cstdlib>
#include<ctime>
using namespace std;
int x,d,r;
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
		srand(time(0));
		x=rand()% 100+1;
		cout<<"请挑战者猜"<<endl;
		while(d!=x){
			cin>>d;
			if(d<x){
				cout<<"猜小了"<<endl;
				r=r+1;
			}
			if(d>x){
				cout<<"猜大了"<<endl;
				r=r+1; 
			}
		}
		cout<<"猜中了!"<<endl;
		cout<<"一共猜了"<<r<<"次"; 
	}
   return 0;
}

