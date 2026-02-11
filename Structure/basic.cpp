#include<iostream>
using namespace std;
typedef struct employee{
int eId;
char FavChar;
float Salary;

}ep;
int main(){
 ep harry;
 ep osman;
harry.eId=1;
harry.FavChar='a';
harry.Salary=5000;
cout<<harry.Salary;
}