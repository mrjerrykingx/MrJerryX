#include<bits/stdc++.h>
using namespace std;
long int x;
int y,v;
string a,b,c,d; 
int main(){
	cout<<"请输入(next)以继续"<<"或键入(about)继续"<<endl;
	cin>>a;
	if(a=="about"){
		cout<<"About"<<endl; 
		cout<<"KX超大文件模拟下载器,是一款解压模拟下载器"<<endl;
		cout<<"看着会下载，但实则并不会占电脑内存，请放心体验" <<endl;
		cout<<"关于作者："<<endl;
		cout<<"Mr.Jerry" <<endl;
		cout<<"站点："<<endl;
		cout<<"https://github.com/Mr.Jerry/release" <<endl;
		cout<<"https://youtube.com/Jerry King Zhang"<<endl;
		cout<<"喜欢的话就在YouTube上为我订阅吧!"<<endl;
		cout<<"感谢各位股东们的支持!"; 
	} 
	if(a=="next"){
		cout<<"①请输入存储盘符：";
		cin>>b;
		cout<<"②请输入生成的数据类型，键入数据包 or 乱码文本"<<endl;
		cin>>c;
		cout<<"③请输入生成文件大小（最大只能2147483647GB）";
		cin>>x;
		cout<<"恭喜你!你已经完成所有设置!接下来就是解压时刻!"<<endl; 
		cout<<"盘符："<<b<<endl;
		cout<<"数据类型："<<c<<endl;
		cout<<"大小"<<x<<"GB"<<endl; 
		cout<<"速度100000000000000000000000000000Mps"<<endl;
		cout<<"请键入（Enter)以继续"<<endl;
		cin>>d;
		if(d=="Enter"){
			cout<<"Loading.....";
			for(y=0;y<=999;y++){
				cout<<"...";
			}
			cout<<"                                           "<<endl;
			for(v=v;v<=x;v++){
				cout<<"Downloading......OK"<<endl;
			}
			cout<<"完成!";
		} 
		if(d!="Enter"){
			cout<<"指令错误!";
		}
	}
	return 0;
}

