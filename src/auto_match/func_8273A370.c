typedef struct Date_8273A370 {
    char pad0[0x48];
    long long time;
    int ms;
    int year;
    int yday;
} Date_8273A370;

typedef struct Parser_8273A370 {
    char pad0[8];
    char *node;
    char pad0c[0x18 - 0xc];
    int ctx;
    int count;
} Parser_8273A370;

extern unsigned char fn_82695468(Parser_8273A370 *p, int kind);
extern void fn_826954C0(Parser_8273A370 *p, const char *name, int a, int b);
extern void *fn_826957D0(Parser_8273A370 *p, int index);
extern double fn_826972E0(void *arg, int ctx);
extern unsigned char fn_82739680(int year);
extern void fn_827397D8(Date_8273A370 *d);
extern int lbl_82011DF0[];

void fn_8273A370(Parser_8273A370 *p)
{
    if (fn_82695468(p, 0x23) == 0) {
        fn_826954C0(p, "Date", 0, 0);
    } else {
        Date_8273A370 *d = p->node != 0 ? (Date_8273A370 *)(p->node - 0x10) : 0;
        if (p->count >= 1) {
            int day = (int)fn_826972E0(fn_826957D0(p, 0), p->ctx);
            int i = 0;
            int leap = fn_82739680(d->year);
            for (; i < 12; i++) {
                if (d->yday < lbl_82011DF0[leap * 12 + i]) {
                    int delta = (i != 0 ? lbl_82011DF0[leap * 12 + i - 1] : 0) - d->yday + day - 1;
                    d->yday += delta;
                    d->time += (long long)delta * 86400000;
                    fn_827397D8(d);
                    return;
                }
            }
        }
    }
}
