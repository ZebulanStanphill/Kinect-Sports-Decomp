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
                Range_8276B860 *r = &list->data[i];
                if (r->lo > r[-1].hi + 1) {
                    if (start == r[-1].hi) {
                        d1.type = 2;
                        d1.size = 0x200;
                        d1.buf = buf;
                        fn_8276B1A8(&d1, "0x{0:x}", &start);
                    } else {
                        d2.type = 2;
                        d2.size = 0x200;
                        d2.buf = buf;
                        fn_8276B218(&d2, "0x{0:x}-0x{1:x}", &start, &r[-1].hi);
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
        d3.type = 2;
        d3.size = 0x200;
        d3.buf = buf;
        fn_8276B218(&d3, "0x{0:x}-0x{1:x}", &start, &list->data[list->count - 1].hi);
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
