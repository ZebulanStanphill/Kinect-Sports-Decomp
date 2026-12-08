typedef struct Rec_82527DF8 { unsigned short id; unsigned char rest[0x42]; } Rec_82527DF8;
typedef struct Table_82527DF8 { int count; Rec_82527DF8 recs[1]; } Table_82527DF8;
struct Provider_82527DF8;
typedef struct ProviderVt_82527DF8 { void *s[12]; Table_82527DF8 *(*getTable)(struct Provider_82527DF8 *); } ProviderVt_82527DF8;
typedef struct Provider_82527DF8 { ProviderVt_82527DF8 *vt; } Provider_82527DF8;
typedef struct Src_82527DF8 { char pad[0x8c0]; Provider_82527DF8 *provider; } Src_82527DF8;
typedef struct State_82527DF8 { unsigned char cur; unsigned char mode; unsigned char x2; unsigned char pad3; Rec_82527DF8 *rec; int pad8; Src_82527DF8 *src; } State_82527DF8;
typedef struct Self_82527DF8 { char pad[0x1b8]; State_82527DF8 *state; } Self_82527DF8;
extern unsigned int fn_82527F50(Self_82527DF8 *);
extern void fn_82528210(Self_82527DF8 *, Src_82527DF8 *);

static __forceinline Rec_82527DF8 *find(Table_82527DF8 *t, unsigned short id)
{
    Rec_82527DF8 *r = t->recs;
    Rec_82527DF8 *end = r + t->count;
    for (; r < end; r++)
        if (r->id == id)
            return r;
    return 0;
}

void fn_82527DF8(Self_82527DF8 *self, Src_82527DF8 *src, unsigned short id)
{
    State_82527DF8 *s;
    unsigned char mode;
    if (id != 0) {
        Table_82527DF8 *t = src->provider->vt->getTable(src->provider);
        Rec_82527DF8 *rec;
        if (t != 0 && (rec = find(t, id)) != 0) {
            if (fn_82527F50(self) == 0)
                goto finish;
            s = self->state;
            mode = 3;
            s->rec = rec;
            goto set;
        }
    }
    if (src == 0 || fn_82527F50(self) == 0)
        goto finish;
    s = self->state;
    mode = 1;
set:
    s->mode = mode;
    s->x2 = 0;
    s->src = src;
finish:
    s = self->state;
    if (s != 0) {
        s->cur = s->mode;
        fn_82528210(self, s->src);
        s->src = 0;
    }
}
