#include <iostream>
#include <vector>
#include <sstream>
using namespace std;
vector<int> createSymmetricMatrix(vector<int> nums, int i) {
    std::vector<int> heck;
    int a = 0;
    for (int q = 0; q < i; q++) {
        int b = 0;
        int x = 0;
        for (int c = 0; c < i; c++){
            if (c <= q) {
                heck.push_back(nums[a]);
                a++;
            } else if (c > q) {
                b = b+x;
                heck.push_back(nums[a+b-1]);
            }
            x++;
        }
    }
    return heck;
}

int main() {
    int i;
    int row = 0;
 std::string tmp;
 std::vector<int> nums;
 std::cout << "Enter size of square matrix (between 1 to 10) ";
 std::cin >> i;
 std::cin.ignore();
 std::cout << "Row " << row << " " << "(" << row + 1 << " elements) : ";
 while(std::getline(std::cin, tmp)) {
     std::stringstream ss(tmp);
     int ti;
     int colum = 0;
     while(ss >> ti) {
        if (colum <= row) {
        colum++;
        nums.push_back(ti);
        }
     } row++;
        if (row < i) {
            std::cout << "Row " << row << " " << "(" << row + 1 << " elements) : ";
        }
        else break;
     }
     std::cout << "Your input data (lower half) for the matrix" << endl;
     for (unsigned int j=0; j<nums.size(); j++) {
     std::cout << nums[j] << " ";
     }
 createSymmetricMatrix(nums, i);
 std::vector<int> re = createSymmetricMatrix(nums, i);
 std::cout << endl;
 std::cout << "Print matrix" << endl;
 int sin = 0;
 //print row
 for (int k = 0; k < i; k++) {
    //print columm
    for (int l = 0; l < i; l++) {
        std::cout << re[sin] << "\t";
        sin++;
    }
    std::cout << endl;
 }
 return 0;
}
