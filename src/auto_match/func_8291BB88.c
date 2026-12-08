#include <string.h>

typedef struct Context_8291BB88 Context_8291BB88;

typedef struct Node_8291BB88 {
    unsigned short type;       /* 0x0 */
    unsigned short f2;
    unsigned short width;      /* 0x4 */
    unsigned short height;     /* 0x6 */
    unsigned short count;      /* 0x8 */
    unsigned short childCount; /* 0xa */
    unsigned int children;     /* 0xc */
} Node_8291BB88;

typedef struct Format_8291BB88 {
    int name;                  /* 0x00 */
    unsigned short compressed; /* 0x04 */
    unsigned short offset;     /* 0x06 */
    unsigned short size;       /* 0x08 */
    unsigned short pad0a;
    unsigned int node;         /* 0x0c */
    unsigned int data;         /* 0x10 */
} Format_8291BB88;

typedef struct Table_8291BB88 Table_8291BB88;
struct Table_8291BB88 {
    Context_8291BB88 *context; /* 0x00 */
    Format_8291BB88 format;    /* 0x04 */
    Node_8291BB88 *node;       /* 0x18 */
    void *callback;            /* 0x1c */
    int data;                  /* 0x20 */
    char pad24[0x2c - 0x24];
    unsigned int stride;       /* 0x2c */
    char pad30[0x3c - 0x30];
    Table_8291BB88 **elements; /* 0x3c */
    Node_8291BB88 *elementNode; /* 0x40 */
};

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *memory, unsigned int tag);
extern Table_8291BB88 *fn_82917920(void *memory, Context_8291BB88 *ctx, Format_8291BB88 *format,
                                   Node_8291BB88 *node, void *callback, int data);
extern void fn_82917D90(Table_8291BB88 *table);
extern long fn_8291B958(Table_8291BB88 *table);

static __forceinline int BlockSize_8291BB88(Format_8291BB88 *format)
{
    int size = 1;

    if (format->compressed != 0) {
        size = 4;
    }
    return size;
}

Table_8291BB88 *fn_8291BB88(Table_8291BB88 *self, unsigned int index)
{
    Format_8291BB88 format;
    Table_8291BB88 *element;
    void *memory;
    int available;
    int scale;
    int data;

    if (index >= self->node->count) {
        return 0;
    }
    if (self->node->count == 1) {
        return self;
    }
    if (self->elements == 0) {
        self->elements = fn_8265C940(self->node->count * sizeof(Table_8291BB88 *), 0x24810000);
        if (self->elements == 0) {
            return 0;
        }
        memset(self->elements, 0, self->node->count * sizeof(Table_8291BB88 *));
    }
    if (self->elements[index] == 0) {
        if (self->elementNode == 0) {
            self->elementNode = fn_8265C940(sizeof(Node_8291BB88), 0x24810000);
            if (self->elementNode == 0) {
                return 0;
            }
            *self->elementNode = *self->node;
            self->elementNode->count = 1;
        }
        format = self->format;
        format.offset = (unsigned short)(self->stride * index + self->format.offset);
        format.size = (unsigned short)self->stride;
        available = self->format.size - format.offset + self->format.offset;
        if (format.size > available) {
            format.size = (unsigned short)(0 > available ? 0 : available);
        }
        scale = BlockSize_8291BB88(&self->format);
        if (self->format.data != 0) {
            format.data = self->stride * scale * index * 4 + self->format.data;
        }
        data = self->stride * scale * index * 4 + self->data;
        memory = fn_8265C940(0x44, 0x24810000);
        if (memory != 0) {
            element = fn_82917920(memory, self->context, &format, self->elementNode, self->callback, data);
        } else {
            element = 0;
        }
        self->elements[index] = element;
        if (element == 0) {
            return 0;
        }
        if (fn_8291B958(self->elements[index]) < 0) {
            element = self->elements[index];
            if (element != 0) {
                fn_82917D90(element);
                fn_8265C990(element, 0x24810000);
            }
            self->elements[index] = 0;
            return 0;
        }
    }
    return self->elements[index];
}
