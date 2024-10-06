#include<stdio.h>
#include<cs50.h>
#include<ctype.h>
#include<string.h>
#include<math.h>

int lettercount(string s,int lenght);
int wordscount(string s,int lenght);
int santencecount(string s,int lenght);
void gradelevel(int letters,int words,int sentences);

int main(void)
 {
int letter_count;
int words_count;
int sentence_count;
string text = get_string("Text :");
int lenght=strlen(text);
letter_count=lettercount(text,lenght);
words_count=wordscount(text,lenght);
sentence_count=santencecount(text,lenght);
gradelevel(letter_count,words_count,sentence_count);
}
int lettercount(string s,int lenght){
    int letter_lenght=0;
for (int i=0;i<lenght;i++){
    if (isalpha(s[i])){
       letter_lenght++;
    }
}
return letter_lenght;

}
int wordscount(string s,int lenght){
int words_count=0;
for (int i=0;i<lenght;i++){
    if (isspace(s[i])!=0)
    words_count++;
}
words_count++;
return words_count ;
}
int santencecount(string s,int lenght){
int sentenc_count=0;
for (int i=0;i<lenght;i++){
    if (s[i]=='.'||s[i]=='?'||s[i]=='!')
    sentenc_count ++;
}

return sentenc_count;
}
void gradelevel(int letters,int words,int sentences){
    float l;
    float s;
    float index;
    int i;
    l=(letters/(float)words)*100;
    s=(sentences/(float)words)*100;
    index= 0.0588*l-0.296*s-15.8;
    i=round(index);

    if (index>16)
    printf("Grade 16+\n");
    else if (index<1)
    printf("Before Grade 1\n");
    else
    printf("Grade %i\n", i);
    }

