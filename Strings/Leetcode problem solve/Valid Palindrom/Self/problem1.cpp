#include<iostream>
#include<vector>
using namespace std;


bool palindrom(string s){
// bool isvalid=true;
    //string s="Ac3?e3c&a";
    int st=0;
    int end=s.size()-1;
    while(st<end){
        if(!isalpha(s[st])){
            st++;
        }
       else if(!isalpha(s[end])){
        end--;
    }
    else{
if(tolower(s[st])!=tolower(s[end])){
    return false;
break;
 st++;
    end--;
}
 st++;
    end--;


    }
}
return true;
}

int main(){
    string s="Ac3?e3c&a";
   int ans= palindrom(s);

   if(ans==1){
    cout<<"Yes it is palindrom";
   }
   else{
    cout<<"it is not palindrom";
   }

}
