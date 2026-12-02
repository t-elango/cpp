#include<iostream>
#include<utility>

using namespace std;
int main(){
    string s1,s2,s3;
    cout<<"Enter first string: ";
    cin>>s1;
    cout<<"Second one: ";
    cin>>s2;
    cout<<"Third one: ";
    cin>>s3;

    if(s1>s2) swap(s1,s2);
    if(s2>s3) swap(s2,s3);
    if(s1>s2) swap(s1,s2);

    cout<<s1<<" "<<s2<<" "<<s3<<" \n";
}