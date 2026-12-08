typedef struct Ent_823642A0 {
    char pad0[0x24];
    int x24;
    char pad28[0x168 - 0x28];
    void *p168;
    int x16c;
} Ent_823642A0;

typedef struct Elem_823642A0 {
    char *obj;
    int pad;
} Elem_823642A0;

typedef struct Vec_823642A0 {
    Elem_823642A0 *begin;
    Elem_823642A0 *end;
} Vec_823642A0;

typedef struct Cue_823642A0 {
    int id;
    int pad;
    float x;
    float y;
} Cue_823642A0;

typedef struct Snd_823642A0 {
    char pad0[0x34];
    Cue_823642A0 cue3;  /* 0x248 */
    Cue_823642A0 cue2;  /* 0x258 */
    Cue_823642A0 cue1;  /* 0x268 */
    char pad64[0xf4 - 0x64];
    char *o;            /* 0x308 */
} Snd_823642A0;

typedef struct VObj_823642A0 VObj_823642A0;
typedef struct VTbl_823642A0 {
    void *s0;
    void *s4;
    void *s8;
    void *sc;
    void (*f10)(VObj_823642A0 *self, int *arg);
} VTbl_823642A0;
struct VObj_823642A0 {
    VTbl_823642A0 *vt;
};

extern int fn_82364DF0(char *self, int key);
extern void fn_82456BC0(char *p, int a, int b);
extern void fn_824BD858(char *obj, float x, int b, float y, int c, int d);
extern void fn_824C97F0(int a, const char *name);
extern unsigned char fn_8288B760(void *p);

static __forceinline void play_823642A0(Snd_823642A0 *s, Cue_823642A0 *c)
{
    fn_824BD858(s->o, c->x, *(int *)(s->o + 0xb0), c->y, c->id, 0);
}

void fn_823642A0(char *param_1, int *param_2)
{
    int idx;
    char *slot;
    int saved;
    Ent_823642A0 *e;
    int ok;
    Snd_823642A0 *s;

    idx = fn_82364DF0(param_1, *param_2);
    slot = param_1 + idx * 0x44;
    saved = *(int *)(*(char **)(slot + 0x188) + 0x2c);
    e = *(Ent_823642A0 **)(param_1 + *(int *)(slot + 0x190) * 0x44 + 0x188);
    ok = e->x24 != 0 &&
         (e->p168 != 0 ? (int)fn_8288B760(e->p168) : e->x16c) != 0;
    if (param_2[4] != 8 && ok != 0) {
        s = (Snd_823642A0 *)(param_1 + 0x214);
        switch (param_2[6]) {
        case 1:
            play_823642A0(s, &s->cue1);
            break;
        case 2:
            play_823642A0(s, &s->cue2);
            break;
        case 3: {
            const char *name;
            Vec_823642A0 *vec;
            Elem_823642A0 *it;
            Elem_823642A0 *end;
            play_823642A0(s, &s->cue3);
            if (*(int *)(*param_2 + 0x2c) == 0)
                name = "Player1Hit";
            else
                name = "Player2Hit";
            vec = *(Vec_823642A0 **)(param_1 + 0xa8);
            it = vec->begin;
            end = vec->end;
            goto test;
        body:
            fn_824C97F0(*(int *)(it->obj + 0x28), name);
            it++;
        test:
            if (it != end)
                goto body;
            break;
        }
        }
    }
    fn_82456BC0(param_1 + 0x718, 0, saved);
    {
        VObj_823642A0 *vo = *(VObj_823642A0 **)(param_1 + 0x3ec);
        vo->vt->f10(vo, param_2);
    }
}
