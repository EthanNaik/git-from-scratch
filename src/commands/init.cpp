#include<iostream>
#include<filesystem>

using std::cout;
using std::endl;

void init_repository() {
    cout << "Initializing Git repository..." << endl;
    
    std::filesystem::create_directory(".git");
    //std::filesystem::create_directories(".git/HEAD");
    std::filesystem::create_directories(".git/objects");
    std::filesystem::create_directories(".git/refs");

    cout << "Git Repository Initialized." << endl;
}