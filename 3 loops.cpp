#include<iostream>
using namespace std;
int main() {
    int n = 5;  // You can change the value of 'n' to adjust the size of the triangle

    for (int i = 1; i <= n; ++i) {
        // Print spaces
        for (int j = i-1; j>0; j--) {
            std::cout << " ";
        }

        // Print asterisks
        for (int k=5; k>=i; k--) {
            std::cout << "*"<<" ";
        }

        // Move to the next line after each row
        std::cout << std::endl;
    }

    return 0;
}
