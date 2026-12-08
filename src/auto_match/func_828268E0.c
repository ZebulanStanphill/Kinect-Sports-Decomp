struct Entry_828268E0 {
    char padding[0x28];
    unsigned char type; /* 0x28 */
    char padding29[3];
    unsigned int alignment; /* 0x2c */
};

extern unsigned char fn_82827980(char *self, void *key, void *out);
extern void fn_828223C8(void *cursor, struct Entry_828268E0 **out);
extern unsigned int fn_828295E8(struct Entry_828268E0 *entry);

unsigned int fn_828268E0(char *self, void *key)
{
    unsigned int total = 0;
    unsigned char type = fn_82827980(self, key, 0);
    struct Entry_828268E0 *entry;
    void *cursor;

    if (type != 0) {
        cursor = self + 0x2fc;
        for (;;) {
            fn_828223C8(cursor, &entry);
            if (entry == 0) {
                break;
            }
            if (entry->type == type) {
                unsigned int alignment = entry->alignment;
                unsigned int padding = (alignment - total % alignment) % alignment;
                unsigned int size = fn_828295E8(entry);
                total = size + padding + total;
            }
            cursor = entry;
        }
    }
    return total;
}
