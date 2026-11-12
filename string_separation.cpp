//to convert string into tokens by any desired char
#include<iostream>
#include<string>

int main(){
    std::string input, bucket = "";
    char delimiter;
    int count = 0;

    std::cout << "Enter any string: ";
    std::getline(std::cin,input);

    std::cout << "Enter any char to slice the string upon its presence: ";
    std::cin.get(delimiter);

    for(std::size_t i = 0; i < input.length(); i++){
        if(input[i]==delimiter){
            if(!bucket.empty()){
                count++;
                std::cout << count << ". " << bucket << "\n";
                bucket.clear();
            }
        }else{
            bucket += input[i];
        }
    }

    if(!bucket.empty()){
        count++;
        std::cout << count << ". " << bucket << "\n";
    }
    return 0;
}

