typedef struct String_822D50C0 {
    unsigned char bytes[32];
} String_822D50C0;

typedef struct SharedPtr_822D50C0 {
    void *obj;
    void *rep;
} SharedPtr_822D50C0;

typedef struct EntryVec_822D50C0 {
    int *begin;
    int *end;
    int *capacity;
} EntryVec_822D50C0;

extern void fn_8255FD70(EntryVec_822D50C0 *out, void *table, const char *prefix);
extern void fn_82230110(String_822D50C0 *str, int text);
extern void fn_82230300(String_822D50C0 *str, int built, int newSize);
extern SharedPtr_822D50C0 *fn_82365BD8(SharedPtr_822D50C0 *dst, SharedPtr_822D50C0 *src);
extern void fn_822D51D0(int a, int b, int c, String_822D50C0 *name, SharedPtr_822D50C0 *x,
                        SharedPtr_822D50C0 *y, SharedPtr_822D50C0 *z);
extern void fn_8265CA20(void *block);
extern void fn_822315A0(void *rep);

void fn_822D50C0(int a, int b, int c, SharedPtr_822D50C0 *x, SharedPtr_822D50C0 *y, SharedPtr_822D50C0 *z)
{
    int *begin;
    int *end;
    unsigned int count;
    unsigned int i;

    {
        EntryVec_822D50C0 entries;

        fn_8255FD70(&entries, *(void **)(b + 0x24), "emote_");
        end = entries.end;
        begin = entries.begin;
    }
    count = (unsigned int)(end - begin);
    i = 0;
    if (count != 0) {
        int *p = begin - 1;
        SharedPtr_822D50C0 copyZ;
        SharedPtr_822D50C0 copyY;
        SharedPtr_822D50C0 copyX;
        String_822D50C0 name;

        do {
            p++;
            fn_82230110(&name, *p);
            fn_822D51D0(a, b, c, &name, fn_82365BD8(&copyX, x), fn_82365BD8(&copyY, y),
                        fn_82365BD8(&copyZ, z));
            fn_82230300(&name, 1, 0);
            i++;
        } while (i < count);
    }
    if (begin != 0) {
        fn_8265CA20(begin);
    }
    if (x->rep != 0) {
        fn_822315A0(x->rep);
    }
    if (y->rep != 0) {
        fn_822315A0(y->rep);
    }
    if (z->rep != 0) {
        fn_822315A0(z->rep);
    }
}
