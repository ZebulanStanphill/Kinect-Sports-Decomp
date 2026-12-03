typedef struct Entry_8300E980 {
    int reserved;
    int value;
    unsigned short pad8;
    unsigned short chance;
} Entry_8300E980;

typedef struct Table_8300E980 {
    unsigned int depth;
    void *root;
    unsigned short chance;
    unsigned char random;
} Table_8300E980;

extern double lbl_8209AB30;
extern double lbl_8217BB90;
extern int fn_82F65350(void);
extern Entry_8300E980 *fn_8300E568(Table_8300E980 *table, void *node, void **keys, unsigned int depth);
extern Entry_8300E980 *fn_8300E790(Table_8300E980 *table, void **keys, unsigned int depth);

int fn_8300E980(Table_8300E980 *self, int unused, void **keys, unsigned int depth)
{
    Entry_8300E980 *entry;

    if (depth == self->depth) {
        if (self->random == 0) {
            entry = fn_8300E568(self, self->root, keys, depth);
        } else {
            entry = fn_8300E790(self, keys, depth);
        }
        if (entry != 0) {
            if (self->chance < 100 || entry->chance < 100) {
                if ((int)(entry->chance * self->chance) * lbl_8209AB30 <= fn_82F65350() * lbl_8217BB90) {
                    return 0;
                }
            }
            return entry->value;
        }
    }
    return 0;
}
