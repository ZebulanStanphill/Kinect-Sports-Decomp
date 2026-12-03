typedef struct {
    int pad[2];
    unsigned count;
} Hdr_825BF048;

typedef struct {
    int pad0[0x17];
    Hdr_825BF048 *hdr;
    int pad60;
    unsigned *items;
    int pad68[0x53];
    int h1b4;
} Obj_825BF048;

extern unsigned fn_82A1E650(int, int);
extern void fn_825200F0(void *, void *);
extern void fn_827DDFB8(int, void *);

int fn_825BF048(Obj_825BF048 *p, int *key, int out)
{
    unsigned i;
    unsigned off;
    unsigned char buf[32];

    if (fn_82A1E650(p->h1b4, 0) != 0x102) {
        i = 0;
        if (0 < p->hdr->count) {
            off = 0;
            do {
                unsigned *e = (unsigned *)((char *)p->items + off);
                if (e != 0) {
                    unsigned v = *e;
                    int k = v ? v >> 24 : 0x7a;
                    if (k == *key) {
                        fn_825200F0(buf, e);
                        fn_827DDFB8(out, buf);
                    }
                }
                i++;
                off += 0xc;
            } while (i < p->hdr->count);
        }
    }
    return 0;
}
