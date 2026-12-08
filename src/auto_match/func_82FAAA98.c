typedef struct Node_82FAAA98 {
    char pad0[0x2c];
    int refs;         /* 0x2c */
    char pad30[0x30];
    void *stream;     /* 0x60 */
} Node_82FAAA98;

typedef struct Source_82FAAA98 {
    unsigned int id;        /* 0x00 */
    unsigned int type;      /* 0x04 */
    unsigned int pad8;
    unsigned int count;     /* 0x0c */
    unsigned int dataSize;  /* 0x10 */
} Source_82FAAA98;

typedef struct EntryFlags_82FAAA98 {
    unsigned int detached : 1;
    unsigned int hasData : 1;
    unsigned int rest : 30;
} EntryFlags_82FAAA98;

typedef struct Entry_82FAAA98 {
    unsigned int id;          /* 0x00 */
    unsigned int type;        /* 0x04 */
    unsigned int size;        /* 0x08 */
    unsigned int offset;      /* 0x0c */
    Node_82FAAA98 *node;      /* 0x10 */
    EntryFlags_82FAAA98 flags; /* 0x14 */
} Entry_82FAAA98;

extern Entry_82FAAA98 *fn_82FAB920(void *list);
extern int fn_82FAE150(void *stream);
extern int fn_82FAE168(void *stream);
extern void fn_82FA9208(Node_82FAAA98 *node);

Entry_82FAAA98 *fn_82FAAA98(char *self, Source_82FAAA98 *source, Node_82FAAA98 *node, int offset,
                            unsigned char withData)
{
    Entry_82FAAA98 *entry;
    Node_82FAAA98 *oldNode;
    void *stream;
    EntryFlags_82FAAA98 flags;

    entry = fn_82FAB920(self + 0x2c);
    if (entry != 0) {
        entry->id = source->id;
        entry->type = source->type;
        entry->size = source->count * 0x30;
        if (node != 0) {
            stream = node->stream;
            entry->offset = fn_82FAE150(stream) + fn_82FAE168(stream) + offset;
            flags = entry->flags;
            flags.detached = 0;
        } else {
            entry->offset = 0xffffffff;
            flags = entry->flags;
            flags.detached = 1;
        }
        entry->flags = flags;
        if (node != 0) {
            node->refs++;
        }
        oldNode = entry->node;
        entry->node = node;
        if (oldNode != 0) {
            fn_82FA9208(oldNode);
        }
        entry->flags.hasData = withData && source->dataSize > 0;
        return entry;
    }
    return 0;
}
