typedef struct Tile_8264E388 {
    unsigned int x0;            /* 0x00 */
    unsigned int y0;            /* 0x04 */
    unsigned int x1;            /* 0x08 */
    unsigned int y1;            /* 0x0c */
} Tile_8264E388;

typedef struct Tiling_8264E388 {
    char pad0[0x4];
    unsigned int count;         /* 0x04 */
    Tile_8264E388 tiles[1];     /* 0x08 */
} Tiling_8264E388;

typedef struct Entry_8264E388 {
    unsigned int *command;      /* 0x00 */
    unsigned short x0;          /* 0x04 */
    unsigned short x1;          /* 0x06 */
    unsigned short y0;          /* 0x08 */
    unsigned short y1;          /* 0x0a */
    unsigned int padC;
} Entry_8264E388;

typedef struct Block_8264E388 {
    Entry_8264E388 *end;        /* 0x00 */
    Entry_8264E388 entries[1];  /* 0x04 */
} Block_8264E388;

extern void fn_8264D6C0(void *start, void *end, int flags);

void fn_8264E388(Tiling_8264E388 *tiling, Block_8264E388 *block, int flush)
{
    unsigned int count = tiling->count;
    Tile_8264E388 *tiles = tiling->tiles;

    do {
        Entry_8264E388 *end = block->end;
        Entry_8264E388 *e = block->entries;

        for (; e < end; e++) {
            unsigned int mask = 0;
            unsigned int i = count - 1;
            Tile_8264E388 *t = &tiles[i];
            unsigned int right = (e->x1 + 1) * 8;
            unsigned int bottom = (e->y1 + 1) * 8;
            unsigned int left = e->x0 * 8;
            unsigned int top = e->y0 * 8;
            unsigned int *command = e->command;

            do {
                mask <<= 2;
                if (t->x0 < right && t->x1 > left && t->y0 < bottom && t->y1 > top)
                    mask |= 3;
                t--;
            } while (i-- != 0);
            command[2] = mask | 0x80000000;
        }
        {
            Block_8264E388 *next = *(Block_8264E388 **)e;
            if (flush != 0)
                fn_8264D6C0(block, end, 0);
            block = next;
        }
    } while ((unsigned int)block != 0xc0000000);
}
