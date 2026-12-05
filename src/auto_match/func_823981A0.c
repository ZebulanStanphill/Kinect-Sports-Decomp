typedef struct Info_823981A0 {
    char pad0[0x40];
    unsigned int kind;
} Info_823981A0;

typedef struct Obj_823981A0 Obj_823981A0;

typedef struct ObjVt_823981A0 {
    void *slots[0x1c];
    int (*getRange)(Obj_823981A0 *self, int *a, int *b); /* 0x70 */
} ObjVt_823981A0;

struct Obj_823981A0 {
    ObjVt_823981A0 *vt;
    char pad0[0x9c];
    Info_823981A0 *info; /* 0xa0 */
};

extern int fn_82359558(Obj_823981A0 *self, int v);
extern void fn_82359108(Obj_823981A0 *self, int a, int b, float f, void *arg);
extern void fn_82359200(Obj_823981A0 *self, float f, void *arg);

void fn_823981A0(Obj_823981A0 *self, void *arg)
{
    int a;
    int b;

    if ((int)self->info != 0 && self->info->kind == 1) {
        fn_82359200(self, 0.0f, arg);
    } else {
        a = 0;
        b = 0;
        if (self->vt->getRange(self, &a, &b) > 0) {
            int last = fn_82359558(self, b);
            int first = fn_82359558(self, a);
            fn_82359108(self, first, last, 0.0f, arg);
        }
    }
}
