#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

int main()
{
    string player1 =get_string("Player 1:");
    string player2 =get_string("Player 2:");

    int i=0;
    int scoreP1=0;
    while(i!=strlen(player1))
    {
        char t = tolower(player1[i]);
        switch(t)
        {
            case 'a':
                scoreP1+=1;
                break;
            case 'b':
                scoreP1+=3;
                break;
            case 'c':
                scoreP1+=3;
                break;
            case 'd':
                scoreP1+=2;
                break;
            case 'e':
                scoreP1+=1;
                break;
            case 'f':
                scoreP1+=4;
                break;
            case 'g':
                scoreP1+=2;
                break;
            case 'h':
                scoreP1+=4;
                break;
            case 'i':
                scoreP1+=1;
                break;
            case 'j':
                scoreP1+=8;
                break;
            case 'k':
                scoreP1+=5;
                break;
            case 'l':
                scoreP1+=1;
                break;
            case 'm':
                scoreP1+=3;
                break;
            case 'n':
                scoreP1+=1;
                break;
            case 'o':
                scoreP1+=1;
                break;
            case 'p':
                scoreP1+=3;
                break;
            case 'q':
                scoreP1+=10;
                break;
            case 'r':
                scoreP1+=1;
                break;
            case 's':
                scoreP1+=1;
                break;
            case 't':
                scoreP1+=1;
                break;
            case 'u':
                scoreP1+=1;
                break;
            case 'v':
                scoreP1+=4;
                break;
            case 'w':
                scoreP1+=4;
                break;
            case 'x':
                scoreP1+=8;
                break;
            case 'y':
                scoreP1+=4;
                break;
            case 'z':
                scoreP1+=10;
                break;
        }
        i++;
    }
    i=0;
    int scoreP2=0;
    while(i!=strlen(player2))
    {
        char t = tolower(player2[i]);

        switch(t)
        {
            case 'a':
                scoreP2+=1;
                break;
            case 'b':
                scoreP2+=3;
                break;
            case 'c':
                scoreP2+=3;
                break;
            case 'd':
                scoreP2+=2;
                break;
            case 'e':
                scoreP2+=1;
                break;
            case 'f':
                scoreP2+=4;
                break;
            case 'g':
                scoreP2+=2;
                break;
            case 'h':
                scoreP2+=4;
                break;
            case 'i':
                scoreP2+=1;
                break;
            case 'j':
                scoreP2+=8;
                break;
            case 'k':
                scoreP2+=5;
                break;
            case 'l':
                scoreP2+=1;
                break;
            case 'm':
                scoreP2+=3;
                break;
            case 'n':
                scoreP2+=1;
                break;
            case 'o':
                scoreP2+=1;
                break;
            case 'p':
                scoreP2+=3;
                break;
            case 'q':
                scoreP2+=10;
                break;
            case 'r':
                scoreP2+=1;
                break;
            case 's':
                scoreP2+=1;
                break;
            case 't':
                scoreP2+=1;
                break;
            case 'u':
                scoreP2+=1;
                break;
            case 'v':
                scoreP2+=4;
                break;
            case 'w':
                scoreP2+=4;
                break;
            case 'x':
                scoreP2+=8;
                break;
            case 'y':
                scoreP2+=4;
                break;
            case 'z':
                scoreP2+=10;
                break;
        }
        i++;
    }
    if(scoreP2>scoreP1)
    {
        printf("Player 2 wins!");
    }
    else if(scoreP2==scoreP1)
    {
        printf("Tie!");
    }
    else
    {
        printf("Player 1 wins!");
    }
    return 0;
}
