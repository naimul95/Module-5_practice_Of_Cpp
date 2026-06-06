#include<bits/stdc++.h>
using namespace std;
int main ()
{
       string s;

       while (getline(cin, s)) {
        
        string word = ""; 

        for (int i = 0; i < s.length(); i++) {
            char current_char = s[i];

            if (current_char >= 'a' && current_char <= 'z') {
               word += current_char;
            }
        }
        sort(word.begin(),word.end());

        cout << word << endl;
    }
 return 0;
   
}   