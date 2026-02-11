#include<iostream>
using namespace std;

struct Base {
    string chars;
    int num;
};


int main(){
  string  chars[7] ={"a","a","b","b","c","c","c"};
int num[3]={0};
int n=7;
int j=0;
Base base[3];

for(int i=0;i<n;){
    string present=chars[i];
    int count=0;
    while(i<n && present==chars[i]){
count++;
i++;
    }

base[j].chars = present; // group character
        base[j].num = count;     // group count
        j++;
    }

    // Output
    for(int i=0;i<3;i++){
        cout << base[i].chars << " " << base[i].num << endl;
    }
//cout<<count;






  
  
}
