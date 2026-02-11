
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
class Solution{
public:
bool isValid(string str){
stack<char>st;
for(int i=0;i<str.size();i++){
    if(str[i]=='{'|| str[i]=='('|| str[i]=='['){//opening
        st.push(str[i]);
    }
    else{//closing
if(st.size()==0){
    return false;
}
else{
    if(st.top()=='(' && str[i]==')'  ||
      st.top()=='{' && str[i]=='}'     || 
            st.top()=='[' && str[i]==']' ){
               st.pop();
    }
    else{   //no matches
    return false;
    }
}
    }
}
return st.size()==0;
}
};




int main(){
Solution s;

    string str;
    cout << "Enter brackets string: ";
    cin >> str;

    if (s.isValid(str)) {
        cout << "Valid parentheses\n";
    } else {
        cout << "Invalid parentheses\n";
    }

    return 0;
}