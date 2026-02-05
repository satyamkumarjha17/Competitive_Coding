#include <iostream>
using namespace std;

int main() {

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int freq[26] = {0};
        for(char c : s) freq[c - 'a']++;

        char max_letter = 'a';
        int max_freq = 0;
        for(int i = 0; i < 26; i++) {
            if(freq[i] > max_freq) {
                max_freq = freq[i];
                max_letter = 'a' + i;
            }
        }

        for(int i = 0; i < n; i++) {
            if(s[i] != max_letter) {
                s[i] = max_letter;
                break;
            }
        }

        cout << s << "\n";
    }

    return 0;
}
