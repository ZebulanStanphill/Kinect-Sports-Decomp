typedef struct Format_82BDBB60 {
    char pad00[0x14];
    unsigned int granularity; /* 0x14 */
    unsigned int alignment;   /* 0x18 */
} Format_82BDBB60;

typedef struct Stream_82BDBB60 {
    char pad00[0x18];
    Format_82BDBB60 *format; /* 0x18 */
} Stream_82BDBB60;

typedef struct Block_82BDBB60 {
    int field00;         /* 0x00 */
    int field04;         /* 0x04 */
    unsigned char *data; /* 0x08 */
    unsigned int size;   /* 0x0c */
    int field10[3];      /* 0x10 */
} Block_82BDBB60;

typedef struct Link_82BDBB60 {
    Block_82BDBB60 *block; /* 0x0 */
    int next;              /* 0x4 */
} Link_82BDBB60;

typedef struct Pool_82BDBB60 {
    char pad00[0x8];
    unsigned char *buffer; /* 0x08 */
    unsigned int capacity; /* 0x0c */
    char pad10[0x40];
    Stream_82BDBB60 *streams[4]; /* 0x50 */
    Link_82BDBB60 *links;        /* 0x60 */
    char pad64[0x20];
    Block_82BDBB60 *blocks;   /* 0x84 */
    unsigned int streamCount; /* 0x88 */
} Pool_82BDBB60;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *memory, unsigned int flags);
extern void *XMemSet(void *destination, int value, unsigned int count);

int fn_82BDBB60(Pool_82BDBB60 *self)
{
    unsigned int capacity = self->capacity;
    unsigned int blockSize = 0;
    int hr = 0;
    unsigned int i;
    unsigned int total;
    unsigned char *data;
    Block_82BDBB60 *block;
    Link_82BDBB60 *link;

    for (i = 0; i < self->streamCount; i++) {
        unsigned int alignment = self->streams[i]->format->alignment;
        if (blockSize > alignment) {
            alignment = blockSize;
        }
        blockSize = alignment;
    }
    for (i = 0; i < self->streamCount; i++) {
        unsigned int granularity = self->streams[i]->format->granularity;
        if (blockSize % granularity != 0) {
            blockSize = granularity * blockSize;
        }
    }
    total = blockSize * capacity;
    if (self->buffer == 0) {
        self->buffer = fn_8265C940(total, 0x608A2002);
        self->blocks = fn_8265C940(capacity * sizeof(Block_82BDBB60), 0x618A0009);
        self->links = fn_8265C940(capacity * sizeof(Link_82BDBB60), 0x618A0003);
        if (self->buffer == 0 || self->blocks == 0 || self->links == 0) {
            Link_82BDBB60 **pLinks;
            hr = 0x8007000E;
            pLinks = &self->links;
            if ((*pLinks) != 0) {
                fn_8265C990((*pLinks), 0x618A0003);
                (*pLinks) = 0;
            }
            if (self->blocks != 0) {
                fn_8265C990(self->blocks, 0x618A0009);
                self->blocks = 0;
            }
            if (self->buffer != 0) {
                fn_8265C990(self->buffer, 0x608A2002);
                self->buffer = 0;
            }
            goto done;
        }
    }
    XMemSet(self->buffer, 0, total);
    XMemSet(self->blocks, 0, capacity * sizeof(Block_82BDBB60));
    XMemSet(self->links, 0, capacity * sizeof(Link_82BDBB60));
    data = self->buffer + total;
    block = self->blocks + capacity;
    link = self->links + capacity;
    for (i = capacity; i != 0; i--) {
        block--;
        data -= blockSize;
        block->data = data;
        block->size = blockSize;
        link--;
        link->block = block;
    }
done:
    return hr;
}
