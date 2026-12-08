typedef struct Obj_822CE1C0 Obj_822CE1C0;

typedef struct Vtbl_822CE1C0 {
    void *slots[20];
    char *(*get)(Obj_822CE1C0 *self); /* 0x50 */
} Vtbl_822CE1C0;

struct Obj_822CE1C0 {
    Vtbl_822CE1C0 *vt;      /* 0x00 */
    int pad[0x2e];          /* 0x04 */
    int active;             /* 0xbc */
};

typedef struct Owner_822CE1C0 {
    int pad0[0x114 / 4];
    int *sub;               /* 0x114 */
    int pad1[(0x168 - 0x118) / 4];
    Obj_822CE1C0 *obj;      /* 0x168 */
    int flag;               /* 0x16c */
} Owner_822CE1C0;

extern int fn_822C72E0(int a, const char *name);
extern unsigned char fn_8288B760(Obj_822CE1C0 *obj);
extern void fn_822D6AB8(char *p, int type);

static __forceinline const char *ServeName_822CE1C0(int type)
{
    if (type == 1)
        return "serve_medium";
    if (type == 2)
        return "serve_slow";
    if (type > 0x12 && type <= 0x17)
        return "serve_medium";
    return "serve_fast";
}

int fn_822CE1C0(Owner_822CE1C0 *self, int type)
{
    int result;
    int c;
    Obj_822CE1C0 *o;

    result = fn_822C72E0(self->sub[8], ServeName_822CE1C0(type));
    if (result != 0) {
        if (self->obj != 0) {
            c = fn_8288B760(self->obj);
        } else {
            c = self->flag;
        }
        if (c != 0) {
            o = self->obj;
            if (o != 0 && o->active != 0) {
                fn_822D6AB8(o->vt->get(o) + 0xb0, type);
            }
        }
    }
    return result;
}
