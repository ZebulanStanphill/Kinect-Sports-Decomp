typedef struct Type_8294C180 {
    int pad0;
    unsigned int flags; /* 0x4 */
} Type_8294C180;

typedef struct Node_8294C180 {
    int pad0;
    int type; /* 0x4 */
    int link; /* 0x8 */
    char padc[0x8];
    int x14; /* 0x14 */
    int x18; /* 0x18 */
    char pad1c[0x1c];
    int x38; /* 0x38 */
} Node_8294C180;

typedef struct Expr_8294C180 {
    unsigned int flags; /* 0x0, low 20 bits: components */
    unsigned int total; /* 0x4 */
    int *args;          /* 0x8 */
    unsigned int x0c;   /* 0xc */
    int *x10;           /* 0x10 */
} Expr_8294C180;

typedef struct Ctx_8294C180 {
    char pad0[0x10];
    Type_8294C180 **types; /* 0x10 */
    Node_8294C180 **nodes; /* 0x14 */
    char pad18[0x74];
    int x8c; /* 0x8c */
    char pad90[0x74];
    Expr_8294C180 *expr; /* 0x104 */
} Ctx_8294C180;

typedef struct Obj_8294C180 {
    char pad0[0x8];
    int *x8; /* 0x8 */
    char padc[0x4];
    int *x10; /* 0x10 */
} Obj_8294C180;

extern int fn_82964628(Ctx_8294C180 *self, int a, int b, unsigned int c, double d);
extern int fn_82963FA8(Node_8294C180 *dst, Node_8294C180 *src);
extern void *fn_82963998(unsigned int size);
extern Obj_8294C180 *fn_829632A0(void *mem);
extern int fn_82963A30(Obj_8294C180 *obj, unsigned int flags, unsigned int a, unsigned int b, int c);
extern int fn_829632F0(Obj_8294C180 *obj, Expr_8294C180 *expr);
extern int fn_829644B8(Ctx_8294C180 *self, Obj_8294C180 *obj);
extern void fn_82BA02A8(Obj_8294C180 *obj);
extern void fn_829639F0(Obj_8294C180 *obj);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_8294C180(Ctx_8294C180 *self)
{
    Expr_8294C180 *expr = self->expr;
    unsigned int comps = expr->flags & 0xfffff;
    unsigned int n;
    unsigned int count;
    unsigned int unique;
    unsigned int i;
    unsigned int j;
    unsigned int c;
    unsigned int out;
    unsigned int m;
    int link;
    int r;
    int r2;
    int hr;
    Node_8294C180 *node;
    Node_8294C180 *src;
    Node_8294C180 *dst;
    Node_8294C180 *dst2;
    Obj_8294C180 *obj;
    void *mem;

    unsigned int list[4];
    int regs[4];
    int regsOut[4];
    unsigned int listOut[4];

    if (comps == 0 || expr->total == 0 || expr->x0c == 0) {
        return 1;
    }
    n = expr->total / comps;
    count = 0;
    unique = 0;
    for (i = 0; i < n; i++) {
        link = self->nodes[expr->args[i * comps]]->link;
        if (link != -1 && (self->types[self->nodes[link]->type]->flags & 4) == 0) {
            list[count] = link;
            for (j = 0; j < i; j++) {
                if (list[j] == list[i]) {
                    break;
                }
            }
            if (j == i) {
                unique++;
            }
            count++;
        }
    }
    if (count == 0) {
        return 1;
    }
    for (i = 0; i < count; i++) {
        for (j = 0; j < i; j++) {
            if (list[j] == list[i]) {
                regs[i] = regs[j];
                break;
            }
        }
        if (j < i) {
            continue;
        }
        r = fn_82964628(self, self->x8c, 0, unique == 1 ? 3 : i, 0.0);
        regs[i] = r;
        if (r == -1) {
            return 0x8007000e;
        }
        node = self->nodes[r];
        node->x14 = self->nodes[*self->expr->x10]->x14;
        node->x18 = self->nodes[*self->expr->x10]->x18;
    }
    out = 0;
    for (i = 0; i < n; i++) {
        link = self->nodes[self->expr->args[i * comps]]->link;
        if (link != -1 && (self->types[self->nodes[link]->type]->flags & 4) == 0) {
            for (c = 0; c < comps; c++) {
                src = self->nodes[self->expr->args[i * comps + c]];
                r = fn_82964628(self, 0, 0, 0, 0.0);
                if (r == -1) {
                    return 0x8007000e;
                }
                dst = self->nodes[r];
                hr = fn_82963FA8(dst, src);
                if (hr < 0) {
                    return hr;
                }
                if (dst->x38 != -1) {
                    r2 = fn_82964628(self, 0, 0, 0, 0.0);
                    if (r2 == -1) {
                        return 0x8007000e;
                    }
                    dst2 = self->nodes[r2];
                    fn_82963FA8(dst2, self->nodes[src->x38]);
                    dst->x38 = r2;
                    dst2->link = regs[out];
                }
                dst->link = regs[out];
                self->expr->args[i * comps + c] = r;
            }
            out++;
        }
    }
    mem = fn_82963998(0x74);
    if (mem != 0) {
        obj = fn_829632A0(mem);
    } else {
        obj = 0;
    }
    if (obj == 0) {
        return 0x8007000e;
    }
    m = 0;
    for (i = 0; i < out; i++) {
        for (j = 0; j < i; j++) {
            if (list[j] == list[i]) {
                break;
            }
        }
        if (j == i) {
            regsOut[m] = regs[i];
            listOut[m] = list[i];
            m++;
        }
    }
    hr = fn_82963A30(obj, (m & 0xfffff) | 0x10000000, m, m, 0);
    if (hr < 0) {
        fn_82BA02A8(obj);
        fn_829639F0(obj);
        return hr;
    }
    hr = fn_829632F0(obj, self->expr);
    if (hr < 0) {
        fn_82BA02A8(obj);
        fn_829639F0(obj);
        return hr;
    }
    memcpy(obj->x10, regsOut, out * 4);
    memcpy(obj->x8, listOut, out * 4);
    hr = fn_829644B8(self, obj);
    if (hr < 0) {
        fn_82BA02A8(obj);
        fn_829639F0(obj);
        return hr;
    }
    return 0;
}
