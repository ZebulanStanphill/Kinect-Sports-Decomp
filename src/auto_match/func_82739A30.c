typedef struct Parser_82739A30 {
    int a;
    int arg;
    char *node;
} Parser_82739A30;

typedef struct Date_82739A30 {
    char pad0[0x54];
    int year;
    int yday;
} Date_82739A30;

extern unsigned char fn_82695468(Parser_82739A30 *p, int kind);
extern void fn_826954C0(Parser_82739A30 *p, const char *name, int a, int b);
extern void fn_82681898(int arg, double value);
extern unsigned char fn_82739680(int year);
extern int lbl_82011DF0[];
extern double lbl_8200E890;

static __forceinline double mday_82739A30(Date_82739A30 *d)
{
    int i;
    int leap = fn_82739680(d->year);
    if (d->yday < lbl_82011DF0[leap * 12])
        return (double)(d->yday + 1);
    for (i = 1; i < 12; i++) {
        if (d->yday < lbl_82011DF0[leap * 12 + i])
            return (double)(d->yday - lbl_82011DF0[leap * 12 + i - 1] + 1);
    }
    return lbl_8200E890;
}

void fn_82739A30(Parser_82739A30 *p)
{
    Date_82739A30 *d;

    if (fn_82695468(p, 0x23) == 0) {
        fn_826954C0(p, "Date", 0, 0);
    } else {
        d = p->node ? (Date_82739A30 *)(p->node - 0x10) : 0;
        fn_82681898(p->arg, mday_82739A30(d));
    }
}
