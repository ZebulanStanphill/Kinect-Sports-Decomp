typedef struct Info_82364CB8 {
    char pad0[0x40];
    unsigned int kind;
} Info_82364CB8;

typedef struct Obj_82364CB8 Obj_82364CB8;
typedef struct ObjVt_82364CB8 {
    void *slots[0x1c];
    void (*getRange)(Obj_82364CB8 *self, int *a, int *b);   /* 0x70 */
} ObjVt_82364CB8;

struct Obj_82364CB8 {
    ObjVt_82364CB8 *vt;
    char pad0[0x9c];
    Info_82364CB8 *info;   /* 0xa0 */
};

extern const float lbl_82193CF0[10];
extern int fn_82359558(Obj_82364CB8 *self, int v);
extern void fn_82359108(Obj_82364CB8 *self, int a, int b, float f, void *arg);
extern void fn_82359200(Obj_82364CB8 *self, float f, void *arg);

void fn_82364CB8(Obj_82364CB8 *self, void *arg)
{
    int a;
    int b;

    if ((int)self->info != 0 && self->info->kind == 1) {
        fn_82359200(self, lbl_82193CF0[8], arg);
    } else {
        a = 0;
        b = 0;
        self->vt->getRange(self, &a, &b);
        fn_82359108(self, fn_82359558(self, a), fn_82359558(self, b), lbl_82193CF0[8], arg);
    }
}
