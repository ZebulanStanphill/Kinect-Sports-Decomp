typedef struct Use_82B86888 {
    char pad0[8];
    unsigned int : 10;
    unsigned int first : 3; /* 0x08 */
    unsigned int : 2;
    unsigned int second : 3;
    unsigned int opcode : 7;
    unsigned int : 7;
    char padc[0x14 - 0xc];
    unsigned int : 22;
    unsigned int key : 8; /* 0x14 */
    unsigned int : 2;
    char pad18[0x20 - 0x18];
    struct Use_82B86888 *next; /* 0x20 */
    char pad24[0x2c - 0x24];
    unsigned int operands[1]; /* 0x2c */
} Use_82B86888;

typedef struct Context_82B86888 {
    char pad0[0x28];
    unsigned int flags; /* 0x28 */
    char pad2C[0x3c - 0x2c];
    Use_82B86888 *buckets[7]; /* 0x3c */
    unsigned int entries;     /* 0x58 */
    char pad5C[0x21c - 0x5c];
    Use_82B86888 *freeUses; /* 0x21c */
} Context_82B86888;

extern unsigned int fn_82ABDD90(Context_82B86888 *self, unsigned int opcode, unsigned int first,
                                unsigned int second);
extern void fn_82ABE5F8(Context_82B86888 *self, Use_82B86888 *use, unsigned int size, unsigned int tag);
extern Use_82B86888 *fn_82B86348(Context_82B86888 *self, unsigned int count, unsigned int *operands,
                                 unsigned char key);

Use_82B86888 *fn_82B86888(Context_82B86888 *self, unsigned int count, unsigned int *operands,
                          unsigned char key)
{
    unsigned int hash = key;
    unsigned int i;
    Use_82B86888 **bucket;
    Use_82B86888 **link;
    Use_82B86888 *use;

    for (i = 0; i < count; i++) {
        hash += operands[i];
    }
    bucket = &self->buckets[hash % 7];
    link = bucket;
    while ((use = *link) != 0) {
        if (use->opcode == 0x73) {
            *link = use->next;
            if (self->flags & 0x1000) {
                use->next = self->freeUses;
                self->freeUses = use;
            } else {
                fn_82ABE5F8(self, use, fn_82ABDD90(self, use->opcode, use->first, use->second), 0x23);
            }
        } else {
            if (((~self->flags & 0x4000) == 0 || key == use->key) && use->second >= count) {
                unsigned char same = 1;

                for (i = 0; i < count; i++) {
                    same &= operands[i] == use->operands[i];
                }
                if (same) {
                    goto done;
                }
            }
            link = &use->next;
        }
    }
    use = fn_82B86348(self, count, operands, key);
    use->next = *bucket;
    self->entries++;
    *bucket = use;
done:
    return use;
}
