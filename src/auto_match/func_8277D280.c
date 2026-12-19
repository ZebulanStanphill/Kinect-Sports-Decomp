typedef struct Entry_8277D280 {
    unsigned int data[3];
} Entry_8277D280;

typedef struct Table_8277D280 {
    char pad[12];
    Entry_8277D280 **blocks;
} Table_8277D280;

static __forceinline Entry_8277D280 *At(Table_8277D280 *table, unsigned int index)
{
    return &table->blocks[index >> 6][index & 63];
}

void fn_8277D280(Table_8277D280 *table, int start, int end,
                 unsigned char (*less)(const Entry_8277D280 *, const Entry_8277D280 *))
{
    int j = start;
    int next = start + 1;
    for (; next < end; j = next++) {
        while (less(At(table, j + 1), At(table, j))) {
            Entry_8277D280 *left = At(table, j);
            Entry_8277D280 *right = At(table, j + 1);
            Entry_8277D280 tmp = *right;
            *right = *left;
            *left = tmp;
            if (j <= 0)
                break;
            --j;
        }
    }
}
