#include<cs50.h>
#include <stdio.h>

int main()
{
    long number = get_long("Number: ");
    int len = 0;
    long numberTemp = number;

    while (numberTemp != 0){
        len++;
        numberTemp /= 10;
    }

    // To get checksum
    if (!(len == 13 || len == 15 || len == 16))
    {

        printf("INVALID\n");
        return 0;
    }
    else
    {
        int sumOfSecondLast = 0;
        numberTemp = number;

        while (numberTemp != 0)
        {
            numberTemp /= 10;
            int digitWeWant = (numberTemp % 10) * 2;

            while (digitWeWant != 0)
            {

                sumOfSecondLast += (digitWeWant % 10);
                digitWeWant /= 10;
            }
            numberTemp /= 10;
        }
        int otherSum = 0;
        numberTemp = number;
        while (numberTemp != 0)
        {

            otherSum += numberTemp % 10;
            numberTemp /= 100;
        }

        if ((otherSum + sumOfSecondLast) % 10 != 0)
        {
            printf("INVALID\n");
            return 0;
        }
    }

    // To check which card

    if (len == 15)
    {
        long tempNumber = number / (1e13);
        if (tempNumber % 100 == 34 || tempNumber % 100 == 37)
        {

            printf("AMEX\n");
        }
        else
        {
            printf("INVALID\n");
        }
    }
    else if (len == 16)
    {
        long tempNumber = number / (1e15);

        if (tempNumber % 10 == 4)
        {
            printf("VISA\n");
        }
        else
        {
            tempNumber = number / (1e14);
            if(tempNumber % 100 > 50 && tempNumber % 100 <= 55)
            {

                printf("MASTERCARD\n");
            }
            else
            {
                printf("INVALID\n");
            }
        }
    }
    else if (len == 13)
    {
        long tempNumber = number / (1e12);
        if (tempNumber % 10 == 4)
        {

            printf("VISA\n");
        }
        else
        {
            printf("INVALID\n");
        }
    }
    else
    {
        printf("INVALID\n");
    }

    return 0;
}
