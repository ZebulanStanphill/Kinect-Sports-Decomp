typedef struct Mgr {
    char pad[8];
    char lock[0xf4];
    unsigned char flag;
} Mgr;

typedef struct Item {
    char pad[0x24];
    int handle;
    char pad2[4];
    int size;
    int count;
} Item;

extern void fn_82522838(void);
extern void fn_82558B08(void);
extern unsigned int fn_8259A230(int);
extern Item *fn_8259C458(int);
extern int fn_8259C4C0(int);
extern void fn_8259C5D8(void *, int, int);
extern void fn_8259C738(void *);
extern int fn_82A1BB18(void);
extern int fn_82A277E0(int, int, int);
extern int fn_82A28E60(int, int, int);
extern int lbl_8326B7D0[];
extern Mgr *lbl_832767CC;

static Mgr *getMgr(void)
{
    if (lbl_832767CC == 0) {
        fn_82522838();
    }
    return lbl_832767CC;
}

void fn_82522ED8(int arg)
{
    Mgr *m;
    int v;
    Item *it;
    int saved;
    int n;
    int h;
    __int64 idx;

    m = getMgr();
    if (getMgr()->flag) {
        if (fn_8259A230(fn_82A1BB18()) == 0) {
            fn_82558B08();
        }
    }
    fn_8259C5D8(m->lock, 1, fn_82A1BB18() + 1);
    v = fn_8259C4C0(arg);
    it = fn_8259C458(v);
    idx = fn_8259A230(fn_82A1BB18());
    h = it->handle;
    saved = lbl_8326B7D0[idx];
    lbl_8326B7D0[idx] = v;
    n = fn_82A277E0(h, 0, arg);
    if (fn_82A28E60(it->handle, 0, arg) != 0) {
        it->count = it->count - 1;
        it->size = it->size - n + 4;
    }
    lbl_8326B7D0[fn_8259A230(fn_82A1BB18())] = saved;
    fn_82A1BB18();
    fn_8259C738(m->lock);
}
