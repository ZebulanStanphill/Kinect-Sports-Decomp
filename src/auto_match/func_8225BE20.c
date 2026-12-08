typedef struct Mgr_8225BE20 {
    int pad[4];
    unsigned int *begin;
    unsigned int *end;
} Mgr_8225BE20;

typedef struct Func_8225BE20 {
    void *impl;
    int obj;
    int pad[2];
    void *self;
} Func_8225BE20;

extern Mgr_8225BE20 *fn_8225C590(void);
extern void fn_8225C0A0(int n);
extern int fn_8225CF60(Mgr_8225BE20 *mgr, Func_8225BE20 *a, Func_8225BE20 *b);
extern unsigned int fn_8225D9B8(Mgr_8225BE20 *mgr, int idx);
extern int fn_823AB470(unsigned int id);
extern void fn_82230110(void *prof, const char *name);
extern unsigned int fn_8225D288(Mgr_8225BE20 *mgr, void *prof, int z);
extern void fn_82230300(void *prof, int a, int b);
extern void fn_8225C168(int self, unsigned int *res);
extern void fn_8225D930(Mgr_8225BE20 *mgr, unsigned int id);
extern int lbl_82198564;
extern int lbl_8219854C;

static __forceinline int contains_8225BE20(Mgr_8225BE20 *m, unsigned int id)
{
    unsigned int *e = m->end;
    unsigned int *p;
    for (p = m->begin; p != e; p++) {
        if (id == *p)
            return 1;
    }
    return 0;
}

void fn_8225BE20(int self, int n, int create, int check)
{
    Mgr_8225BE20 *mgr;
    int i;

    mgr = fn_8225C590();
    if (create == 0) {
        int cnt = (int)(mgr->end - mgr->begin);
        if (n == cnt)
            return;
        if (n < cnt) {
            fn_8225C0A0(n);
            return;
        }
    }
    fn_8225C0A0(1);
    if (*(int *)(self + 0x10) == -1) {
        Func_8225BE20 a;
        Func_8225BE20 b;
        a.impl = &lbl_82198564;
        a.obj = self;
        a.self = &a;
        b.impl = &lbl_8219854C;
        b.obj = self;
        b.self = &b;
        *(int *)(self + 0x10) = fn_8225CF60(mgr, &b, &a);
    }
    if (n > 1) {
        i = n - 1;
        do {
            unsigned int found = 0;
            if (create == 0) {
                int j;
                for (j = 0; j < 4; j++) {
                    unsigned int id;
                    if (found != 0)
                        break;
                    id = fn_8225D9B8(mgr, j);
                    if (id != 0) {
                        int ok = !contains_8225BE20(mgr, id);
                        if (check != 0)
                            ok = (fn_823AB470(id) == 2) ? ok : 0;
                        if (ok != 0)
                            found = id;
                    }
                }
            }
            if (found == 0) {
                int prof[12];
                unsigned int res;
                fn_82230110(prof, "TempProfile");
                res = fn_8225D288(mgr, prof, 0);
                fn_82230300(prof, 1, 0);
                fn_8225C168(self, &res);
                found = res;
            }
            fn_8225D930(mgr, found);
        } while (--i != 0);
    }
}
