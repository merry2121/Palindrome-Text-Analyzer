#include "analyzer.h"
#include <cctype>
#include <sstream>

std::string normalizeForPalindrome(const std::string& input) {
    std::string cleaned;
    for (unsigned char ch : input) {
        if (std::isalnum(ch)) {
            cleaned.push_back(static_cast<char>(std::tolower(ch)));
        }
    }
    return cleaned;
}

bool checkPalindrome(const std::string& normalized) {
    if (normalized.empty()) {
        return false;
    }

    int left = 0;
    int right = static_cast<int>(normalized.size()) - 1;

    while (left < right) {
        if (normalized[left] != normalized[right]) {
            return false;
        }
        ++left;
        --right;
    }
    return true;
}

TextAnalysisResult analyzeText(const std::string& input) {
    TextAnalysisResult result;
    result.originalText = input;
    result.totalChars = static_cast<int>(input.size());

    for (unsigned char ch : input) {
        if (std::isalpha(ch)) {
            ++result.letterCount;
        } else if (std::isdigit(ch)) {
            ++result.digitCount;
        } else if (std::isspace(ch)) {
            ++result.spaceCount;
        } else {
            ++result.punctuationCount;
        }
    }

    std::istringstream iss(input);
    std::string token;
    while (iss >> token) {
        ++result.wordCount;

        std::string pureWord;
        for (unsigned char ch : token) {
            if (std::isalnum(ch)) {
                pureWord.push_back(static_cast<char>(ch));
            }
        }
        if (pureWord.size() > result.longestWord.size()) {
            result.longestWord = pureWord;
        }
    }

    result.cleanedPalindromeText = normalizeForPalindrome(input);
    result.isPalindrome = checkPalindrome(result.cleanedPalindromeText);

    return result;
}