#include <iostream>
#include <vector>
using namespace std;

void solve(string str,string output,int index,vector<string>& ans){
	if(index >= str.length()){
		if(output.length() > 0)
			ans.push_back(output);
		return;
	}
	
	solve(str,output,index+1,ans);
	char ele = str[index];
	output.push_back(ele);
	solve(str,output,index+1,ans);
}

int main() {
    string str;
    cout << "Enter string: ";
    cin >> str;

    vector<string> ans;
    string output = "";
    int index = 0;

    solve(str, output, index, ans);

    cout << "\nAll subsequences:\n";
    for(int i = 0;i < ans.size();i++){
    	cout<<ans[i]<<" ";
	}
}
