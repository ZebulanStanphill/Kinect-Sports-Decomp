extern void fn_82689570(void *);
extern void fn_82670230(int);

struct O_826899B8 {
    char p0[4];
    int obj;
    char p1[4];
    int f0c;
};

void fn_826899B8(struct O_826899B8 *p, int unused, int mode)
{
    int o;
    fn_82689570(p);
    o = p->obj;
    if (o != 0 && mode == 1 && p->f0c == 0) {
        (*(void (**)(int, int))(*(int *)o + 0x30))(o, ((int)p - 8 != 0) ? (int)p : 0);
        if (*(unsigned *)&p->obj != 0)
            fn_82670230(p->obj);
        p->obj = 0;
    }
}
