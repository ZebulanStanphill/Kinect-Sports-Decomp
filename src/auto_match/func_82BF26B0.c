#include <string.h>

typedef struct Buffer_82BF2608 {
    void *reserved00;
    void *connection;
    int state;
    char pad0C[0x14];
    unsigned char *start;
    unsigned char *next;
    int length;
    int capacity;
    int headerReady;
    int chunked;
    int remaining;
    int received;
    int status;
} Buffer_82BF2608;

extern unsigned int fn_82BF2608(Buffer_82BF2608 *self, int size);
extern int fn_82BF2110(Buffer_82BF2608 *self);
extern int fn_82BF2298(Buffer_82BF2608 *self, const unsigned char *data, int length);
extern int fn_82BF23F8(Buffer_82BF2608 *self, const unsigned char *data, int length);
extern void fn_82BE6638(void *connection, int reason);

int fn_82BF26B0(Buffer_82BF2608 *self, const unsigned char *data, int length)
{
    int result = 0;
    unsigned int state;
    unsigned char *start;
    unsigned char *remainingData;
    int i;
    int size;

    if (!data || length < 0)
        return 1;
    size = self->length + length;
    if (size > self->capacity && fn_82BF2608(self, size) != 0)
        return 1;
    if (!self->next)
        return 1;

    memcpy(self->next, data, length);
    size = self->length += length;
    self->next += length;
    state = result;
    for (i = result; i < self->length; ++i) {
        if (state == 0 && self->start[i] == '\r')
            state = 1;
        else if (state == 1 && self->start[i] == '\n')
            state = 2;
        else if (state == 2 && self->start[i] == '\r')
            state = 3;
        else if (state == 3 && (start = self->start, state = start[i], state == '\n'))
            goto found;
        else
            state = result;
    }
    goto done;

found:
    {
        int headerSize = i + 1;
        int remaining = size - headerSize;
        self->length = headerSize;
        self->headerReady = 1;
        if (headerSize > 0)
            start[headerSize - 1] = (unsigned char)result;
        if (!fn_82BF2110(self)) {
            fn_82BE6638(self->connection, 6);
            self->headerReady = 0;
            self->state = 0;
            memset(self->start, 0, self->capacity);
            self->length = 0;
            self->chunked = 0;
            self->remaining = 0;
            self->received = 0;
            self->status = 0;
            self->connection = 0;
            self->next = self->start;
            return 1;
        }
        remainingData = self->start + headerSize;
        if (self->chunked)
            result = fn_82BF2298(self, remainingData, remaining);
        else
            result = fn_82BF23F8(self, remainingData, remaining);
    }
done:
    return result;
}
