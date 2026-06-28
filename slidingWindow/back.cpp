#include <iostream>
using namespace std;

// Function to check if a character is a consonant
bool isConsonant(char ch)
{
    return !(ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U');
}

// Recursive function to generate all possible strings
void generateStrings(string &str, int idx, string temp)
{
    // Base case: if we have processed all characters
    if (idx == str.size())
    {
        cout << temp << endl;
        return;
    }

    // Include current character without space
    temp.push_back(str[idx]); // Push the character
    generateStrings(str, idx + 1, temp);
   

    // If the current character is a consonant, include it with a leading space
    if (isConsonant(str[idx]))
    {
        temp.push_back(' ');      // Push space
        temp.push_back(str[idx]); // Push character
        generateStrings(str, idx + 1, temp);
        
    }
}

int main()
{
    string str = "BAC"; // Example input
    string temp = "";   // Temporary storage

    cout << "Generated strings:\n";
    generateStrings(str, 0, temp);

    return 0;
}
