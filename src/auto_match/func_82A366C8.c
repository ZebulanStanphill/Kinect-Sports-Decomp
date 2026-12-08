#include <string.h>

typedef struct {
    unsigned char *cursor; /* 0x00 */
    unsigned int capacity; /* 0x04 */
    unsigned int size;     /* 0x08 */
    unsigned int count;    /* 0x0c */
    unsigned int limit;    /* 0x10 */
} Writer_82A366C8;

int fn_82A366C8(Writer_82A366C8 *writer, const void *data, int length, int tag)
{
    unsigned int padding;
    unsigned int size;
    unsigned int available;
    unsigned char *cursor;
    unsigned int count;

    if (++writer->count != writer->limit) {
        if (writer->size + 2 <= writer->capacity) {
            writer->cursor[0] = (unsigned char)(length >> 8);
            writer->cursor[1] = (unsigned char)length;
            writer->cursor += 2;
        }
        padding = 0;
        size = writer->size + 2;
    } else {
        if (writer->size + 5 <= writer->capacity) {
            writer->cursor[0] = 0xff;
            writer->cursor[1] = (unsigned char)(tag >> 8);
            writer->cursor[2] = (unsigned char)tag;
            writer->cursor[3] = (unsigned char)(length >> 8);
            writer->cursor[4] = (unsigned char)length;
            writer->cursor += 5;
        }
        padding = 5;
        size = writer->size + 5;
    }

    {
        unsigned int *used = &writer->size;
        *used = size;
    }
    count = writer->capacity;
    available = count >= writer->size ? count - writer->size : 0;
    if ((unsigned int)length < available)
        available = length;
    memcpy(writer->cursor, data, available);
    cursor = writer->cursor + available;
    count = writer->size + length;
    writer->cursor = cursor;
    writer->size = count;
    if (padding != 0) {
        available = writer->capacity >= writer->size ? writer->capacity - writer->size : 0;
        if (padding < available)
            available = padding;
        memset(cursor, 0, available);
        writer->cursor += available;
        writer->size = writer->size + padding;
    }
    return 0;
}
