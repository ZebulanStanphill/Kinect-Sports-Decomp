typedef struct Item_829EBB98 {
    int a;
    int b;
    int c;
} Item_829EBB98;

typedef struct ItemVector_829EBB98 {
    int allocator;
    Item_829EBB98 *first;
    Item_829EBB98 *last;
    Item_829EBB98 *end;
} ItemVector_829EBB98;

typedef struct IntVector_829EBB98 {
    int allocator;
    int *first;
    int *last;
    int *end;
} IntVector_829EBB98;

typedef struct ItemList_829EBB98 {
    int id;
    ItemVector_829EBB98 items;
} ItemList_829EBB98;

typedef struct Wrap_829EBB98 {
    int stride;
    ItemVector_829EBB98 items;
} Wrap_829EBB98;

typedef struct Image_829EBB98 {
    char pad0[0x10];
    int width;  /* 0x10 */
    int height; /* 0x14 */
} Image_829EBB98;

typedef struct Config_829EBB98 {
    char pad0[0x10];
    int step; /* 0x10 */
} Config_829EBB98;

typedef struct Context_829EBB98 {
    char pad0[0x18];
    int total;          /* 0x18 */
    unsigned int split; /* 0x1C */
    char pad20[0x60 - 0x20];
    ItemVector_829EBB98 head; /* 0x60 */
    char pad70[0x74 - 0x70];
    int wrapBase;           /* 0x74 */
    unsigned int wrapIndex; /* 0x78 */
    Wrap_829EBB98 wrap;     /* 0x7C */
    char pad90[0x98 - 0x90];
    ItemVector_829EBB98 tail; /* 0x98 */
    char padA8[0xE0 - 0xA8];
    ItemList_829EBB98 first; /* 0xE0 */
    char padF4[0xF8 - 0xF4];
    int extraB;               /* 0xF8 */
    int extraA;               /* 0xFC */
    ItemList_829EBB98 second; /* 0x100 */
    char pad114[0x118 - 0x114];
    ItemList_829EBB98 third; /* 0x118 */
    char pad12C[0x130 - 0x12C];
    int headStart;            /* 0x130 */
    int headCount;            /* 0x134 */
    int wrapCurrent;          /* 0x138 */
    int bodyCount;            /* 0x13C */
    unsigned int wrapCounter; /* 0x140 */
    int tailStart;            /* 0x144 */
    int tailCount;            /* 0x148 */
    Config_829EBB98 *config;  /* 0x14C */
    IntVector_829EBB98 slots; /* 0x150 */
    char pad160[0x170 - 0x160];
    IntVector_829EBB98 usage; /* 0x170 */
} Context_829EBB98;

extern int fn_829EB7E8(Context_829EBB98 *self, Image_829EBB98 *src, Image_829EBB98 *dst);
extern void fn_829EB3F8(Context_829EBB98 *self, Image_829EBB98 *src, int start, int count, int offset,
                        int length, Image_829EBB98 *dst, ItemList_829EBB98 *items, int extraA, int extraB);

static int ItemCount(ItemVector_829EBB98 *v)
{
    return v->last - v->first;
}

static unsigned int SlotCount(IntVector_829EBB98 *v)
{
    return v->last - v->first;
}

int fn_829EBB98(Context_829EBB98 *self, Image_829EBB98 *dst, Image_829EBB98 *src)
{
    int hr;
    int start;
    int firstCount;
    int secondEnd;

    if (src->width == 0 || src->height == 0 || dst->width == 0 || dst->height == 0)
        return 0x80070057;

    hr = fn_829EB7E8(self, src, dst);
    if (hr >= 0) {

        firstCount = self->first.items.last - self->first.items.first;
        secondEnd = self->split - (self->third.items.last - self->third.items.first);

        for (start = 0; start < self->total; start += self->config->step) {
            int remaining = self->total - start;
            int count = self->config->step < remaining ? self->config->step : remaining;
            int tailBegin;
            int end = count + start;
            unsigned int i;

            self->tailCount = 0;
            self->bodyCount = 0;
            self->headCount = 0;
            if (start < ItemCount(&self->head)) {
                int headLeft;
                self->headStart = start;
                headLeft = ItemCount(&self->head) - start;
                self->headCount = headLeft < count ? headLeft : count;
            }
            if (end > ItemCount(&self->head) &&
                start < self->total - ItemCount(&self->tail)) {
                self->wrapCurrent = self->wrapBase;
                self->wrapCounter = self->wrapIndex;
                if (ItemCount(&self->head) < start) {
                    Wrap_829EBB98 *wrap = &self->wrap;
                    int k;
                    for (k = ItemCount(&self->head); k < start; k++) {
                        if (++self->wrapCounter >= (unsigned int)ItemCount(&wrap->items)) {
                            self->wrapCounter = 0;
                            self->wrapCurrent += wrap->stride;
                        }
                    }
                }
            }
            tailBegin = self->total - ItemCount(&self->tail);
            if (end >= tailBegin) {
                if (start > tailBegin) {
                    self->tailCount = count;
                    self->tailStart = start - tailBegin;
                } else {
                    self->tailStart = 0;
                    self->tailCount = count - tailBegin + start;
                }
            }
            self->bodyCount = count - self->tailCount - self->headCount;

            for (i = 0; i < SlotCount(&self->slots); i++) {
                self->slots.first[i] = -1;
                self->usage.first[i] = 0;
            }

            fn_829EB3F8(self, src, start, count, 0, firstCount, dst, &self->first, 0, 0);
            fn_829EB3F8(self, src, start, count, firstCount, secondEnd - firstCount, dst, &self->second,
                        self->extraA, self->extraB);
            fn_829EB3F8(self, src, start, count, secondEnd, self->split - secondEnd, dst, &self->third, 0, 0);
        }
    }
    return hr;
}
