#include<iostream>
#include "commands/init.hpp"

using std::cout;
using std::cerr;
using std::endl;
using std::string;

int main(int argc, char* argv[]) {
    if(argc < 2){
        cerr<<"No command";
        return 1;
    }
    
    string command = string(argv[1]);

    if(command == "init"){
        init_repository();
    }
    else{
        cerr<<"unidentified command";
        return 1;
    }

    return 0;
}