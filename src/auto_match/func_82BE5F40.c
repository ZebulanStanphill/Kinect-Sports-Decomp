typedef struct Obj_82BE5F40 {
    char pad0[0x20];
    int total;
} Obj_82BE5F40;

extern int fn_82BE5CC0(Obj_82BE5F40 *o);

int fn_82BE5F40(Obj_82BE5F40 *o, unsigned char level)
{
    if (level < 200)
        return 0;
    o->total += fn_82BE5CC0(o);
    return 1;
}
