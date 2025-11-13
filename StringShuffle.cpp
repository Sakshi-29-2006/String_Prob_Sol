#include <iostream>
#include <algorithm>
using namespace std;

bool isValid(string s1,string s2,string shuffle){
	if(shuffle.length() != (s1.length() + s2.length())){
		return false;
	}
	
	string combined = s1 + s2;
	sort(combined.begin(),combined.end());
	sort(shuffle.begin(),shuffle.end());
	return (combined == shuffle);
}

int main(){
	string s1,s2,shuffle;
	cout<<"Enter first string: ";
	cin>>s1;
	cout<<"Enter second string: ";
	cin>>s2;
	cout<<"Enter shuffled string: ";
	cin>>shuffle;
	if(isValid(s1,s2,shuffle)){
		cout<<"YES"<<endl;
	}
	else{
		cout<<"NO"<<endl;
	}
}
