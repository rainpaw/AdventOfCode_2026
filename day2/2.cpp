#include <iostream>
#include <vector>
#include <string>

int main()
{
    std::string s = "roygbv";

    char n{};
    std::vector<char> input;
    std::vector<int> freq(6, 0);

    while(std::cin >> n){
        input.push_back(n);
        freq[s.find(n)]++;
    }

    int idx{};
    int c{};
    int pos{};

    while(idx < input.size()){
        for(int d = 6; d >= 1; d--){
            int target = (pos + d) % 6;

            if(freq[target] > 0){
                freq[target]--;
                pos = target;
                c += d;
                idx++;
                break;
            }
        }
    }

    std::cout << c;

    return 0;
}
