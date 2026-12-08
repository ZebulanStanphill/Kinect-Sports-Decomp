#include <string.h>

typedef struct Context_8291B958 {
    int f0;
    int f4;
    char *base;        /* 0x8 */
    unsigned int size; /* 0xc */
} Context_8291B958;

typedef struct Node_8291B958 {
    unsigned short type;       /* 0x0 */
    unsigned short f2;
    unsigned short width;      /* 0x4 */
    unsigned short height;     /* 0x6 */
    unsigned short count;      /* 0x8 */
    unsigned short childCount; /* 0xa */
    unsigned int children;     /* 0xc */
} Node_8291B958;

typedef struct Child_8291B958 {
    int name;          /* 0x0 */
    unsigned int node; /* 0x4 */
} Child_8291B958;

typedef struct Format_8291B958 {
    int name;                  /* 0x00 */
    unsigned short compressed; /* 0x04 */
    unsigned short offset;     /* 0x06 */
    unsigned short size;       /* 0x08 */
    unsigned short pad0a;
    unsigned int node;         /* 0x0c */
    int data;                  /* 0x10 */
} Format_8291B958;

typedef struct Member_8291B958 {
    char pad00[0x2c];
    int elements; /* 0x2c */
} Member_8291B958;

typedef struct Table_8291B958 {
    Context_8291B958 *context; /* 0x00 */
    Format_8291B958 format;    /* 0x04 */
    Node_8291B958 *node;       /* 0x18 */
    int pad1c;
    int data;                  /* 0x20 */
    char pad24[0x38 - 0x24];
    Member_8291B958 **members; /* 0x38 */
} Table_8291B958;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_82917810(Context_8291B958 *ctx, Format_8291B958 *format, Node_8291B958 *node, int count,
                        int *stored, int *total);
extern Member_8291B958 *fn_8291B5F0(Context_8291B958 *ctx, Format_8291B958 *format, Node_8291B958 *node,
                                    int data);

static __forceinline int BlockSize_8291B958(Format_8291B958 *format)
{
    int size = 1;

    if (format->compressed != 0) {
        size = 4;
    }
    return size;
}

long fn_8291B958(Table_8291B958 *self)
{
    Format_8291B958 format;
    Child_8291B958 *child;
    Node_8291B958 *node;
    Node_8291B958 *parent;
    unsigned int i;
    int data;
    int stored;
    int total;
    int limit;
    int available;
    Member_8291B958 *member;

    if (self->node->childCount == 0) {
        return 0;
    }
    parent = self->node;
    self->members = fn_8265C940(parent->childCount * sizeof(Member_8291B958 *), 0x24810000);
    if (self->members == 0) {
        return 0x8007000e;
    }
    memset(self->members, 0, self->node->childCount * sizeof(Member_8291B958 *));
    data = self->data;
    format = self->format;
    if (self->node->childCount * sizeof(Child_8291B958) + self->node->children > self->context->size) {
        return 0x80004005;
    }
    child = (Child_8291B958 *)(self->context->base + self->node->children);
    for (i = 0; i < self->node->childCount; i++) {
        if (child->node + 0x10 > self->context->size) {
            return 0x80004005;
        }
        node = (Node_8291B958 *)(self->context->base + child->node);
        stored = 0;
        total = 0;
        fn_82917810(self->context, &format, node, 1, &stored, &total);
        limit = self->format.offset + self->format.size;
        format.name = child->name;
        format.node = child->node;
        format.size = (unsigned short)(node->count * stored);
        if (format.size + format.offset > limit) {
            available = limit - format.offset;
            format.size = (unsigned short)(0 > available ? 0 : available);
        }
        member = fn_8291B5F0(self->context, &format, node, data);
        self->members[i] = member;
        if (member == 0) {
            return 0x8007000e;
        }
        format.offset += format.size;
        format.data += self->members[i]->elements * node->count * BlockSize_8291B958(&format) * 4;
        data += self->members[i]->elements * node->count * BlockSize_8291B958(&format) * 4;
        child++;
    }
    return 0;
}
