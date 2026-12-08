typedef struct {
    unsigned int reserved;
    unsigned int flags;  /* 0x04 */
    unsigned int used;   /* 0x08 */
    unsigned int cursor; /* 0x0c */
    unsigned int next;   /* 0x10 */
    unsigned char pad[0x54];
    unsigned int type; /* 0x68 */
    unsigned int reserved2;
    unsigned int index;
    unsigned int entryCount; /* 0x70 */
} Register_82901F20;

typedef struct {
    unsigned int reserved;
    unsigned int bankCount;  /* 0x04 */
    unsigned int entryCount; /* 0x08 */
    unsigned int reserved2;
    Register_82901F20 **banks;   /* 0x10 */
    Register_82901F20 **entries; /* 0x14 */
} Table_82901F20;

typedef struct {
    unsigned char pad[8];
    Table_82901F20 *table; /* 0x08 */
} Context_82901F20;

int fn_82901F20(Context_82901F20 *self, int layout, unsigned int rows, unsigned int columns,
                unsigned int flags, const unsigned int *indices, unsigned int bankIndex, unsigned int *cursor,
                unsigned int type, unsigned int *elementCount)
{
    unsigned int count = rows * columns;
    int transpose;
    unsigned int stride;
    unsigned int size;
    unsigned int base;
    unsigned int remaining;
    unsigned int start;
    unsigned int offset;
    unsigned int col;
    unsigned int index;
    unsigned int entryCount;
    unsigned int component;
    unsigned int slot;
    const unsigned int *column;
    const unsigned int *row;
    Register_82901F20 *bank;
    Register_82901F20 *entry;
    Table_82901F20 *table;

    if (count != 0) {
        if (layout == 2 && (flags & 0x400) == 0) {
            unsigned int swap = rows;
            rows = columns;
            columns = swap;
            transpose = 1;
        } else {
            transpose = 0;
        }

        table = self->table;
        stride = (columns + 3) >> 2;
        size = stride * rows;
        bank = bankIndex < table->bankCount ? table->banks[bankIndex] : 0;
        if (bank == 0)
            return 0x80004005;
        base = bank->next;
        bank->next = base + size;
        if (bank->flags & 0x40)
            bank->used = base + size;

        offset = 0;
        start = 0;
        row = indices;
        for (remaining = rows; remaining != 0; --remaining) {
            column = row;
            for (col = 0; col < columns; ++col) {
                table = self->table;
                entryCount = table->entryCount;
                if (transpose)
                    index = *column;
                else
                    index = indices[start + col];
                entry = index < entryCount ? table->entries[index] : 0;
                if (entry != 0) {
                    slot = base + (col >> 2) + offset;
                    component = col & 3;
                    entry->flags = bankIndex;
                    entry->next = component;
                    entry->type = type;
                    entry->cursor = slot;
                    entry->index = *cursor + (slot - base) * 4 + component;
                }
                column += rows;
            }
            ++row;
            start += columns;
            offset += stride;
        }
        *cursor += size * 4;
    }
    if (elementCount != 0)
        *elementCount = count;
    return 0;
}
