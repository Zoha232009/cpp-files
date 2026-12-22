#include <iostream>
#include <string>
using namespace std;

string reverseWords(string sentence) {
    string words[100];
    int count = 0;
    string temp = "";
    for(int i = 0; i < sentence.length(); i++) {
    if(sentence[i] == ' ') {
        words[count] = temp;
        count++;
        temp = "";
      } else
	  {
            temp = temp + sentence[i];
        }
    }
    words[count] = temp;
    count++;
    string result = "";
    for(int i = count - 1; i >= 0; i--) {
        result = result + words[i];
        if(i != 0) {
            result = result + " ";
        }
    }
    return result;
}
int main() {
    string sentence;
    cout << "Enter sentence: ";
    getline(cin, sentence);

    cout << reverseWords(sentence);
    return 0;
}