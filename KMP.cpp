// KMP (Knuth-Morris-Pratt) Algorithm
// Pattern Matching
// Time Complexity: O(n + m)
// Space Complexity: O(m)

#include<bits/stdc++.h>
using namespace std;
vector<int> computeLPS(string pattern){
    int m = pattern.size();
    vector<int>lps(m, 0);
    int i=1;
    int len = 0;
    while(i<m){
        if(pattern[i] == pattern[len]){
            len++;
            i++;
            lps[i] = len;
        }
        else{
            if(len != 0){
                len = lps[len-1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
        return lps;
    }
}
void KMPsearch(string text , string pattern){
    int n = text.size();
    int m = pattern.size();

    vector<int>lps = computeLPS(pattern);
    int i = 0;
    int j = 0;

    while(i < n){
        if(text[i] == pattern[j]){
            i++;
            j++;
        }
        if(j == m){
            cout<<"Found pattern at index"<< i-j << endl;
            j = lps[j - 1];
        }
        else if(i<n && text[i] != pattern[j]){
            if(j != 0){
                j = lps[j - 1];
            }
            else {
                i++;
            }
        }
    }
}
int main(){
    string text = "aabaabaaba";
    string pattern = "aba";
    KMPsearch(text , pattern);
}
