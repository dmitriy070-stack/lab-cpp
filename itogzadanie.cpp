#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

struct WordFreq//структура для хранения данных, сколько раз встречалось слово
{
    string word;//слово 
    int count;//сколько раз встретилось в тексте
};

vector<string> splitWords(const string& s)//Ф-ция разбивает строку на слова и сохраняет их в vector<<string>>
{
    vector<string> words;//пустой вектор для слов
    istringstream iss(s);//превращает строку в поток для чтения по словам
    string w;//врем переменная для слова

    while (iss >> w)//пропуск всех пробелов
    {
        words.push_back(w);//добав слова в конец
    }
    return words;
}

string findLongest(const vector<string>& words)//нахождение самого длинного слова
{
    string longest = "";//сначало самое длинное это пустая строка
    for (const auto& w : words)//перебор каждого слова
    {
        if (w.size() > longest.size())//если текущее больше сохраненного то перезаписываем его
        {
            longest = w;
        }
    }
    return longest;
}
//сортировка по алфавиту
void sortAlphabetical(vector<string>& words)//без const тк ф-ия меняет переданный вектор
{
    sort(words.begin(), words.end());//сортировка слов по алфавиту
}
//Ф-ция вывода слов в обратном порядке
void printReverse(const vector<string>& words)//идем с последнего индекса
{
    for (int i = (int)words.size() - 1; i >= 0; i--)
    {
        cout << words[i];//вывод текущего слова
        if (i > 0) cout << " ";
    }
    cout << "\n";
}

void printTopFrequent(const vector<string>& words)//счет самых частых слов, и вывод топа частых
{
    vector<WordFreq> freqs;//вектор для хранения уникальных слов и счетчиков

    for (const auto& w : words)//считает сколько раз встречается каждое слово
    {
        bool found = false;//встречалось ли это слово
        for (auto& item : freqs)//просмотр слов
        {
            if (item.word == w)
            {
                item.count++;//увелич счетчик на 1 если слово уже было
                found = true;
                break;
            }
        }
        if (!found)
        {
            freqs.push_back({w, 1});
        }
    }

    sort(freqs.begin(), freqs.end(),//сортировка частот слов по убыванию, если одинков то по алфавиту
         [](const WordFreq& a, const WordFreq& b)
         {
             if (a.count != b.count)
             {
                 return a.count > b.count;//выше что больше встречалось
             }
             return a.word < b.word;//по алфавиту
         });

    cout << "Top-3 frequent:\n";
    int limit = min(3, (int)freqs.size());
    for (int i = 0; i < limit; i++)
    {
        cout << freqs[i].word << ": " << freqs[i].count << "\n";
    }
}

int main()
{
    string text;
    cout << "Enter text: ";
    getline(cin, text);//счет строки

    vector<string> words = splitWords(text);//разбиение на слова

    if (words.empty())//обработка пустой строки
    {
        cout << "\nWords count: 0\n";
        cout << "Text is empty or contains only spaces.\n";
        return 0;
    }

    cout << "\nWords count: " << words.size() << "\n";
    cout << "Longest word: " << findLongest(words) << "\n";

    sortAlphabetical(words);
    cout << "Sorted: ";
    for (size_t i = 0; i < words.size(); i++)
    {
        cout << words[i];
        if (i + 1 < words.size()) cout << " ";
    }
    cout << "\n";

    cout << "Reverse: ";//вывод в обратном порядке
    printReverse(words);

    cout << "\n";
    printTopFrequent(words);

    return 0;
}