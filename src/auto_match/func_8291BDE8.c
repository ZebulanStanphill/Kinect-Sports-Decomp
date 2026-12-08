#include <string.h>

typedef struct Node_8291BDE8 {
    unsigned short type;       /* 0x0 */
    unsigned short f2;
    unsigned short width;      /* 0x4 */
    unsigned short height;     /* 0x6 */
    unsigned short count;      /* 0x8 */
    unsigned short childCount; /* 0xa */
    unsigned int children;     /* 0xc */
} Node_8291BDE8;

typedef struct Format_8291BDE8 {
    int name;                  /* 0x00 */
    unsigned short compressed; /* 0x04 */
    unsigned short offset;     /* 0x06 */
    unsigned short size;       /* 0x08 */
    unsigned short pad0a;
    unsigned int node;         /* 0x0c */
    unsigned int data;         /* 0x10 */
} Format_8291BDE8;

typedef struct Member_8291BDE8 {
    void *context;          /* 0x00 */
    Format_8291BDE8 format; /* 0x04 */
    Node_8291BDE8 *node;    /* 0x18 */
    char pad1c[0x2c - 0x1c];
    unsigned int stride;    /* 0x2c */
} Member_8291BDE8;

typedef struct Header_8291BDE8 {
    unsigned int size;      /* 0x00 */
    char pad04[8];
    unsigned int count;     /* 0x0c */
    unsigned int formats;   /* 0x10 */
} Header_8291BDE8;

typedef struct Table_8291BDE8 {
    char pad00[8];
    char *buffer;               /* 0x08 */
    unsigned int size;          /* 0x0c */
    Header_8291BDE8 *header;    /* 0x10 */
    Member_8291BDE8 **members;  /* 0x14 */
    unsigned int count;         /* 0x18 */
    float *values;              /* 0x1c */
} Table_8291BDE8;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_82631D68(const void *source, void *dest, unsigned int size);
extern Member_8291BDE8 *fn_8291B5F0(Table_8291BDE8 *table, Format_8291BDE8 *format, Node_8291BDE8 *node,
                                    void *parent);
extern void fn_829179C8(Member_8291BDE8 *member, float *values);

static __forceinline int BlockSize_8291BDE8(Format_8291BDE8 *format)
{
    int size = 1;

    if (format->compressed != 0) {
        size = 4;
    }
    return size;
}

long fn_8291BDE8(Table_8291BDE8 *self, const void *data, unsigned int size, unsigned char swap)
{
    Format_8291BDE8 *formats;
    Member_8291BDE8 *member;
    unsigned int i;
    unsigned int total;
    unsigned int offset;

    self->size = size;
    self->buffer = fn_8265C940(size, 0x24810000);
    if (self->buffer == 0) {
        return 0x8007000e;
    }
    if (swap) {
        fn_82631D68(data, self->buffer, self->size);
    } else {
        memcpy(self->buffer, data, self->size);
    }
    self->header = (Header_8291BDE8 *)self->buffer;
    if (self->header->size < 0x1c) {
        return 0x88760b59;
    }
    self->members = fn_8265C940(self->header->count * sizeof(Member_8291BDE8 *), 0x24810000);
    if (self->members == 0) {
        return 0x8007000e;
    }
    memset(self->members, 0, self->header->count * sizeof(Member_8291BDE8 *));
    self->count = self->header->count;
    if (self->header->count * sizeof(Format_8291BDE8) + self->header->formats > self->size) {
        return 0x88760b59;
    }
    formats = (Format_8291BDE8 *)(self->buffer + self->header->formats);
    total = 0;
    for (i = 0; i < self->count; i++) {
        if (formats[i].node + 0x10 > self->size) {
            return 0x88760b59;
        }
        member = fn_8291B5F0(self, &formats[i], (Node_8291BDE8 *)(self->buffer + formats[i].node), 0);
        self->members[i] = member;
        if (member == 0) {
            return 0x8007000e;
        }
        total += self->members[i]->node->count * self->members[i]->stride *
                 BlockSize_8291BDE8(&self->members[i]->format);
    }
    self->values = fn_8265C940(total * sizeof(float), 0x24810000);
    if (self->values == 0) {
        return 0x8007000e;
    }
    offset = 0;
    for (i = 0; i < self->count; i++) {
        fn_829179C8(self->members[i], self->values + offset);
        offset += self->members[i]->node->count * self->members[i]->stride *
                  BlockSize_8291BDE8(&self->members[i]->format);
    }
    return 0;
}
