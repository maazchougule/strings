#include<stdio.h>
int main(){
char s[100];
int i;
printf("Enter the string : ");
gets(s);
int vowels=0;
int consonants=0;
for(i=0;s[i]!='\0';i++)
{
if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
{
vowels++;
}
else if(s[i]>='a' && s[i]<='z')
{
consonants++;
}
}
printf("vowels=%d\n",vowels);
printf("consonants=%d",consonants);

return 0;
}
