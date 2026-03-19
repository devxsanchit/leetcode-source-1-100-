// string compression

// complete code

#include <iostream>
#include <vector>
using namespace std;

int compress(vector<char>& chars) {
    int n = chars.size();
    int index = 0;
    int i = 0;

    while (i < n) {
        char current = chars[i];
        int count = 0;

        // count repeating characters
        while (i < n && chars[i] == current) {
            i++;
            count++;
        }

        // write the character
        chars[index++] = current;

        // write count if greater than 1
        if (count > 1) {
            string cnt = to_string(count);
            for (char c : cnt) {
                chars[index++] = c;
            }
        }
    }

    return index;
}

int main() {
    vector<char> chars = {'a','a','b','b','c','c','c'};

    int newLength = compress(chars);

    cout << "Compressed Length: " << newLength << endl;

    cout << "Compressed Array: ";
    for(int i = 0; i < newLength; i++) {
        cout << chars[i] << " ";
    }

    return 0;
}



//for leetcode submission

class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int index = 0;
        int i = 0;

        while(i < n){
            char current = chars[i];
            int count = 0;

            while(i < n && chars[i] == current){
                i++;
                count++;
            }

            chars[index++] = current;

            if(count > 1){
                string cnt = to_string(count);
                for(char c : cnt){
                    chars[index++] = c;
                }
            }
        }

        return index;
    }
};