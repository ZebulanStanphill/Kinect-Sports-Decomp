// Stable radix sort on the first two bytes, low byte first.
void __dcbt(int offset, const void *base);

typedef union {
    unsigned int word;

    struct {
        unsigned char high, low;
        unsigned short value;
    };
} Item_83082E08;

// The caller rounds the count up to a multiple of four.
void fn_83082E08(Item_83082E08 *items, int count, Item_83082E08 *scratch)
{
    int lowCount[256], highCount[256];
    Item_83082E08 *low[256], *high[256];
    int i;
    for (i = 0; i < 256; i += 4) {
        lowCount[i + 0] = 0;
        lowCount[i + 1] = 0;
        lowCount[i + 2] = 0;
        lowCount[i + 3] = 0;
    }
    for (i = 0; i < 256; i += 4) {
        highCount[i + 0] = 0;
        highCount[i + 1] = 0;
        highCount[i + 2] = 0;
        highCount[i + 3] = 0;
    }
    for (i = 0; i < count; i += 4) {
        ++lowCount[items[i].low];
        ++highCount[items[i].high];
        __dcbt(0, items + i + 256);
        ++lowCount[items[i + 1].low];
        ++highCount[items[i + 1].high];
        // Prefetch the corresponding cache line of the scratch buffer.
        __dcbt((int)(items + i + 256), (void *)((int)scratch - (int)items));
        ++highCount[items[i + 2].high];
        ++lowCount[items[i + 2].low];
        ++lowCount[items[i + 3].low];
        ++highCount[items[i + 3].high];
    }
    low[0] = scratch;
    high[0] = items;
    for (i = 0; i < 255; ++i) {
        low[i + 1] = low[i] + lowCount[i];
        high[i + 1] = high[i] + highCount[i];
    }
    for (i = 0; i < count; i += 4) {
        unsigned int d0 = items[i + 0].word;
        unsigned int d1 = items[i + 1].word;
        unsigned int d2 = items[i + 2].word;
        unsigned int d3 = items[i + 3].word;
        unsigned int k0 = items[i + 0].low;
        unsigned int k1 = items[i + 1].low;
        unsigned int k2 = items[i + 2].low;
        unsigned int k3 = items[i + 3].low;
        low[k0]++->word = d0;
        low[k1]++->word = d1;
        low[k2]++->word = d2;
        low[k3]++->word = d3;
    }
    for (i = 0; i < count; i += 4) {
        unsigned int d0 = scratch[i + 0].word;
        unsigned int d1 = scratch[i + 1].word;
        unsigned int d2 = scratch[i + 2].word;
        unsigned int d3 = scratch[i + 3].word;
        unsigned int k0 = scratch[i + 0].high;
        unsigned int k1 = scratch[i + 1].high;
        unsigned int k2 = scratch[i + 2].high;
        unsigned int k3 = scratch[i + 3].high;
        high[k0]++->word = d0;
        high[k1]++->word = d1;
        high[k2]++->word = d2;
        high[k3]++->word = d3;
    }
}
