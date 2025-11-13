#include <iostream>
using namespace std;

int main(){
	int count0 = 0, count1 = 0, result = 0;
	string s;
	cout<<"Enter a binary string: ";
	cin>>s;
	for(int i = 0;i < s.size();i++){
		if(s[i] == '0'){
			count0++;
		}
		else{
			count1++;
		}
		if(count0 == count1){
			result++;
		}
	}
	cout<<"Maximum number of substrings possible: "<<result<<endl;
}
