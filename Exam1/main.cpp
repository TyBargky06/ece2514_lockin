//Strings are error prone 

#include <iostream>
#include <vector>
#include <string>
#include <cctype>
//RUN CODE: 
/**
 * g++ -std=c++17 -Wall main.cpp -o dma.exe
 * .\dma.exe
 * 
 */
using std::vector; //// lets me write vector instead of std::vector all the time and repeating myself 
using std::string;
using namespace std; //// lets me write cout or cin instead of std::cout or std::cin all the time and repeating myself

double calculateBill(int num){
    if (num < 0){
        return -1; 
    }
    double bill = 0; 
    if(num <= 100){
        bill = num * (.10);
    }
    else if (num <= 200){
        bill = 10.00 + (num - 100) * .15;
    }
    else{
        bill = 25.00 + (num - 200) * .25; 
    }

    return bill; 
    
}

int main(){

    double bill = calculateBill(250);
    cout<< bill << endl; 
    return 0; 
}