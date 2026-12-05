typedef struct Obj_825DA2B8 {
    char pad0[0x8ac];
    int flag;
    char pad8b0[0xb84 - 0x8b0];
    int soundId;
} Obj_825DA2B8;

extern void fn_825925D8(Obj_825DA2B8 *o, int *event);
extern void fn_82564458(Obj_825DA2B8 *o, int id, int arg);

static __forceinline int IsValidId_825DA2B8(int id)
{
    return 0 < id && id < 0x9e;
}

static __forceinline void Play_825DA2B8(Obj_825DA2B8 *o, int id)
{
    if (id != 0)
        fn_82564458(o, id, 0);
}

void fn_825DA2B8(Obj_825DA2B8 *o, int *event)
{
    fn_825925D8(o, event);
    switch (*event) {
    case 0x33:
        o->flag = 0;
        break;
    case 0x45:
        fn_82564458(o, 0x27, 0);
        if (IsValidId_825DA2B8(o->soundId))
            Play_825DA2B8(o, o->soundId);
        break;
    }
}
