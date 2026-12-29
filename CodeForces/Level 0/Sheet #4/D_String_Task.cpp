#include <iostream>
using namespace std;

int main() {
  string word;
  cin >> word;
  string vowels = "aeiouy";
  for (int i = 0; word[i] != '\0'; i++) {
    char letter = word[i];
    if (letter >= 'A' && letter <= 'Z') {
      letter += ('a' - 'A');
    }
    if (vowels.find(letter) == string::npos ? true : false) {
      cout << "." << letter;
    }
  }
  return 0;
}