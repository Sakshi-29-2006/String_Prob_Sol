#include <iostream>
#include <set>
using namespace std;

void permute(string &s, int l, int r, set<string>& result){
	if(l == r){
		result.insert(s);
		return;
	}
	for(int i = l;i <= r;i++){
		swap(s[l],s[i]);
		permute(s,l+1,r,result);
		swap(s[l],s[i]);
	}
}

int main(){
	string s;
	cout<<"Enter a string: ";
	cin>>s;
	
	set<string> result;
	
	permute(s,0,s.size() - 1,result);
	
	cout<<"All permutations: "<<endl;
   	set<string>::iterator it;
    for (it = result.begin(); it != result.end(); ++it) {
        cout << *it << " ";
    }
}
