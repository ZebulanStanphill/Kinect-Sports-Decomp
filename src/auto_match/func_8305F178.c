typedef struct Obj_8305F178 {
    char pad0[0x30];
    int f30;
    int f34;
    int f38;
    int f3c;
} Obj_8305F178;

extern void fn_8305DD78(Obj_8305F178 *o, float f, Obj_8305F178 *src);
extern void fn_8305EB60(Obj_8305F178 *o, int v);

void fn_8305F178(Obj_8305F178 *o, Obj_8305F178 *src, float f)
{
    o->f34 = src->f34;
    o->f38 = src->f38;
    o->f3c = src->f3c;
    fn_8305EB60(o, src->f30);
    fn_8305DD78(o, f, src);
}
