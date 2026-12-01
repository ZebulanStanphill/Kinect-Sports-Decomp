#include <string.h>

typedef struct Options_8267C0B8 {
    unsigned int flags;    /* 0x00 */
    int param1;            /* 0x04 */
    int param2;            /* 0x08 */
    int param3;            /* 0x0C */
    int param4;            /* 0x10 */
    int param5;            /* 0x14 */
    int unk18;             /* 0x18 */
    unsigned int parentId; /* 0x1C */
} Options_8267C0B8;

typedef struct Context_8267C0B8 {
    char pad0[0x1F6];
    unsigned char ready; /* 0x1F6 */
} Context_8267C0B8;

typedef struct Entry_8267C0B8 {
    char pad0[8];
    unsigned int size;        /* 0x08 */
    int refCount;             /* 0x0C */
    int unk10;                /* 0x10 */
    int unk14;                /* 0x14 */
    Options_8267C0B8 options; /* 0x18 */
    int userData;             /* 0x38 */
    char *name;               /* 0x3C */
    char pad40[0x24];
    unsigned char notFlag0; /* 0x64 */
    unsigned char notFlag4; /* 0x65 */
    char pad66[2];
    Context_8267C0B8 *context; /* 0x68 */
    int unk6C;                 /* 0x6C */
    char inner[0x228];         /* 0x70 */
    char nameBuffer[1];        /* 0x298 */
} Entry_8267C0B8;

typedef struct Manager_8267C0B8 {
    char pad0[0x118];
    char pool[0x1AC]; /* 0x118 */
    char lock[0x1C];  /* 0x2C4 */
} Manager_8267C0B8;

extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern Entry_8267C0B8 *fn_826912E0(void *pool, unsigned int size);
extern void fn_826913D8(void *pool, void *block, unsigned int size);
extern Entry_8267C0B8 *fn_8267BC00(Entry_8267C0B8 *entry);
extern int fn_8267B648(Manager_8267C0B8 *self, unsigned int id);
extern Context_8267C0B8 *fn_82692630(void *inner, int parent, Entry_8267C0B8 *entry, int flags, int param1,
                                     int param2, int param3, int param4, int param5);

Entry_8267C0B8 *fn_8267C0B8(Manager_8267C0B8 *self, const char *name, int userData, Options_8267C0B8 *options)
{
    unsigned int size;
    Entry_8267C0B8 *block;
    Entry_8267C0B8 *entry;
    Context_8267C0B8 *context;
    void *inner;
    int flags;

    RtlEnterCriticalSection(self->lock);
    RtlLeaveCriticalSection(self->lock);
    size = (strlen(name) + 0x2A8) & ~0xF;
    block = fn_826912E0(self->pool, size);
    if (block == 0) {
        return 0;
    }
    flags = 0;
    if (options->flags & 2) {
        flags = 0x10;
    }
    if ((options->flags & 4) == 0) {
        flags |= 0x20;
    }
    entry = fn_8267BC00(block);
    inner = block->inner;
    if (inner != 0) {
        context = fn_82692630(inner, fn_8267B648(self, options->parentId), entry, flags, options->param1,
                              options->param2, options->param3, options->param4, options->param5);
    } else {
        context = 0;
    }
    if (context->ready == 0) {
        fn_826913D8(self->pool, block, size);
        return 0;
    }
    entry->size = size;
    entry->refCount = 1;
    entry->unk14 = 0;
    memcpy(&entry->options, options, sizeof(Options_8267C0B8));
    entry->userData = userData;
    entry->name = block->nameBuffer;
    entry->notFlag0 = ~options->flags & 1;
    entry->notFlag4 = (~options->flags >> 4) & 1;
    entry->context = context;
    memcpy(block->nameBuffer, name, strlen(name) + 1);
    return entry;
}
