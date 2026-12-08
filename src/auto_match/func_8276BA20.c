typedef struct Entry_8276BA20 {
    int next;
    unsigned short element;
    unsigned short value;
} Entry_8276BA20;

typedef struct Table_8276BA20 {
    unsigned int count;
    unsigned int mask;
    Entry_8276BA20 entries[1];
} Table_8276BA20;

typedef struct Hash_8276BA20 {
    Table_8276BA20 *table;
} Hash_8276BA20;

typedef struct Source_8276BA20 {
    char pad[0x2c];
    Hash_8276BA20 hash;
} Source_8276BA20;

typedef struct Iterator_8276BA20 {
    Hash_8276BA20 *hash;
    unsigned int index;
} Iterator_8276BA20;

typedef struct Range_8276BA20 {
    unsigned short first;
    unsigned short last;
} Range_8276BA20;

typedef struct Ranges_8276BA20 {
    Range_8276BA20 *data;
    unsigned int size;
    unsigned int capacity;
} Ranges_8276BA20;

extern Iterator_8276BA20 *fn_82768DE0(Iterator_8276BA20 *out, Hash_8276BA20 *self);
extern unsigned char fn_826A8E58(const Iterator_8276BA20 *a, const Iterator_8276BA20 *b);
extern void fn_82766D88(Iterator_8276BA20 *self);
extern void fn_8276AB50(Ranges_8276BA20 *self, Range_8276BA20 *range);

typedef struct RangeLess_8276BA20 {
    unsigned char state;
} RangeLess_8276BA20;

extern void fn_827673B0(Ranges_8276BA20 *self, int first, int last, RangeLess_8276BA20 less);
extern void fn_8276B860(void *out, Ranges_8276BA20 *ranges);
extern void fn_8267BE38(unsigned int handle);

void *fn_8276BA20(void *out, Source_8276BA20 *source)
{
    Iterator_8276BA20 returned;
    Iterator_8276BA20 iterator;
    Iterator_8276BA20 end;
    Ranges_8276BA20 ranges;
    Iterator_8276BA20 empty;
    unsigned short first;
    unsigned short last;
    unsigned char started;

    ranges.capacity = 0;
    ranges.data = 0;
    ranges.size = 0;
    {
        Iterator_8276BA20 *begin = fn_82768DE0(&returned, &source->hash);
        empty.hash = 0;
        empty.index = 0;
        end = empty;
        iterator = *begin;
    }
    first = 0;
    last = 0;
    started = 0;
    if (!fn_826A8E58(&iterator, &end)) {
        Hash_8276BA20 *hash;
        {
            empty.hash = 0;
            empty.index = 0;
            end = empty;
        }
        hash = iterator.hash;
        do {
            unsigned short current;
            if (!started) {
                started = 1;
                current = hash->table->entries[iterator.index].element;
                first = current;
            } else {
                current = hash->table->entries[iterator.index].element;
                if (last != current - 1) {
                    Range_8276BA20 range;
                    range.first = first;
                    range.last = last;
                    fn_8276AB50(&ranges, &range);
                    started = 0;
                    continue;
                }
            }
            last = current;
            fn_82766D88(&iterator);
            hash = iterator.hash;
        } while (!fn_826A8E58(&iterator, &end));
    }
    if (started) {
        Range_8276BA20 range;
        range.first = first;
        range.last = last;
        fn_8276AB50(&ranges, &range);
    }
    {
        RangeLess_8276BA20 less = {0};
        fn_827673B0(&ranges, 0, ranges.size, less);
    }
    fn_8276B860(out, &ranges);
    fn_8267BE38((unsigned int)ranges.data);
    return out;
}
