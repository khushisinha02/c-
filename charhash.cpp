#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;

    int hash[26] = {0};

    for(int i = 0; i < s.size(); i++) {
        if(s[i] >= 'a' && s[i] <= 'z')
            hash[s[i] - 'a']++;
    }

    int q;
    cin >> q;

    while(q--) {
        char c;
        cin >> c;
        if(c >= 'a' && c <= 'z')
            cout << hash[c - 'a'] << endl;
        else
            cout << 0 << endl;
    }
}
