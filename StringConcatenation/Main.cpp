#include <iostream>
#include <string>

using namespace std;

int main() {
    // Variables to hold the user's input and the final result
    string firstString;
    string secondString;
    string concatenatedString;

    cout << "--- String Concatenation Program ---" << endl;
    cout << "You will be asked to enter two strings, three separate times." << endl << endl;

    // Loop exactly 3 times as required by the assignment
    for (int i = 1; i <= 3; i++) {
        cout << "Iteration " << i << ":" << endl;

        // Prompt for and capture the first string
        cout << "Enter the first string: ";
        // Using getline allows the user to input strings with spaces
        getline(cin, firstString);

        // Prompt for and capture the second string
        cout << "Enter the second string: ";
        getline(cin, secondString);

        // Concatenate the two strings
        concatenatedString = firstString + secondString;

        // Output the resulting string
        cout << "Resulting Concatenated String: " << concatenatedString << endl;
        cout << "-----------------------------------" << endl;
    }

    cout << "Program completed successfully." << endl;

    return 0;
}
