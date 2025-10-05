#include <stdio.h>
#include <string.h>

int getLPSLength(char s[]) {
    int res = 0;
    int n = strlen(s);
    
    // iterating over all possible lengths
    for (int len = 1; len < n; len++) {
        
        // starting index of suffix
        int j = n - len;
        
        int flag = 1;
        
        // comparing proper prefix with suffix 
        // of length 'len'
        for (int k = 0; k < len; k++) {
            if (s[k] != s[j + k]) {  
                flag = 0;
                break;
            }
        }
        
        // if they match, update the result
        if (flag)
            res = len;
    }
    
    return res;
}

int main() {
    char s[] = "ababab";
    printf("%d", getLPSLength(s)); 
    return 0;
}
