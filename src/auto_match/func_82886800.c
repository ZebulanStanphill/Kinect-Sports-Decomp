typedef struct Config_82886800 {
    int *widths;
    unsigned int offset; /* 0x00 */
    int pad04;
    int count; /* 0x08 */
    char pad0c[8];
    int initialized; /* 0x14 */
} Config_82886800;

typedef struct Map_82886800 {
    unsigned int start;
    unsigned int mask;
    unsigned int head;
    unsigned int end;
    unsigned int tail;
    unsigned int used;
    int last;
    unsigned char bits[1];
} Map_82886800;

extern Config_82886800 lbl_83212A1C;
extern void *fn_8265C9E0(unsigned int size);

void fn_82886800(void)
{
    Config_82886800 *config = &lbl_83212A1C;
    int count;
    unsigned int size;
    Map_82886800 **entries;
    int *widths;
    unsigned int offset;
    Map_82886800 *map;
    int *width;
    int i;

    config->initialized = 1;
    count = config->count;
    size = count * sizeof(Map_82886800 *);
    if (count > 0) {
        width = config->widths;
        for (i = 0; i < count; i++, width++) {
            if (*width > 0) {
                size += ((1U << *width) + 7) / 8 + 0x1c;
            }
        }
    }
    entries = fn_8265C9E0(size);
    count = config->count;
    map = (Map_82886800 *)(entries + count);
    if (count > 0) {
        widths = config->widths;
        width = widths;
        offset = (unsigned int)entries - (unsigned int)widths;
        for (i = 0; i < count; i++, width++) {
            if (*width > 0) {
                unsigned int capacity;
                unsigned int end;
                unsigned int bit;
                int bytes;
                int j;

                *(Map_82886800 **)((unsigned int)width + offset) = map;
                map->start = 0;
                map->mask = (1U << *width) - 1;
                map->head = 0;
                map->end = (1U << *width) - 1;
                end = map->end;
                map->tail = (1U << *width) - 1;
                map->used = 0;
                map->last = -1;
                capacity = 1U << *width;
                bytes = (capacity + 7) / 8;
                bit = end + capacity / 4;
                if (bit >= capacity) {
                    bit -= capacity;
                }
                for (j = 0; j < bytes; j++) {
                    if (j < (int)(bit / 8)) {
                        map->bits[j] = 0;
                    } else if (j == (int)(bit / 8)) {
                        map->bits[j] = 0xff << (bit % 8 + 1);
                    } else {
                        map->bits[j] = 0xff;
                    }
                }
                map = (Map_82886800 *)(map->bits + bytes);
            } else {
                *(Map_82886800 **)((unsigned int)width + offset) = 0;
            }
        }
    }
}
