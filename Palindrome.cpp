#include <iostream>
using namespace std;
int main(){
	char st[50];
	int s = 0,start,end;
	bool isPalindrome = true;
	cout<<"Enter string without spaces: "<<endl;
	cin>>st;
	int i = 0;
	while(st[i] != '\0'){
		s++;
		i++;
	}
	start = 0;
	end = s - 1;
	while(start<end){
		if(st[start] != st[end]){
			isPalindrome = false;
			break;
		}
		start++;
		end--;
	}
	if(isPalindrome){
		cout<<"Palindrome"<<endl;
	}
	else{
		cout<<"Not a palindrome"<<endl;
	}
}
