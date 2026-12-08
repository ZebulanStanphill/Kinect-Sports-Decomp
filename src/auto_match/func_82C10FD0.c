typedef struct ItemTable_82C10FD0 {
    unsigned int slot[0x80];
    unsigned char next; /* 0x200 */
} ItemTable_82C10FD0;

int fn_82C10FD0(ItemTable_82C10FD0 *self, int cursor, unsigned *out, unsigned char *outIdx)
{
    unsigned char i;
    unsigned v;
    *out = 0;
    *outIdx = 0;
    i = self->next;
    for (; i < 0x7f; ++i) {
        v = self->slot[i];
        if (v != 0) {
            *out = v;
            *outIdx = i;
            self->next = i + 1;
            return 0;
        }
    }
    return 0x80500016;
}
