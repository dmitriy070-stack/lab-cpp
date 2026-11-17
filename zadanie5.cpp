#include <iostream>
#include <string>
#include <sstream>

#include <locale>


using namespace std;

int main() {
    
    setlocale(LC_ALL, ""); 
   
    wstring s;
    wcout << L"Введите строку: ";
    getline(wcin, s);

    
    wistringstream iss(s);
    wstring word, longest;
    int count = 0;
    while (iss >> word)
    {
        count++;
        if (word.length() > longest.length()) {
            longest = word;
        }
    }
    wcout << L"Слов: " << count << L"\nСамое длинное: " << longest << endl;

    
    wstring vowels = L"aeiouyAEIOUYаеёиоуыэюяАЕЁИОУЫЭЮЯ";
    wstring no_vowels;
    for (size_t i = 0; i < s.length(); i++) {
        if (vowels.find(s[i]) == wstring::npos) {
            no_vowels += s[i];
        }
    }
    wcout << L"Без гласных: " << no_vowels << endl;

    
    wstring clean, rev;
    for (size_t i = 0; i < s.length(); i++) {
        if (s[i] != L' ' && !iswspace(s[i])) {
            wchar_t c = towlower(s[i]);
            clean += c;
            rev = c + rev;
        }
    }

    if (!clean.empty() && clean == rev) {
        wcout << L"Палиндром" << endl;
    } else {
        wcout << L"Не палиндром" << endl;
    }

    return 0;
}
