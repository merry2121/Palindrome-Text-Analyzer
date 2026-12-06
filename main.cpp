#include "analyzer.h"
#include <iostream>
#include <string>

void printReport(const TextAnalysisResult& res) {
    std::cout << "\n--- Text Analysis Report ---\n";
    std::cout << "Input:                 " << res.originalText << "\n";
    std::cout << "Normalized (alnum):    "
              << (res.cleanedPalindromeText.empty() ? "[none]" : res.cleanedPalindromeText) << "\n";
    std::cout << "Is Palindrome?:        " << (res.isPalindrome ? "Yes" : "No") << "\n";
    std::cout << "Total Characters:      " << res.totalChars << "\n";
    std::cout << "Letters:               " << res.letterCount << "\n";
    std::cout << "Digits:                " << res.digitCount << "\n";
    std::cout << "Spaces:                " << res.spaceCount << "\n";
    std::cout << "Punctuation/Other:     " << res.punctuationCount << "\n";
    std::cout << "Word Count:            " << res.wordCount << "\n";
    std::cout << "Longest Word:          "
              << (res.longestWord.empty() ? "[none]" : res.longestWord) << "\n";
    std::cout << "----------------------------\n\n";
}

int main() {
    std::string line;

    while (true) {
        std::cout << "Enter a word, number, or phrase (or type 'quit' to exit):\n> ";
        if (!std::getline(std::cin, line)) {
            break;
        }
        if (line == "quit" || line == "QUIT") {
            std::cout << "Exiting program. Goodbye!\n";
            break;
        }

        TextAnalysisResult report = analyzeText(line);
        printReport(report);
    }

    return 0;
}