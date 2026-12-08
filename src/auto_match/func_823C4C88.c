typedef struct Player_823C4C88 {
    char pad[0x2c];
    int team;
} Player_823C4C88;

typedef struct Obj_823C4C88 {
    char pad0[0xa4];
    void *sound;
    char padA8[0x41c - 0xa8];
    int state;
    char pad420[0x4b8 - 0x420];
    void *anim;
    char pad4BC[4];
    unsigned int passDone;
    char pad4C4[0x9a0 - 0x4c4];
    Player_823C4C88 *p[2];

} Obj_823C4C88;

extern void fn_82508078(void *sound, const char *name, int a);
extern void fn_823CC298(void *anim, int mode);
extern void fn_823C4C00(Obj_823C4C88 *o, int team);

static __forceinline int isSame_823C4C88(Player_823C4C88 **p)
{
    return p[1]->team == p[0]->team;
}

static __forceinline int isPass_823C4C88(int s)
{
    return s == 1 || s == 0xb || s == 0xc;
}

void fn_823C4C88(Obj_823C4C88 *o)
{
    int state;
    if ((int)o->p[1] != 0 && (state = o->state) != 0) {
        if (isPass_823C4C88(state)) {
            if (isSame_823C4C88(o->p) && o->passDone == 0) {
                fn_82508078(o->sound, "makespass", 0);
            }
            fn_823CC298(o->anim, 3);
        } else if (state == 5) {
            fn_823C4C00(o, o->p[0]->team);
        }
    }
}
