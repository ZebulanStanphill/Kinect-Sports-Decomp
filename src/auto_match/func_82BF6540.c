typedef struct List_82BF6540 {
    void *head;         /* 0x0 */
    void *tail;         /* 0x4 */
    unsigned int count; /* 0x8 */
    unsigned int flags; /* 0xC */
} List_82BF6540;

typedef struct Reader_82BF6540 {
    char pad0[0x10];
    int ok;             /* 0x10 */
    char pad14[0xc];
    unsigned int pos;   /* 0x20 */
    char pad24[0x3c];
    List_82BF6540 *assets; /* 0x60 */
} Reader_82BF6540;

typedef struct Asset_82BF6540 {
    char pad0[0x10];
    int valid; /* 0x10 */
} Asset_82BF6540;

typedef struct Item_82BF6540 {
    char pad0[0x4c];
    void *orderBlock; /* 0x4C */
} Item_82BF6540;

extern unsigned char fn_82BE5C30(Reader_82BF6540 *self);
extern unsigned int fn_82BE5CC0(Reader_82BF6540 *self);
extern unsigned short fn_82BE5C78(Reader_82BF6540 *self);
extern int fn_82BE5F40(Reader_82BF6540 *self, unsigned char tag);
extern Asset_82BF6540 *fn_82BF6230(Reader_82BF6540 *self);
extern void *fn_82BE56B0(unsigned int size);
extern void *fn_82BEB628(void *mem, Asset_82BF6540 *asset);
extern int fn_82BE52B8(List_82BF6540 *list, void *node);
extern void fn_82BE5240(Reader_82BF6540 *self, int code, const char *format, ...);
extern void *fn_82BFAFD8(void *mem, unsigned int id, unsigned int flags);
extern void fn_82BE5340(List_82BF6540 *list);
extern Item_82BF6540 *fn_82BE5378(List_82BF6540 *list);
extern void fn_82BE5350(List_82BF6540 *list);
extern void fn_82BE54C0(List_82BF6540 *list);

void *fn_82BF6540(Reader_82BF6540 *self)
{
    List_82BF6540 nodes;
    unsigned char found;
    unsigned int flags;
    unsigned int id;
    unsigned short expected;
    unsigned short added;
    unsigned int length;
    unsigned int start;
    unsigned char tag;
    Asset_82BF6540 *asset;
    void *memory;
    void *node;
    void *block;
    Item_82BF6540 *item;

    nodes.head = 0;
    found = 0;
    nodes.tail = 0;
    id = 0;
    nodes.count = 0;
    flags = 0;
    nodes.flags = 0;
    expected = 0;
    length = fn_82BE5CC0(self);
    start = self->pos;
    added = 0;
    while (self->pos - start < length) {
        tag = fn_82BE5C30(self);
        switch (tag) {
        case 1:
            expected = fn_82BE5C78(self);
            found++;
            break;
        case 3:
            flags = fn_82BE5CC0(self);
            break;
        case 0x13:
            id = fn_82BE5CC0(self);
            found++;
            break;
        case 0xde:
            asset = fn_82BF6230(self);
            if (asset == 0 || asset->valid == 0) {
                goto fail;
            }
            memory = fn_82BE56B0(0xc);
            if (memory != 0) {
                node = fn_82BEB628(memory, asset);
            } else {
                node = 0;
            }
            if (node == 0) {
                goto error;
            }
            fn_82BE52B8(self->assets, node);
            memory = fn_82BE56B0(0xc);
            if (memory != 0) {
                node = fn_82BEB628(memory, asset);
            } else {
                node = 0;
            }
            if (node == 0) {
                goto error;
            }
            fn_82BE52B8(&nodes, node);
            added++;
            break;
        default:
            if (fn_82BE5F40(self, tag) == 0) {
                goto fail;
            }
            break;
        }
    }
    if (found == 2 && expected == added) {
        memory = fn_82BE56B0(0x24);
        if (memory != 0) {
            block = fn_82BFAFD8(memory, id, flags);
        } else {
            block = 0;
        }
        if (block != 0) {
            fn_82BE5340(&nodes);
            while (nodes.count != 0) {
                item = fn_82BE5378(&nodes);
                if (item != 0) {
                    item->orderBlock = block;
                }
                fn_82BE5350(&nodes);
            }
            fn_82BE54C0(&nodes);
            return block;
        }
    }
    goto fail;
error:
    fn_82BE5240(self, 0x65, "CMassiveListNode for asset in ReadOrderBlock()");
    self->ok = 0;
fail:
    fn_82BE54C0(&nodes);
    return 0;
}
