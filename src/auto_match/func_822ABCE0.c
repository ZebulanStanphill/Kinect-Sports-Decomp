void *memset(void *, int, unsigned int);

typedef struct WString_822ABCE0 {
    union {
        unsigned short buf[8];
        unsigned short *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
} WString_822ABCE0;

typedef struct EntrySub_822ABCE0 {
    char pad0[0xd8];
    unsigned char flag; /* 0xd8 */
} EntrySub_822ABCE0;

typedef struct Entry_822ABCE0 {
    char pad0[0x30];
    unsigned short name[1]; /* 0x30 */
    char pad32[0x42];
    EntrySub_822ABCE0 *sub; /* 0x74 */
} Entry_822ABCE0;

typedef struct Self_822ABCE0 {
    char pad0[0x8];
    unsigned int count; /* 0x08 */
    char padc[0x9c];
    unsigned short outName[64]; /* 0xa8 */
} Self_822ABCE0;

extern unsigned short lbl_820E975C;

extern void fn_82297DB0(WString_822ABCE0 *s, int built, unsigned int newsize);
extern Entry_822ABCE0 *fn_822ABA88(Self_822ABCE0 *self, unsigned int index);
extern void fn_822AC2D0(WString_822ABCE0 *s, const unsigned short *text);
extern void fn_82528EE0(unsigned short *dst, unsigned int count, const unsigned short *fmt, ...);
extern unsigned int fn_82F64CE0(const unsigned short *s);
extern void fn_82297868(WString_822ABCE0 *s, const unsigned short *src, unsigned int len);
extern void fn_82F64988(unsigned short *dst, unsigned int count, const unsigned short *src);

static __forceinline const unsigned short *WStrPtr(WString_822ABCE0 *s)
{
    if (s->res >= 8) {
        return s->bx.ptr;
    }
    return s->bx.buf;
}

void fn_822ABCE0(Self_822ABCE0 *self, const unsigned short *fmt, const unsigned short *sep)
{
    WString_822ABCE0 str;
    unsigned short buf1[256];
    unsigned short buf2[256];
    unsigned int count;
    int anySub;
    int allFlag;
    unsigned int i;

    fn_82297DB0(&str, 0, 0);
    count = self->count;
    anySub = 0;
    allFlag = 1;
    for (i = 0; i < count; i++) {
        Entry_822ABCE0 *entry = fn_822ABA88(self, i);
        if (entry->sub != 0) {
            anySub = 1;
            if (entry->sub->flag == 0) {
                allFlag = 0;
            }
        }
    }
    if (anySub != 0) {
        unsigned int added = 0;
        i = 0;
        do {
            Entry_822ABCE0 *entry = fn_822ABA88(self, i);
            if (entry->sub != 0 && (allFlag != 0 || entry->sub->flag == 0)) {
                if (i != 0) {
                    fn_822AC2D0(&str, sep);
                }
                fn_822AC2D0(&str, entry->name);
                added++;
            }
            i++;
        } while (i < self->count);
        if (added == 1 && self->count > 1) {
            buf1[0] = lbl_820E975C;
            memset(buf1 + 1, 0, sizeof(buf1) - sizeof(unsigned short));
            fn_82528EE0(buf1, 256, fmt, WStrPtr(&str));
            fn_82297868(&str, buf1, fn_82F64CE0(buf1));
        }
    } else if (count > 2) {
        buf2[0] = lbl_820E975C;
        memset(buf2 + 1, 0, sizeof(buf2) - sizeof(unsigned short));
        fn_82528EE0(buf2, 256, fmt, fn_822ABA88(self, 0)->name);
        fn_82297868(&str, buf2, fn_82F64CE0(buf2));
    } else {
        for (i = 0; i < count; i++) {
            Entry_822ABCE0 *entry = fn_822ABA88(self, i);
            if (i == 0) {
                fn_822AC2D0(&str, entry->name);
                count = self->count;
            } else {
                if (count == 2) {
                    fn_822AC2D0(&str, sep);
                    fn_822AC2D0(&str, entry->name);
                }
                break;
            }
        }
    }
    fn_82F64988(self->outName, 64, WStrPtr(&str));
    fn_82297DB0(&str, 1, 0);
}
