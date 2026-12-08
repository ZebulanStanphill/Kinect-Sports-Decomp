typedef struct Inner_82244B58 {
    char pad[0x20];
    void *p20;
    int x24;
} Inner_82244B58;

typedef struct Entry_82244B58 {
    Inner_82244B58 *obj;
    int pad;
} Entry_82244B58;

typedef struct Mgr_82244B58 {
    char pad[0x310];
    Entry_82244B58 *begin;
    Entry_82244B58 *end;
} Mgr_82244B58;

typedef struct Holder_82244B58 {
    int pad;
    Mgr_82244B58 *mgr;
} Holder_82244B58;

typedef struct Global_82244B58 {
    char pad[0xec];
    Holder_82244B58 *holder;
} Global_82244B58;

extern Global_82244B58 lbl_832960A0;
extern unsigned char fn_8288B760(void *p);
extern unsigned char fn_8288D868(void *p);

static __forceinline Mgr_82244B58 *GetMgr_82244B58(void)
{
    return lbl_832960A0.holder ? lbl_832960A0.holder->mgr : 0;
}

static __forceinline unsigned char IsActive_82244B58(Inner_82244B58 *o)
{
    void *p = o->p20;
    if (p == 0) {
        return o->x24 != 0;
    }
    return fn_8288B760(p);
}

static __forceinline unsigned char IsReady_82244B58(Inner_82244B58 *o)
{
    return o->p20 ? fn_8288D868(o->p20) : 0;
}

unsigned char fn_82244B58(void)
{
    unsigned char ok;
    Mgr_82244B58 *m;
    Entry_82244B58 *e;
    Entry_82244B58 *end;

    ok = 1;
    m = GetMgr_82244B58();
    e = m->begin;
    end = m->end;
    for (; e < end; e++) {
        if (e->obj->p20 != 0) {
            if (IsActive_82244B58(e->obj)) {
                unsigned char c = e->obj->p20 ? fn_8288D868(e->obj->p20) : 0;
                ok = ok && c;
            }
        }
    }
    return ok;
}
