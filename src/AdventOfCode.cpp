#include <iostream>
#include <string>
#include <vector>

#include "data/day3data.cpp"

long long day3SolutionPt1(){
    long long numSquares = 0;

    for(int row = 0; row < data.size(); row++){
        std::string line = data[row];
        std::vector<int> hashPos;

        for (int charPos = 0; charPos < line.size(); charPos++){
            if (line[charPos] == '#'){
                hashPos.push_back(charPos);
            }
        }

        for (int i = 0; i < hashPos.size(); i++){
            for (int j = i + 1; j < hashPos.size(); j++){
                int hashOne = hashPos[i];
                int hashTwo = hashPos[j];
                int distance = abs(hashOne - hashTwo);

                if (row+distance >= data.size()){
                    break;
                }
                else if (data[row + distance][hashOne] == '#' && data[row + distance][hashTwo] == '#'){
                    numSquares++;
                }
            }
        }
    }

    return numSquares;
}


int main(){
    std::cout << "Number of squares is: " << day3SolutionPt1();
    return 0;
}
