#include "circular_buffer.h"
#include <stdio.h>
#include <stddef.h>


void CircularInit(sbuff* buf){
    buf->tail = buf->buffer;
    buf->head = buf->buffer;
}

bool CircularIsFull(sbuff* buf){

    if (buf->head == (buf->tail + 1))
		return true;
	if ((buf->tail == &(buf->buffer[SIZE - 1])) && (buf->head == &(buf->buffer[0])))
		return true;
	return false;
}

bool CircularISEmpty(sbuff* buf)
{
    if(buf->head==buf->tail)
        return true;
    return false;
}

void CircularPush(sbuff* buf, tbuff value)
{
    *(buf->tail)=value;
    buf->tail++;
    if(buf->tail == &(buf->buffer[SIZE]))
    {
        buf->tail = &(buf->buffer[0]);
    }
}

tbuff CircularPop(sbuff* buf)
{

    tbuff value;
    value = *(buf->head);
    buf->head++;
    if(buf->head == &(buf->buffer[SIZE]))
    {
        buf->head = &(buf->buffer[0]);
    }
    return value;

}

void CircularEmptyBuff(sbuff* buf)
{
    (buf->head) = (buf->tail) = &(buf->buffer[0]);
}

void CircularDump(sbuff* buf)
{
    tbuff* curr = NULL;
	curr = buf->head;
	do
	{
		printf ("%d\n",*curr);
		curr++;
		if (curr == &(buf->buffer[SIZE]))
			curr = &(buf->buffer[0]);
	}
	while (!(curr == (buf->tail)));
}
