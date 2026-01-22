#include <iostream>
#include <string>


using namespace std;


string reverseWord(string word)
{
    string revWord = "";
    for (int i = 0; i < word.size(); i++)
    {
        revWord += word[word.size() - 1 - i];
    }
    return revWord;
}


int symmetricalWord(string text, int numberWord)
{
    string word = "";
    for(int i = 0; i < text.size(); i++)
    {
        if(text[i] != ' ')
            word += text[i];
        else
        {
            if(word.size() % 2 == 0 and reverseWord(word) == word)
            {
                numberWord++;
                word = "";
            }
            else
                word = "";

        }
    }
    return numberWord;
}


string reverseText(string text)
{
    text.pop_back();
    string revText = "";
    string word = "";
    for (int i = 0; i < text.size(); i++)
    {
        if (text[text.size()- 1- i] != ' ')
            word += text[text.size() - 1 - i];
        else if(text[text.size()- 1- i] == ' ' and word.size() > 0)
        {
            revText += reverseWord(word);
            revText += text[text.size()- 1- i];
            word = "";
        }
        else
            revText += text[text.size()- 1- i];
    }
    if(word.size() > 0)
    {
        revText += reverseWord(word);
    }
    return revText;
}


string repetitiveWord(string text)
{
    string word = "";
    string repitWord = "";
    bool checWord = false;
    for(int i = 0; i < text.size(); i++)
    {
        if(text[i] != ' ')
            word += text[i];
        else
        {
            for(int j = i + 1; j < text.size(); j++)
            {
                if(text[j] != ' ')
                    repitWord += text[j];
                else if(text[j] == ' ' and repitWord.size() > 0)
                {
                    if(checWord)
                        break;
                    word == repitWord ? checWord = true : checWord = false;
                    repitWord = "";
                }
            }
        }
        if(checWord)
            break;
    }
    if (checWord)
        return "Yes";
    else
        return  "No";
}


string wordHeightLevel(string text)
{
    int lengthText = 0;
    for (int i = 0; i < text.size(); i++)
    {
        if (i > 0 && text[i] == ' ' && text[i-1] != ' ')
            lengthText++;
    }
    if (lengthText < 3)
        return "0";
    else
    {
        string leftWord = "", rightWord = "", word = "";
        int start = 0, end = 0, maxLengthWord = 0, lengthWord = 0, resultComparison = 0;
        for(int i = 0; i < text.size(); i++)
        {
            maxLengthWord++;
            if (text[i] != ' ')
                leftWord += text[i];
            else if (text[i] == ' ' and leftWord.size() == 0)
                continue;
            else
            {
                start = i;
                break;
            }
        }
        for(int i = start; i < text.size(); i++)
        {
            lengthWord++;
            if (text[i] != ' ')
                word += text[i];
            else if (text[i] == ' ' and word.size() == 0)
                continue;
            else
            {
                maxLengthWord = (lengthWord > maxLengthWord) ? lengthWord : maxLengthWord;
                end = i;
                lengthWord = 0;
                break;
            }
        }
        for(int i = end; i < text.size(); i++)
        {
            lengthWord++;
            if (text[i] != ' ')
                rightWord += text[i];
            else if (text[i] == ' ' and rightWord.size() == 0)
                continue;
            else
            {
                maxLengthWord = (lengthWord > maxLengthWord) ? lengthWord : maxLengthWord;
                end = i;
                break;
            }
        }

        for(int i = 2; i < lengthText; i++)
        {
            for (int j = 0; j < maxLengthWord; j++)
            {
                if (word[j] == leftWord[j])
                    continue;
                else if (word[j] > leftWord[j])
                {
                    resultComparison++;
                    break;
                }
                else
                    break;
            }
            for (int j = 0; j < maxLengthWord; j++)
            {
                if (word[j] == rightWord[j])
                    continue;
                else if (word[j] < rightWord[j])
                {
                    resultComparison++;
                    break;
                }
                else
                    break;
            }
            if (resultComparison == 2)
            {
                cout << word << " ";
                resultComparison = 0, maxLengthWord = 0, lengthWord = 0;
                leftWord = "", rightWord = "", word = "";
            }
            else
            {
                resultComparison = 0, maxLengthWord = 0, lengthWord = 0;
                leftWord = "", rightWord = "", word = "";
            }
            for(int i = start; i < text.size(); i++)
            {
                maxLengthWord++;
                if (text[i] != ' ')
                    leftWord += text[i];
                else if (text[i] == ' ' and leftWord.size() == 0)
                    continue;
                else
                {
                    start = i;
                    break;
                }
            }
            for(int i = start; i < text.size(); i++)
            {
                lengthWord++;
                if (text[i] != ' ')
                    word += text[i];
                else if (text[i] == ' ' and word.size() == 0)
                    continue;
                else
                {
                    maxLengthWord = (lengthWord > maxLengthWord) ? lengthWord : maxLengthWord;
                    end = i;
                    lengthWord = 0;
                    break;
                }
            }
            for(int i = end; i < text.size(); i++)
            {
                lengthWord++;
                if (text[i] != ' ')
                    rightWord += text[i];
                else if (text[i] == ' ' and rightWord.size() == 0)
                    continue;
                else
                {
                    maxLengthWord = (lengthWord > maxLengthWord) ? lengthWord : maxLengthWord;
                    end = i;
                    break;
                }
            }
        }
    }
    return "";
}


string deleteLetterInTheWord(string text, char letter)
{
    string word = "", result = "", befWord = "";
    for(int i = 0; i < text.size(); i++)
    {
        if (text[i] != ' ')
            word += text[i];
        else if (text[i] == ' ' and word.size() != 0)
        {
            for (int j = 0; j < word.size(); j++)
            {
                if (word[j] == letter)
                    continue;
                else
                    befWord += word[j];
            }
            word = "";
            result += befWord + " ";
            befWord = "";
        }
    }
    return result;
}


int main()
{
    int numberWord = 0;
    string text;
    char letter = ' ';
    cout << "Please enter text: ";getline(cin, text);

    text += ' ';

    cout << "Number of word even length and symmetrical = " << symmetricalWord(text, numberWord) << endl;
    cout << "Text in reverse order: " << reverseText(text) << endl;
    cout << "Repetitive words: " << repetitiveWord(text) << endl;
    cout << "Words with alphabetical height level: " << wordHeightLevel(text) << endl;
    cout << "Please enter any letter for delete in the words: ";cin >> letter;
    cout << "Text because delete this letter" << letter << ": " << deleteLetterInTheWord(text, letter) << endl;

}