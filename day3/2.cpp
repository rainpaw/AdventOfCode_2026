
#include <iostream>
#include <vector>
#include <string>

int main()
{
    std::vector<std::vector<char>> input;
    std::string s;

    while(std::cin >> s){
        std::vector<char> row(s.begin(),s.end());
        input.push_back(row);
    }

    if(input.empty()) return 0;

    int x1{},y1{},x2{},y2{},ans{};

    std::vector<std::pair<int,int>> trees;

    for(int i{};i<input.size();i++)
    {
        for(int j{};j<input[i].size();j++)
        {
            if(input[i][j]=='#')
                trees.push_back({i,j});
        }
    }

    for(int i{};i<trees.size();i++)
    {
        for(int j{i+1};j<trees.size();j++)
        {
            x1=trees[i].first;
            y1=trees[i].second;

            x2=trees[j].first;
            y2=trees[j].second;

            // First rotation
            int r1=x1+y2-y1;
            int c1=y1+x1-x2;

            int r2=x2+y2-y1;
            int c2=y2+x1-x2;

            if(r1>=0 && r1<input.size() &&
               c1>=0 && c1<input[r1].size() &&
               r2>=0 && r2<input.size() &&
               c2>=0 && c2<input[r2].size())
            {
                if(input[r1][c1]=='#' && input[r2][c2]=='#')
                    ans++;
            }

            // Opposite rotation
            r1=x1-y2+y1;
            c1=y1-x1+x2;

            r2=x2-y2+y1;
            c2=y2-x1+x2;

            if(r1>=0 && r1<input.size() &&
               c1>=0 && c1<input[r1].size() &&
               r2>=0 && r2<input.size() &&
               c2>=0 && c2<input[r2].size())
            {
                if(input[r1][c1]=='#' && input[r2][c2]=='#')
                    ans++;
            }
        }
    }

    std::cout << ans/4;

    return 0;
}
