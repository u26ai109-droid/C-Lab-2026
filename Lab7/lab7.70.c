#include<stdio.h>
void vowel()
    {
      char ch;
      printf("enter a character=");
      scanf("%c",&ch);
      if( ch=='a'|| ch=='I'|| ch=='O'|| ch=='U'|| ch=='e'|| ch=='i'|| ch=='o'|| ch=='u'|| ch=='A'|| ch=='E' )
      {
        printf("this char is a vowel",ch);
      }
      else if((ch>='a'&& ch<='z')||(ch>='A'&& ch<='Z'));
      {
        printf("this char is a consonant",ch);
      }
      else
      {
        printf("Special char");
    }
}

      int main()
      {
        vowel();
        return 0;
      }



    
