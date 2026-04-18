#include "circular_buffer.c"
#include <stdio.h>

int main(void)
{
    static sbuff buffer1;
    static sbuff buffer2;

    CircularInit(&buffer1);
    CircularInit(&buffer2);

    CircularPush(&buffer1, 13);
    CircularPush(&buffer1, 14);
    CircularPush(&buffer1, 15);
    CircularPush(&buffer1, 16);
    CircularPush(&buffer1, 17);
    CircularPush(&buffer1, 18);
    CircularPush(&buffer1, 19);
    CircularPush(&buffer1, 20);
    CircularPush(&buffer1, 21);
    CircularPush(&buffer1, 22);
    //CircularPush(&buffer1, 23);
    //CircularPush(&buffer1, 23);

    if(CircularIsFull(&buffer1))
    {
        printf("BAFER JE PUN\n");
    }
    else
    {
        printf("BAFER NIJE PUN\n");
    }

    if(CircularISEmpty(&buffer1))
    {
        printf("BAFER JE PRAZAN\n");
    }
    else
    {
        printf("BAFER NIJE PRAZAN\n");
    }

    CircularDump(&buffer1);

    CircularPop(&buffer1);
    CircularPop(&buffer1);
    CircularPop(&buffer1);

    printf("***************************************\n");
    CircularDump(&buffer1); 


    CircularEmptyBuff(&buffer1);
    printf("***************************************\n");

    CircularDump(&buffer1);

    printf("***************************************\n");

    if(CircularISEmpty(&buffer1))
    {
        printf("BAFER JE PRAZAN\n");
    }
    else
    {
        printf("BAFER NIJE PRAZAN\n");
    }

}

