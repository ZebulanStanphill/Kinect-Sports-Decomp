#include <vector>

struct Buf_82398250 {
    int v[8];
};

struct Item_82398250 {
    char pad0[8];
    unsigned int count;
};

struct Obj_82398250 {
    Item_82398250 **arr;
    int pad4[3];
    int idx;
};

struct Anim_82398250 {
    char pad0[0x2c];
    int slot;
    char pad30[0x114 - 0x30];
    void *ctrl;
};

struct Self_82398250 {
    char pad0[8];
    std::vector<Obj_82398250 *> *objs;
    char padC[0x20 - 0xc];
    std::vector<int> **tbl;
};

extern "C" {
void fn_822FAF40(void *p);
Anim_82398250 *fn_822ABA88(Item_82398250 *item, unsigned int index);
void fn_822C8C08(void *ctrl, const char *name);
void fn_82230110(Buf_82398250 *s, const char *text);
void fn_822E53F8(Anim_82398250 *a, Buf_82398250 *s);
void fn_822E5340(Anim_82398250 *a, Buf_82398250 *s);
void fn_82230300(Buf_82398250 *s, int a, int b);
int fn_82397F88(Self_82398250 *self);
}

extern "C" void fn_82398250(Self_82398250 *self, int param_2)
{
    Buf_82398250 s1;
    Buf_82398250 s2;
    Buf_82398250 s3;
    Buf_82398250 s4;
    Buf_82398250 s5;
    Buf_82398250 s6;

    fn_822FAF40((char *)self + 0xbb0);
    for (int i = 0; i < (int)self->objs->size(); i++) {
        Obj_82398250 *obj = (*self->objs)[i];
        for (unsigned int j = 0; j < obj->arr[obj->idx]->count; j++) {
            Anim_82398250 *a = fn_822ABA88(obj->arr[obj->idx], j);
            if (self->tbl[a->slot]->size() > 0) {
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
