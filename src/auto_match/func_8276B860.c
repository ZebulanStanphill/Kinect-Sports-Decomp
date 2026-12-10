typedef struct Range_8276B860 {
    unsigned short lo;
    unsigned short hi;
} Range_8276B860;

typedef struct RangeList_8276B860 {
    Range_8276B860 *data;
    unsigned int count;
} RangeList_8276B860;

typedef struct FmtBuf_8276B860 {
    int type;
    char *buf;
    int size;
} FmtBuf_8276B860;

extern char lbl_82196824[];
extern void fn_8268B330(void *out);
extern void fn_8268B610(void *out, const char *s, int len);
extern void fn_8276B1A8(FmtBuf_8276B860 *d, const char *fmt, unsigned short *a);
extern void fn_8276B218(FmtBuf_8276B860 *d, const char *fmt, unsigned short *a, unsigned short *b);

static __forceinline void Format2_8276B860(FmtBuf_8276B860 *d, char *buf, unsigned short *a,
                                           unsigned short *b)
{
    d->type = 2;
    d->size = 0x200;
    d->buf = buf;
    fn_8276B218(d, "0x{0:x}-0x{1:x}", a, b);
}

void *fn_8276B860(void *out, RangeList_8276B860 *list)
{
    unsigned short start;
    FmtBuf_8276B860 d1;
    FmtBuf_8276B860 d2;
    FmtBuf_8276B860 d3;
    char buf[512];
    int n;
    unsigned char flushed;
    unsigned int i;

    fn_8268B330(out);
    start = 0;
    n = 0;
    flushed = 1;
    i = 0;
    if (list->count != 0) {
        do {
            if (i == 0) {
                start = list->data[0].lo;
                flushed = 0;
            } else {
                if (list->data[i].lo > list->data[i - 1].hi + 1) {
                    if (start == list->data[i - 1].hi) {
                        d1.type = 2;
                        d1.size = 0x200;
                        d1.buf = buf;
                        fn_8276B1A8(&d1, "0x{0:x}", &start);
                    } else {
                        Format2_8276B860(&d2, buf, &start, &list->data[i - 1].hi);
                    }
                    flushed = 1;
                    if (n != 0) {
                        fn_8268B610(out, lbl_82196824, -1);
                    }
                    fn_8268B610(out, buf, -1);
                    n++;
                    if (n > 4) {
                        break;
                    }
                    start = list->data[i].lo;
                    flushed = 0;
                }
            }
            i++;
        } while (i < list->count);
    }
    if (!flushed) {
        Format2_8276B860(&d3, buf, &start, &list->data[list->count - 1].hi);
        if (n != 0) {
            fn_8268B610(out, lbl_82196824, -1);
        }
        fn_8268B610(out, buf, -1);
    }
    if (i < list->count) {
        fn_8268B610(out, " (truncated)", -1);
    }
    return out;
}
