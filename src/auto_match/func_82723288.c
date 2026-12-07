typedef struct Vt_82723288 {
    void *pad0[2];
    int (*f8)(void *);
} Vt_82723288;

typedef struct Range_82723288 {
    char pad[0x1c];
    unsigned lo;
    unsigned hi;
} Range_82723288;

typedef struct Comp_82723288 {
    char pad[8];
    Range_82723288 *range;
} Comp_82723288;

typedef struct Links_82723288 {
    char pad[0x18];
    void *next;
    void *prev;
} Links_82723288;

typedef struct Info_82723288 {
    char pad[8];
    Links_82723288 *links;
    char pad0c[0x114 - 0xc];
    int comp;
} Info_82723288;

typedef struct Vt2_82723288 {
    char pad[0x40];
    void *(*f40)(void *);
} Vt2_82723288;

typedef struct Owner_82723288 {
    Vt2_82723288 *vt;
    char pad[0xa0 - 4];
    Info_82723288 *info;
    char pada4[0xd0 - 0xa4];
    int *lock;
} Owner_82723288;

typedef struct Child_82723288 {
    Vt_82723288 *vt;
} Child_82723288;

typedef struct Obj_82723288 {
    char pad[8];
    Child_82723288 *child;
    char pad2[0x18 - 0xc];
    int args;
    int argc;
} Obj_82723288;

typedef struct String_82723288 {
    unsigned short *data;
    int pad4;
    int refs;
} String_82723288;

extern void *lbl_831E7E64;
extern void *fn_826957D0(Obj_82723288 *, int);
extern void fn_82696D38(String_82723288 **, void *, int, int, int);
extern unsigned fn_82693A98(String_82723288 **);
extern void fn_826BD6B0(unsigned short *, unsigned short *, int);
extern void fn_8279A130(Info_82723288 *, unsigned short *, unsigned, unsigned, int);
extern unsigned short *fn_8267B890(void *, unsigned, int);
extern void fn_8267BE38(void *);
extern void fn_827A3A50(int, unsigned, int);
extern void fn_82799E00(Info_82723288 *, void *, unsigned, unsigned);
extern void fn_82799DA8(Info_82723288 *, void *, unsigned, unsigned);
extern void fn_826944C8(String_82723288 *);

static unsigned RMin(Range_82723288 *r)
{
    unsigned b = r->hi;
    unsigned a = r->lo;
    return a < b ? a : b;
}

static unsigned RMax(Range_82723288 *r)
{
    return r->hi < r->lo ? r->lo : r->hi;
}

static unsigned char IsLocked(Owner_82723288 *owner)
{
    return owner->lock != 0 && *owner->lock != 0;
}

void fn_82723288(Obj_82723288 *o)
{
    if (o->child != 0 && o->child->vt->f8(o->child) == 4) {
        Owner_82723288 *owner = o->child != 0 ? (Owner_82723288 *)((char *)o->child - 0x68) : 0;
        if (!IsLocked(owner) && o->argc >= 1 && owner->info->comp != 0) {
            String_82723288 *str;
            unsigned short buf[0x400];
            void *next;
            void *prev;
            unsigned len;
            unsigned lo;
            unsigned hi;
            unsigned end;
            void *res;
            {
                int n = o->args;
                void *arg = fn_826957D0(o, 0);
                fn_82696D38(&str, arg, n, -1, 0);
            }
            prev = owner->info->links->prev;
            next = owner->info->links->next;
            len = fn_82693A98(&str);
            lo = RMin(((Comp_82723288 *)owner->info->comp)->range);
            hi = RMax(((Comp_82723288 *)owner->info->comp)->range);
            if (len < 0x400) {
                fn_826BD6B0(buf, str->data, -1);
                fn_8279A130(owner->info, buf, lo, hi, -1);
            } else {
                unsigned short *text = fn_8267B890(lbl_831E7E64, (len + 1) * 2, 0);
                fn_826BD6B0(text, str->data, -1);
                fn_8279A130(owner->info, text, lo, hi, -1);
                fn_8267BE38(text);
            }
            end = lo + len;
            fn_827A3A50(owner->info->comp, end, 0);
            if (next != 0)
                fn_82799E00(owner->info, next, lo, end);
            if (prev != 0)
                fn_82799DA8(owner->info, prev, lo, end);
            res = owner->vt->f40(owner);
            if (res != 0)
                *(unsigned *)((char *)res + 0xb00) |= 0x400;
            {
                String_82723288 *s = str;
                if (--s->refs == 0)
                    fn_826944C8(s);
            }
        }
    }
}
