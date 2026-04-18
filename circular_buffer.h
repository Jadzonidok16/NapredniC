#ifndef CIRCULARBUFFER_H_
#define CIRCULARBUFFER_H_
#define SIZE 11
#include <stdbool.h>
typedef int tbuff;

typedef struct sbuff
{
    tbuff *head;
    tbuff *tail;
    tbuff buffer[SIZE];

}sbuff;

void CircularInit(sbuff* buf);

bool CircularIsFull(sbuff* buf);

bool CircularISEmpty(sbuff* buf);

void CircularPush(sbuff* buf, tbuff value);

tbuff CircularPop(sbuff* buf);

void CircularEmptyBuff(sbuff* buf);

void CircularDump(sbuff* buf);


#endif /*CIRCULARBUFFER_H_*/
