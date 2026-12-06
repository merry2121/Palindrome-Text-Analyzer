# Palindrome Checker & Text Analyzer (C++)

A modular C++ console application that verifies whether words, numbers, or phrases are palindromes while generating detailed character and word-level text analytics.

## Features
- **Input Normalization:** Strips spaces and punctuation and normalizes letter casing (`std::isalnum`, `std::tolower`) before symmetry checks.
- **Two-Pointer Palindrome Detection:** Verifies forward-and-backward symmetry in $O(n)$ time while safely handling empty strings, punctuation-only inputs, and numeric sequences.
- **Text Analytics:** Computes total characters, letters, digits, whitespace, punctuation/other characters, word count (`std::istringstream`), and the longest alphanumeric word.
- **Modular Structure:** Separates data models and core analysis logic (`analyzer.h`, `analyzer.cpp`) from interactive console input/output (`main.cpp`).

## Project Structure
```text
Palindrome-Text-Analyzer/
├── analyzer.h      # Data structures and function declarations
├── analyzer.cpp    # Normalization, palindrome verification, and text statistics logic
├── main.cpp        # Interactive CLI loop and formatted report output
└── README.md       # Project documentation