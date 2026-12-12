
#include <iostream>
#include <vector>
#include <string>

int main()
{
    std::string s = "roygbv";

    char n{};
    std::vector<char> input;

    while(std::cin >> n){
        input.push_back(n);
    }

    int idx{};
    int c{};
    int pos{};

    while(idx < input.size()){
        pos = (pos + 1) % 6;
        c++;

        if(s[pos] == input[idx]){
            idx++;
        }
    }

    std::cout << c;
    return 0;
}
