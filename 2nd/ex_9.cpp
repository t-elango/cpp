#include<iostream>
#include<string>

int main(){
    std::string word;
    std::cout<<"Enter a word: ";
    std::cin>>word;

    for(char& ch : word){
        if(ch>='A' && ch<='Z'){
            ch+=32;
        }
    }

    if(word=="Zero"){
        std::cout<<"0\n";
    }else if(word=="one"){
        std::cout<<"1\n";
    }else if(word=="two"){
        std::cout<<"2\n";
    }else if(word=="three"){
        std::cout<<"3\n";
    }else{
        std::cout<<"Stupid Computer!\n";
    }
}