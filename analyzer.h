#ifndef ANALYZER_H
#define ANALYZER_H

#include <string>

struct TextAnalysisResult {
    std::string originalText;
    std::string cleanedPalindromeText;
    bool isPalindrome = false;
    int totalChars = 0;
    int letterCount = 0;
    int digitCount = 0;
    int spaceCount = 0;
    int punctuationCount = 0;
    int wordCount = 0;
    std::string longestWord;
};

std::string normalizeForPalindrome(const std::string& input);
bool checkPalindrome(const std::string& normalized);
TextAnalysisResult analyzeText(const std::string& input);

#endif