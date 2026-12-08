extern unsigned fn_82E5AF48(int p, unsigned n, unsigned *out);
extern void fn_82E4FE40(void *p);
extern void fn_82E569B0(int p, int a);

typedef struct { char pad[0x18]; void *buf; } Ent_82E5B578;

int fn_82E5B578(int p)
{
    unsigned i;
    unsigned out;
    Ent_82E5B578 *e;
    unsigned found;

    for (i = 0; i < *(unsigned *)(p + 0xf4); i++) {
        found = fn_82E5AF48(p + 0x8c, i, &out);
        e = (Ent_82E5B578 *)(found ? out : 0);
        if (e->buf != 0) {
            fn_82E4FE40(e->buf);
        }
        e->buf = 0;
        fn_82E4FE40(e);
    }
    fn_82E569B0(p + 0x8c, 0);
    *(unsigned *)(p + 0xf4) = 0;
    return 0;
}
