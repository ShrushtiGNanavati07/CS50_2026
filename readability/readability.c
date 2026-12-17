#include<stdio.h>
#include<cs50.h>
#include<string.h>
#include<ctype.h>
#include <math.h>

int main()
{
    string text = get_string("Text: ");
    int letters=0,words=1,sentences=0;

    for(int i=0 ; i<strlen(text) ; i++)
    {
        if(text[i] == '.' ||text[i] == '?'||text[i] == '!')
        {
            sentences++;
        }
        else if(text[i] == ' ')
        {
            words++;
        }
        else if(isalpha(text[i]))
        {
                letters++;
        }
    }

    float l = letters*100.0/words;
    float s = sentences*100.0/words;

    int index = (int)round(0.0588*l-0.296*s-15.8);

    if(index<1)
    {
        printf("Before Grade 1\n");
    }
    else if(index>=16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %d\n",index);
    }

    return 0;
}
