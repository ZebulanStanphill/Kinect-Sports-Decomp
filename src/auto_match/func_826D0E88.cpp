struct Item_826D0E88 { unsigned flags; };
struct Vec_826D0E88 { Item_826D0E88 **data; unsigned count; };
struct Obj_826D0E88 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual Vec_826D0E88 *getVec();
};
struct Entry_826D0E88 {
    char pad0[0xc];
    unsigned id;
    Obj_826D0E88 *obj;
    char pad1[0x20];
    unsigned char state;
    unsigned char flags;
};
struct Ctx_826D0E88 { char pad[0x30]; int busy; };
struct Log_826D0E88 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void log(const char *s);
};
extern "C" Entry_826D0E88 *fn_826CC3C8(Ctx_826D0E88 *, unsigned, unsigned *);
extern "C" void fn_826D0660(Ctx_826D0E88 *, unsigned);
extern "C" Entry_826D0E88 *fn_826CDA28(Ctx_826D0E88 *, unsigned);

extern "C" void fn_826D0E88(Log_826D0E88 *log, unsigned id, Ctx_826D0E88 *ctx)
{
    unsigned out[1];
    log->log("\n");
    id = id & 0xffff;
    Entry_826D0E88 *e = fn_826CC3C8(ctx, id, out);
    if (e != 0) {
        unsigned h = out[0];
        if (e->state != 0) {
            fn_826D0660(ctx, h);
            e = 0;
        }
        if (e != 0) {
            Obj_826D0E88 *o = e->obj;
            if (o != 0 && ctx->busy == 0) {
                Vec_826D0E88 *v = o->getVec();
                if (v != 0) {
                    unsigned i = 0;
                    if (v->count != 0) {
                        int off = 0;
                        do {
                            if (v->data[i]->flags & 4) {
                                unsigned char *pf = &e->flags;
                                e = 0;
                                *pf = *pf | 2;
                                break;
                            }
                            i++;
                            off += 4;
                        } while (i < v->count);
                    }
                }
            }
            if (e != 0) {
                fn_826D0660(ctx, h);
                return;
            }
        }
    }
    if (ctx->busy == 0) {
        Entry_826D0E88 *n = fn_826CDA28(ctx, id);
        n->id = id;
        n->state = 3;
        n->flags = n->flags | 2;
    }
}
