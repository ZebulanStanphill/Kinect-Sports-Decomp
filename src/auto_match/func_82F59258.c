typedef struct Obj_82F59258 {
    char pad0[8];
    int f8;
    char padc[4];
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
} Obj_82F59258;

extern int fn_829C8658(int, int, int *);
extern int fn_829C8668(int, int, float *);

void fn_82F59258(Obj_82F59258 *o)
{
    int st = -1;
    int v;

    fn_829C8658(0, 0, &st);
    if (st == 0) {
        if (fn_829C8668(0, 0, &o->f14) < 0) {
            o->f14 = 30.0f;
        }
        if (fn_829C8668(0, 6, &o->f18) < 0) {
            o->f18 = 0.0f;
        }
        if (fn_829C8668(0, 7, &o->f1c) < 0) {
            o->f1c = 0.0f;
        }
        if (fn_829C8668(0, 8, &o->f20) < 0) {
            o->f20 = 0.0f;
        }
    } else {
        if (fn_829C8658(0, 2, &v) < 0) {
            o->f8 = 0;
        } else {
            o->f8 = v;
        }
        if (fn_829C8668(0, 5, &o->f10) < 0) {
            o->f10 = 0.0f;
        }
    }
}
