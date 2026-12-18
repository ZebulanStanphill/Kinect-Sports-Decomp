typedef struct Lookup_82573F30 {
    void *data;
    unsigned int size;
    char pad8[8];
    struct Slots_82573F30 *slots;
} Lookup_82573F30;

typedef struct Slots_82573F30 {
    void *items[20];
    char sub50[8];
    void *sub58;
    char pad5c[4];
} Slots_82573F30;

typedef struct Self_82573F30 {
    void *source;
    void *ref;
} Self_82573F30;

extern Lookup_82573F30 *fn_827D5070(void *source);
extern void *fn_82522D98(unsigned int size);
extern void *fn_82573EE0(Lookup_82573F30 *lookup, int key);
extern void fn_825B4C80(void *item, void *out, void *arg);
extern void fn_8251F468(void *item, void *out, int mode, void *arg, int a, int b, int c, int d);
extern void fn_822315A0(void *ref);

void fn_82573F30(Self_82573F30 *self, void *arg)
{
    void *source = self->source;
    Lookup_82573F30 *lookup;
    Slots_82573F30 *slots;

    lookup = fn_827D5070(source);
    slots = fn_82522D98(sizeof(Slots_82573F30));
    lookup->slots = slots;
    slots->items[0] = fn_82573EE0(lookup, 0x12);
    slots->items[1] = fn_82573EE0(lookup, 0x5);
    slots->items[2] = fn_82573EE0(lookup, 0x8);
    slots->items[3] = fn_82573EE0(lookup, 0x25);
    slots->items[4] = fn_82573EE0(lookup, 0x2);
    slots->items[5] = fn_82573EE0(lookup, 0x4);
    slots->items[6] = fn_82573EE0(lookup, 0x1b);
    slots->items[7] = fn_82573EE0(lookup, 0x20);
    slots->items[8] = fn_82573EE0(lookup, 0x19);
    slots->items[9] = fn_82573EE0(lookup, 0x11);
    slots->items[10] = fn_82573EE0(lookup, 0x16);
    slots->items[11] = fn_82573EE0(lookup, 0x17);
    slots->items[12] = fn_82573EE0(lookup, 0x10);
    slots->items[13] = fn_82573EE0(lookup, 0x1a);
    slots->items[14] = fn_82573EE0(lookup, 0x1);
    slots->items[15] = fn_82573EE0(lookup, 0x6);
    slots->items[16] = fn_82573EE0(lookup, 0x1c);
    slots->items[17] = fn_82573EE0(lookup, 0x1f);
    slots->items[18] = fn_82573EE0(lookup, 0x1e);
    slots->items[19] = fn_82573EE0(lookup, 0xa);
    if (slots->items[18] != 0) {
        fn_825B4C80(slots->items[18], slots->sub50, arg);
    }
    if (slots->items[17] != 0) {
        fn_8251F468(slots->items[17], &slots->sub58, 3, arg, 0, 0, 0, 0);
    } else {
        slots->sub58 = 0;
    }
    if (self->ref != 0) {
        fn_822315A0(self->ref);
    }
}
