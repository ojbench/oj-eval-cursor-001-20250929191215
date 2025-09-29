#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // 测试几个样例
    cout << "Testing solution..." << endl;
    
    // 测试样例1: 3 2 -> 5
    cout << "Test 1: 3 2" << endl;
    system("echo '3 2' | ./solution");
    
    // 测试样例2: -1 0 -> -1  
    cout << "Test 2: -1 0" << endl;
    system("echo '-1 0' | ./solution");
    
    // 测试样例3: 1000 -1000 -> 0
    cout << "Test 3: 1000 -1000" << endl;
    system("echo '1000 -1000' | ./solution");
    
    return 0;
}