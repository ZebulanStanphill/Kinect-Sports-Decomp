typedef struct Msg_82719178 {
    unsigned int type;
    int a;
    int b;
    unsigned char flag;
    unsigned char pad[3];
} Msg_82719178;

typedef struct Item_82719178 {
    int f0;
    int f4;
    char *str;
    unsigned int len;
} Item_82719178;

typedef struct Entry_82719178 {
    int bits;
    Item_82719178 **items;
    unsigned int count;
    int fc;
} Entry_82719178;

typedef struct Self_82719178 Self_82719178;

typedef struct IfaceVt_82719178 {
    void *s0;
    void (*f4)(struct Iface_82719178 *, Self_82719178 *, int);
} IfaceVt_82719178;

typedef struct Iface_82719178 {
    IfaceVt_82719178 *vt;
} Iface_82719178;

typedef struct Data_82719178 {
    char pad0[0x10];
    Iface_82719178 *obj10;
    char pad14[0x10];
    Entry_82719178 *entries;
    unsigned int count;
} Data_82719178;

typedef struct Alloc_82719178 {
    char pad0[0x288];
    int heap;
} Alloc_82719178;

typedef struct Ctx_82719178 {
    Alloc_82719178 *alloc;
} Ctx_82719178;

typedef struct Owner_82719178 {
    char pad0[0x78];
    Ctx_82719178 ctx;
} Owner_82719178;

typedef struct ObjVt_82719178 {
    void *s0[23];
    Owner_82719178 *(*f5c)(struct Obj_82719178 *);
} ObjVt_82719178;

typedef struct Obj_82719178 {
    ObjVt_82719178 *vt;
} Obj_82719178;

typedef struct Ref_82719178 {
    char pad0[8];
    unsigned int count;
    int fc;
    unsigned int f10;
} Ref_82719178;

typedef struct St_82719178 {
    unsigned char b;
    unsigned char pad[15];
} St_82719178;

typedef struct SubVt_82719178 {
    void *s0[11];
    unsigned char (*f2c)(struct Sub_82719178 *, Ctx_82719178 *, Ref_82719178 **, St_82719178 *);
} SubVt_82719178;

typedef struct Sub_82719178 {
    SubVt_82719178 *vt;
} Sub_82719178;

typedef struct Queue_82719178 {
    int f0;
} Queue_82719178;

typedef struct Game_82719178 {
    char pad0[0xa2c];
    Queue_82719178 queue;
} Game_82719178;

typedef struct SelfVt_82719178 {
    void *s0[16];
    Game_82719178 *(*f40)(Self_82719178 *);
    void *s44[6];
    Owner_82719178 *(*f5c)(Self_82719178 *);
} SelfVt_82719178;

struct Self_82719178 {
    SelfVt_82719178 *vt;
    int refcount;
    char pad8[0x18];
    char *p20;
    char pad24[0x44];
    Sub_82719178 sub68;
    char pad6c[0x20];
    unsigned int flagsHi : 18;
    unsigned int flag13 : 1;
    unsigned int flagsMid : 8;
    unsigned int flag4 : 1;
    unsigned int flagsLo : 4;
    char pad90[0xc];
    Data_82719178 *p9c;
    char padA0[0x18];
    int mode;
};

typedef struct Event_82719178 {
    int f0;
    int type;
    void *src;
    void *p2;
    Msg_82719178 msg;
} Event_82719178;

extern void *fn_8267B890(int, int, int);
extern void fn_8267C498(void *);
extern void fn_826944C8(Ref_82719178 *);
extern void fn_82696330(St_82719178 *);
extern void fn_826A76D0(Ref_82719178 **, Msg_82719178 *, Ctx_82719178 *);
extern int fn_826A7720(Msg_82719178 *);
extern void *fn_826AA930(void *, Ctx_82719178 *, Item_82719178 *);
extern Obj_82719178 *fn_826BD928(char *);
extern void fn_826C7030(Obj_82719178 *, void *, int);
extern Event_82719178 *fn_82700248(Queue_82719178 *, int);
extern void fn_827167C8(Self_82719178 *);

static __forceinline unsigned char IsEmpty_82719178(Item_82719178 *s)
{
    return s->len < 1 || s->str[0] == 0;
}

static __forceinline void SetPtr_82719178(void **slot, void *v)
{
    if (*slot != 0) {
        fn_8267C498(*slot);
    }
    *slot = v;
}

int fn_82719178(Self_82719178 *self, Msg_82719178 *msg)
{
    int result;
    unsigned int mask;
    int id;
    int arg;
    unsigned int i;
    unsigned int j;
    unsigned int n;
    int e;
    Obj_82719178 *obj;
    Ctx_82719178 *ctx;
    Owner_82719178 *owner;
    void *p;
    void *x;
    Ref_82719178 *ref;
    Ref_82719178 *r;
    St_82719178 st;
    Event_82719178 *q;
    Game_82719178 *game;

    if ((unsigned char)self->flag4 == 0) {
        return 0;
    }
    result = 0;
    if (msg->flag == 0) {
        switch (msg->type) {
        case 0x400:
        case 0x8000:
            self->mode = 1;
            break;
        case 0x800:
        case 0x2000:
            self->mode = 2;
            break;
        case 0x1000:
        case 0x4000:
            self->mode = 0;
            break;
        case 0x10000:
            if ((unsigned char)self->flag13) {
                self->mode = 0;
            } else {
                self->mode = 2;
            }
            break;
        }
        if (self->p9c->obj10 != 0) {
            switch (msg->type) {
            case 0x400:
                arg = 2;
                break;
            case 0x800:
                arg = 3;
                break;
            case 0x2000:
                arg = 1;
                break;
            case 0x4000:
                arg = 0;
                break;
            default:
                arg = -1;
                break;
            }
            self->p9c->obj10->vt->f4(self->p9c->obj10, self, arg);
        }
        mask = 0;
        id = 0;
        if (msg->type == 0x2000) {
            mask = 1;
        } else if (msg->type == 0x4000) {
            mask = 2;
        } else if (msg->type == 0x400) {
            mask = 4;
        } else if (msg->type == 0x800) {
            mask = 8;
        } else if (msg->type == 0x10000) {
            mask = 0x10;
        } else if (msg->type == 0x8000) {
            mask = 0x20;
        } else if (msg->type == 0x1000) {
            mask = 0x40;
        } else if (msg->type == 0x20000) {
            id = fn_826A7720(msg);
        }
        fn_827167C8(self);
        if (self->p20 != 0) {
            obj = fn_826BD928(self->p20 + 0x68);
            if (obj != 0) {
                for (i = 0; i < self->p9c->count; i++) {
                    e = self->p9c->entries[i].bits;
                    if ((e & mask & 0xFFFF01FF) != 0 || (id > 0 && ((e >> 9) & 0x7f) == id)) {
                        ctx = &obj->vt->f5c(obj)->ctx;
                        n = self->p9c->entries[i].count;
                        for (j = 0; j < n; j++) {
                            if (!IsEmpty_82719178(self->p9c->entries[i].items[j])) {
                                p = fn_8267B890(ctx->alloc->heap, 0x20, 0);
                                if (p != 0) {
                                    x = fn_826AA930(p, ctx, self->p9c->entries[i].items[j]);
                                } else {
                                    x = 0;
                                }
                                fn_826C7030(obj, x, 4);
                                if (x != 0) {
                                    fn_8267C498(x);
                                }
                            }
                        }
                        if (n != 0) {
                            result = 1;
                        }
                    }
                }
            }
        }
    }
    owner = self->vt->f5c(self);
    if (owner != 0) {
        ctx = &owner->ctx;
        fn_826A76D0(&ref, msg, ctx);
        if (ref->f10 > 0) {
            st.b = 0;
            if (self->sub68.vt->f2c(&self->sub68, ctx, &ref, &st)) {
                result = 1;
                game = self->vt->f40(self);
                q = fn_82700248(&game->queue, 4);
                if (q != 0) {
                    Msg_82719178 m = *msg;
                    q->type = 2;
                    self->refcount++;
                    SetPtr_82719178(&q->src, self);
                    SetPtr_82719178(&q->p2, 0);
                    q->msg = m;
                }
            }
            fn_82696330(&st);
        }
        r = ref;
        if (--r->count == 0) {
            fn_826944C8(r);
        }
    }
    return result;
}
