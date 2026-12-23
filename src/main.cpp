#include <cctype>
#include <string>
#include "miniaudio.h"
#include <algorithm>
// #include "main.h"

class Audio {

};

std::string makeUppercase(std::string& g) {
    std::transform(g.begin(), g.end(), g.begin(), [](unsigned char c) {
        return toupper(c);
    });
    return g;
};

class Word {

};

int main() {

}