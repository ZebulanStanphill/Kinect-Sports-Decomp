typedef struct Info_8236FEF0 {
    char pad0[0x40];
    unsigned int kind;
} Info_8236FEF0;

typedef struct Obj_8236FEF0 Obj_8236FEF0;
typedef struct ObjVt_8236FEF0 {
    void *slots[0x1c];
    void (*getRange)(Obj_8236FEF0 *self, int *a, int *b);   /* 0x70 */
} ObjVt_8236FEF0;

struct Obj_8236FEF0 {
    ObjVt_8236FEF0 *vt;
    char pad0[0x9c];
    Info_8236FEF0 *info;   /* 0xa0 */
};

extern const float lbl_82191EA0[0xd0];
extern int fn_82359558(Obj_8236FEF0 *self, int v);
extern void fn_82359108(Obj_8236FEF0 *self, int a, int b, float f, void *arg);
extern void fn_82359200(Obj_8236FEF0 *self, float f, void *arg);

void fn_8236FEF0(Obj_8236FEF0 *self, void *arg)
{
    int a;
    int b;

    if ((int)self->info != 0 && self->info->kind == 1) {
        fn_82359200(self, lbl_82191EA0[0x4a], arg);
    } else {
        a = 0;
        b = 0;
        self->vt->getRange(self, &a, &b);
        fn_82359108(self, fn_82359558(self, a), fn_82359558(self, b), lbl_82191EA0[0x4a], arg);
    }
}
