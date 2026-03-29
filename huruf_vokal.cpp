#include <stdio.h>

int main(){
    char s[100];
    int count=0;

    printf("Masukkan kata: ");
    scanf("%s",s);

    for(int i=0;s[i];i++){
        if(s[i]=='a'||s[i]=='i'||s[i]=='u'||s[i]=='e'||s[i]=='o')
            count++;
    }

    printf("Jumlah vokal = %d\n",count);

    return 0;
}