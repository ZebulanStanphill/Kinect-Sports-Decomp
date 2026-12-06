#include <string.h>

typedef struct Parser_82C14A80 {
    unsigned __int64 offset; /* 0x0 */
    char pad8[0xd4];
    unsigned int dataSize; /* 0xdc */
    unsigned char *data;   /* 0xe0 */
} Parser_82C14A80;

extern unsigned int fn_82C038C8(Parser_82C14A80 *parser, unsigned __int64 offset, unsigned int size,
                                unsigned char **data);
extern void *fn_8265C940(unsigned int size, unsigned int attributes);

#define LOAD_DWORD(value, p)                                                                                 \
    {                                                                                                        \
        (value) = (((unsigned int)(p)[3] * 256 + (p)[2]) * 256 + (p)[1]) * 256 + (p)[0];                     \
        (p) += 4;                                                                                            \
    }

#define SKIP_DWORD(p)                                                                                        \
    {                                                                                                        \
        (p) += 4;                                                                                            \
    }

int fn_82C14A80(Parser_82C14A80 *parser, unsigned int objectSize)
{
    unsigned char *data;
    unsigned int bodySize;
    unsigned int remaining;
    unsigned int position;
    unsigned int copied;
    unsigned int chunk;
    unsigned int bytesRead;
    unsigned int total;
    unsigned __int64 startOffset;

    data = 0;
    if (parser == 0) {
        return 2;
    }
    bodySize = objectSize - 0x18;
    if (bodySize < 8) {
        return 3;
    }
    startOffset = parser->offset;
    bytesRead = fn_82C038C8(parser, startOffset, 8, &data);
    if (bytesRead != 8) {
        return 3;
    }
    position = 8;
    SKIP_DWORD(data);
    LOAD_DWORD(parser->dataSize, data);
    remaining = parser->dataSize;
    if (remaining + 8 > bodySize) {
        return 7;
    }
    parser->data = (unsigned char *)fn_8265C940(remaining, 0x248C8000);
    if (parser->data == 0) {
        return 5;
    }
    if (remaining > 0x80) {
        copied = 0;
        do {
            chunk = (remaining > 0x80) ? 0x80 : remaining;
            bytesRead = fn_82C038C8(parser, parser->offset + position, chunk, &data);
            if (bytesRead != chunk) {
                return 3;
            }
            total = copied + bytesRead;
            position += bytesRead;
            remaining -= bytesRead;
            if (total > parser->dataSize) {
                return 3;
            }
            memcpy(parser->data + copied, data, bytesRead);
            copied = total;
        } while (remaining != 0);
    } else {
        bytesRead = fn_82C038C8(parser, parser->offset + 8, remaining, &data);
        if (bytesRead != remaining) {
            return 3;
        }
        memcpy(parser->data, data, bytesRead);
    }
    parser->offset += bodySize;
    return 0;
}
