typedef struct {
    char pad[8];
    int refs;
} String;

typedef struct {
    char pad[0x288];
    void *heap;
} Global;

typedef struct {
    char pad[0x78];
    Global *global;
} Context;
typedef struct Node Node;

struct Node {
    int (**vt)(Node *);
};

typedef struct {
    int pad;
    void *result;
    Node *node;
    char padc[12];
    Context *ctx;
    int count;
} Call;

typedef struct {
    char pad[8];
    unsigned refs;
    char padc[0x24];
    __int64 time;
    char pad38[16];
    __int64 local;
    int ms, year, day, offset;
} Date;

typedef struct {
    __int64 seconds;
    unsigned short milliseconds;
} Time;

typedef struct {
    int bias;
    char pad[80];
    int standard;
    char pad58[80];
    int daylight;
} Zone;

extern void *fn_8267B890(void *, unsigned, int);
extern Date *fn_8273B8D0(void *, Context *);
extern void fn_82F6CB50(Time *);
extern unsigned fn_82A2A7D0(Zone *);
extern void fn_8273B930(Date *, __int64);
extern int fn_826957D0(Call *, int);
extern double fn_826972E0(int, Context *);
extern unsigned char fn_82739680(int);
extern int lbl_82011DF0[];
extern void fn_827397D8(Date *);
extern void fn_82696BC8(void *, Date *);
extern void fn_82696D38(String **, void *, Context *, int, int);
extern void fn_82681838(void *, String **);
extern void fn_826944C8(String *);
extern void fn_826824B0(Date *);

static __forceinline double number(Call *p, int i)
{
    return fn_826972E0(fn_826957D0(p, i), p->ctx);
}

void fn_8273C190(Call *p)
{
    Date *d;
    Time now;
    Zone zone;
    unsigned kind;
    int bias;
    String *str, *s;
    if (p->node && p->node->vt[2](p->node) == 0x23) {
        Node *node = p->node;
        if (node)
            d = (Date *)((char *)node - 16);
        else
            d = 0;
        if (d)
            d->refs = (d->refs + 1) & 0x8fffffff;
    } else {
        void *mem = fn_8267B890(p->ctx->global->heap, 0x60, 0);
        Date *obj;
        if (mem)
            obj = fn_8273B8D0(mem, p->ctx);
        else
            obj = 0;
        d = obj;
    }
    fn_82F6CB50(&now);
    kind = fn_82A2A7D0(&zone);
    bias = zone.bias;
    if (kind == 1)
        bias += zone.standard;
    else if (kind == 2)
        bias += zone.daylight;
    d->offset = bias * -60000;
    fn_8273B930(d, now.milliseconds + now.seconds * 1000);
    if (p->count == 1)
        fn_8273B930(d, (__int64)number(p, 0));
    else if (p->count >= 2) {
        int year = (int)number(p, 0);
        int n, days, month, ms, base;
        if (year <= 99 && year >= 0)
            year += 1900;
        n = year - 1970;
        base = n * 365 + (n + 1) / 4 - (n + 69) / 100 + (n + 369) / 400;
        days = base;
        ms = 0;
        month = (int)number(p, 1);
        if (month)
            days += lbl_82011DF0[fn_82739680(year) * 12 + month - 1];
        if (p->count >= 3)
            days += (int)number(p, 2) - 1;
        if (p->count >= 4)
            ms = (int)number(p, 3) * 3600000;
        if (p->count >= 5)
            ms += (int)number(p, 4) * 60000;
        if (p->count >= 6)
            ms += (int)number(p, 5) * 1000;
        if (p->count >= 7)
            ms += (int)number(p, 6);
        d->year = year;
        d->ms = ms;
        d->day = days - n * 365 - (n + 1) / 4 + (n + 69) / 100 - (n + 369) / 400;
        d->local = (__int64)days * 86400000 + ms;
        fn_827397D8(d);
        fn_8273B930(d, d->time);
    }
    fn_82696BC8(p->result, d);
    fn_82696D38(&str, p->result, p->ctx, -1, 0);
    fn_82681838(p->result, &str);
    s = str;
    if (--s->refs == 0)
        fn_826944C8(s);
    fn_826824B0(d);
}
