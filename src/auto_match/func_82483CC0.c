typedef struct Obj_82483CC0 {
    char pad[0x5c];
    int f5c;
    int f60;
    char pad64[0x20];
    int f84;
    int f88;
} Obj_82483CC0;

int fn_82483CC0(Obj_82483CC0 *p)
{
    int a = p->f5c;

    if (p->f60 == 0) {
        a = p->f88 == 0 ? a : 0;
    }
    if (a != 0) {
        if (p->f84 != 0) {
            return 5;
        }
        return p->f60 != 0 ? 10 : 6;
    }
    return 0;
}
