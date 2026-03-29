#pragma once
#include <string>
#include <unordered_map>

namespace Utils {

struct Stats {
    size_t originalBytes;
    size_t compressedBytes;
    double compressionRatio;   // compressed / original
    double spaceSaving;        // % saved
    size_t uniqueChars;
    std::string longestCode;
    std::string shortestCode;
};

Stats computeStats(const std::string& originalText,
                   const std::string& bits,
                   const std::unordered_map<unsigned char, std::string>& codes);

void printStats(const Stats& s);
void printCodes(const std::unordered_map<unsigned char, std::string>& codes);

} // namespace Utils
