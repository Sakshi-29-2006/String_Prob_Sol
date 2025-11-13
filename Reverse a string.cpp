#include <iostream>
using namespace std;
int main(){
	char st[50];
	int s = 0,start,end;
	cout<<"Enter string without spaces: "<<endl;
	cin>>st;
	int i = 0;
	while(st[i] != '\0'){
		s++;
		i++;
	}
	start = 0;
	end = s - 1;
	while(start<=end){
		char temp = st[start];
		st[start] = st[end];
		st[end] = temp;
		start++;
		end--;
	}
	cout<<"Reversed string: "<<st;
}
