#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int sherlockAndAnagrams(char* s) {
    int n = strlen(s);
    int count = 0;

    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            int freq1[26] = {0};

            for(int x = i; x <= j; x++){
                freq1[s[x] - 'a']++;
            }
            
            for(int k = i + 1; k < n; k++){
                for(int l = k; l < n; l++){
                    
                    int len1 = j - i + 1;
                    int len2 = l - k + 1;
                    if(len1 == len2){
                        int freq2[26] = {0};

                        for(int y = k; y <= l; y++){
                            freq2[s[y] - 'a']++; }

                        int flag = 1;
                        for(int z = 0; z < 26; z++){
                            if(freq1[z] != freq2[z]){
                                flag = 0;
                                break;  }
                        }
                        if(flag == 1)  
                        count++;
                    }
                }
            }
        }
    }
    return count;
}

int main(){

    int q;
    scanf("%d", &q);
    char s[100];
    
    int *result = calloc(q, sizeof(int));

    for(int i = 0; i < q; i++){
        scanf("%s", s);
        int ans = sherlockAndAnagrams(s);
        result[i] = ans;
    }
    for(int i = 0; i < q; i++){
        printf("\n%d", result[i]);
    }
    free(result);
    return 0;
}