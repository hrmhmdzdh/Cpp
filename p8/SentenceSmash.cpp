//Sentence Smash
//Write a function that takes an array of words and smashes them together into a sentence
//and returns the sentence.
//You can ignore any need to sanitize words or add punctuation,
//but you should add spaces between each word.
//Be careful, there shouldn't be a space at the beginning or the end of the sentence!

#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;

string smash(const vector<string>& words)
{
    string sentence = "";

    for (int i = 0; i < words.size(); i++)
    {
        if (i > 0)
        {
            sentence += " ";
        }

        sentence += words[i];
    }

    return sentence;
}

int main()
{
    string input, word;
    vector<string> words;

    cout << "Enter a sentence: ";
    getline(cin, input);

    stringstream ss(input);

    while (ss >> word)
    {
        words.push_back(word);
    }

    cout << smash(words);

    return 0;
}