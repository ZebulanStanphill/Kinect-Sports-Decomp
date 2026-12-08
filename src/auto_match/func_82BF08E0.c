typedef struct Obj_82BF08E0 Obj_82BF08E0;

typedef struct Info_82BF08E0 {
    int v[9];
} Info_82BF08E0;

typedef struct Vtbl_82BF08E0 {
    void *slots[8];
    int (*update)(Obj_82BF08E0 *self, int count, Info_82BF08E0 *info, int found);
} Vtbl_82BF08E0;

typedef struct Sub_82BF08E0 {
    char pad0[0x70];
    unsigned __int64 a;          /* 0x70 */
    char pad78[0xd0 - 0x78];
    unsigned __int64 b;          /* 0xd0 */
} Sub_82BF08E0;

typedef struct Elem_82BF08E0 {
    char pad0[0x14];
    int f14;                     /* 0x14 */
    char pad18[0x60 - 0x18];
    int f60;                     /* 0x60 */
} Elem_82BF08E0;

typedef struct List_82BF08E0 {
    int v[2];
} List_82BF08E0;

struct Obj_82BF08E0 {
    Vtbl_82BF08E0 *vt;           /* 0x00 */
    int pad04[6];                /* 0x04 */
    List_82BF08E0 list;          /* 0x1c */
    int count;                   /* 0x24 */
    void *p28;                   /* 0x28 */
    int pad2c[3];                /* 0x2c */
    int state;                   /* 0x38 */
    Sub_82BF08E0 *sub;           /* 0x3c */
    char f40;                    /* 0x40 */
    char flag41;                 /* 0x41 */
};

void *memset(void *dst, int c, unsigned int n);

extern void fn_82BE1A10(void);
extern unsigned __int64 fn_82BE1FE0(void);
extern int fn_82BE5100(Elem_82BF08E0 *e);
extern void fn_82BE5340(List_82BF08E0 *l);
extern void fn_82BE5350(List_82BF08E0 *l);
extern Elem_82BF08E0 *fn_82BE5378(List_82BF08E0 *l);
extern void fn_82BEF650(Obj_82BF08E0 *self, int state);
extern int fn_82BF0180(Obj_82BF08E0 *self, Info_82BF08E0 *info);

int fn_82BF08E0(Obj_82BF08E0 *self, int param_2)
{
    unsigned __int64 t;
    Sub_82BF08E0 *s;
    Info_82BF08E0 info;
    int found;
    int st;
    Elem_82BF08E0 *e;

    if (self->p28 == 0) {
        return 0;
    }
    fn_82BE1A10();
    t = fn_82BE1FE0();
    s = self->sub;
    if (s != 0) {
        if (s->a > 0 && s->a != t) {
            s->a = 0;
        }
        if (self->sub->b > 0 && self->sub->b != t) {
            self->sub->b = 0;
        }
    }
    memset(&info, 0, sizeof(info));
    found = 0;
    fn_82BE5340(&self->list);
    while (self->count != 0) {
        e = fn_82BE5378(&self->list);
        if (self->flag41 == 0 || e->f14 != 0) {
            if (fn_82BE5100(e) == 0) {
                if (self->vt->update(self, self->count, &info, found) != 0) {
                    found = 1;
                }
            } else {
                e->f60 = 3;
            }
        }
        fn_82BE5350(&self->list);
    }
    if (param_2 == 0 && (info.v[2] != 0 || info.v[7] != 0)) {
        if (info.v[3] != 0 && found != 0) {
            st = 2;
        } else {
            st = 1;
        }
    } else {
        st = 3;
    }
    if (st != self->state) {
        fn_82BEF650(self, st);
    }
    return fn_82BF0180(self, &info);
}
