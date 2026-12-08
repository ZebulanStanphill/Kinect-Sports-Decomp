typedef struct Buf_82398250 { int v[8]; } Buf_82398250;

typedef struct Item_82398250 {
    char pad0[8];
    unsigned int count;
} Item_82398250;

typedef struct Obj_82398250 {
    Item_82398250 **arr;
    int pad4[3];
    int idx;
} Obj_82398250;

typedef struct ObjVec_82398250 {
    Obj_82398250 **begin;
    Obj_82398250 **end;
} ObjVec_82398250;

typedef struct IntVec_82398250 {
    int *begin;
    int *end;
} IntVec_82398250;

typedef struct Anim_82398250 {
    char pad0[0x2c];
    int slot;
    char pad30[0x114 - 0x30];
    void *ctrl;
} Anim_82398250;

typedef struct Self_82398250 {
    char pad0[8];
    ObjVec_82398250 *objs;
    char padC[0x20 - 0xc];
    IntVec_82398250 **tbl;
} Self_82398250;

extern void fn_822FAF40(void *p);
extern Anim_82398250 *fn_822ABA88(Item_82398250 *item, unsigned int index);
extern void fn_822C8C08(void *ctrl, const char *name);
extern void fn_82230110(Buf_82398250 *s, const char *text);
extern void fn_822E53F8(Anim_82398250 *a, Buf_82398250 *s);
extern void fn_822E5340(Anim_82398250 *a, Buf_82398250 *s);
extern void fn_82230300(Buf_82398250 *s, int a, int b);
extern int fn_82397F88(Self_82398250 *self);

void fn_82398250(Self_82398250 *self, int param_2)
{
    int i;
    unsigned int j;
    ObjVec_82398250 *v;
    Obj_82398250 *obj;
    Anim_82398250 *a;
    IntVec_82398250 *vec;
    Buf_82398250 s1;
    Buf_82398250 s2;
    Buf_82398250 s3;
    Buf_82398250 s4;
    Buf_82398250 s5;
    Buf_82398250 s6;

    fn_822FAF40((char *)self + 0xbb0);
    v = self->objs;
    for (i = 0; i < v->end - v->begin; v = self->objs, i++) {
        obj = v->begin[i];
        for (j = 0; j < obj->arr[obj->idx]->count; j++) {
            a = fn_822ABA88(obj->arr[obj->idx], j);
            vec = self->tbl[a->slot];
            if ((unsigned int)(vec->end - vec->begin) != 0) {
                if (param_2 != 0 && fn_82397F88(self) == 0) {
                    fn_822C8C08(a->ctrl, "msmd");
                    fn_82230110(&s1, "locomotion_human");
                    fn_822E53F8(a, &s1);
                    fn_82230300(&s1, 1, 0);
                    fn_82230110(&s2, "idle_human");
                    fn_822E5340(a, &s2);
                    fn_82230300(&s2, 1, 0);
                } else {
                    fn_822C8C08(a->ctrl, "idle_human");
                    fn_82230110(&s3, "locomotion_human");
                    fn_822E53F8(a, &s3);
                    fn_82230300(&s3, 1, 0);
                    fn_82230110(&s4, "idle_human");
                    fn_822E5340(a, &s4);
                    fn_82230300(&s4, 1, 0);
                }
            } else {
                fn_822C8C08(a->ctrl, "warmup");
                fn_82230110(&s5, "locomotion_standing");
                fn_822E53F8(a, &s5);
                fn_82230300(&s5, 1, 0);
                fn_82230110(&s6, "idle_standing");
                fn_822E5340(a, &s6);
                fn_82230300(&s6, 1, 0);
            }
        }
    }
}
