#include <iostream>   // for input and output
#include <string>     // for using string
#include <cctype>     // for isspace
using namespace std;  // so we do not have to type std::

// this function counts how many words are in one sentence
int countWords(string text)
{
    int words = 0;              // stores number of words
    bool insideWord = false;    // checks if we are currently inside a word

    // loop through each character in the string
    for (int i = 0; i < text.length(); i++)
    {
        // if the character is not a space, it could be part of a word
        if (!isspace(text[i]))
        {
            // if we were not already inside a word, a new word started
            if (insideWord == false)
            {
                words++;                // add 1 to the word count
                insideWord = true;      // now we are inside a word
            }
        }
        else
        {
            // if it is a space, we are not inside a word anymore
            insideWord = false;
        }
    }

    return words;   // send the final word count back
}

// main function starts here
int main()
{
    string sentence;           // stores one sentence from the user
    int totalWords = 0;        // stores all words from all sentences
    int totalSentences = 0;    // stores how many sentences were entered
    double average = 0.0;      // stores the average words per sentence

    cout << "Average Number of Words Program" << endl;   // title
    cout << "Enter sentences one by one." << endl;       // directions
    cout << "Type DONE to stop." << endl << endl;        // sentinel value

    // keep asking the user for sentences
    while (true)
    {
        cout << "Enter a sentence: ";    // prompt user
        getline(cin, sentence);          // read the full line

        // if the user types DONE, stop the loop
        if (sentence == "DONE")
        {
            break;
        }

        // count the words in the sentence
        int wordCount = countWords(sentence);

        // add this sentence's words to the total
        totalWords = totalWords + wordCount;

        // add 1 to the sentence count
        totalSentences++;

        // show the user how many words were in that sentence
        cout << "Words in this sentence: " << wordCount << endl << endl;
    }

    // make sure the user entered at least one sentence
    if (totalSentences > 0)
    {
        // calculate average words per sentence
        average = static_cast<double>(totalWords) / totalSentences;

        cout << endl;
        cout << "Total sentences entered: " << totalSentences << endl;
        cout << "Total words entered: " << totalWords << endl;
        cout << "Average number of words per sentence: " << average << endl;
    }
    else
    {
        // this happens if the user typed DONE right away
        cout << "No sentences were entered." << endl;
    }

    return 0;   // end of program
}