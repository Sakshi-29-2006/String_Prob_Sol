#include <iostream>
#include <string>
using namespace std;
int main(){
	char str[50];
	int freq[256] = {0};
	cout<<"Enter a string: ";
	cin.getline(str,50);
	for(int i = 0;str[i] != '\0';i++){
		char ch = str[i];
		if(ch >= 'A' && ch <= 'Z'){
			ch += 32;
		}
		if(ch != ' '){
			freq[(unsigned char)ch]++;
		}
	}
	cout<<"Duplicate characters are: "<<endl;
	bool found = false;
	for(int i = 0;i < 256;i++){
		if(freq[i] > 1){
			cout<<(char)i<<" ";
			found = true;
		}
	}
	cout<<endl;
	if(!found){
		cout<<"No duplicate characters"<<endl;
	}	
}
