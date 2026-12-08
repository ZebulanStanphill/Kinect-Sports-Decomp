typedef struct Obj Obj;
typedef struct ObjVtbl {
    char pad[0x58];
    int (*fn58)(Obj *);
} ObjVtbl;
struct Obj {
    ObjVtbl *vt;
};

typedef struct Game {
    char pad0[8];
    int state;
    int prevState;
    char pad10[8];
    Obj *obj;
    char pad1c[0x344 - 0x1c];
    int x344;
    int x348;
    int x34c;
    char pad350[0x37c - 0x350];
    int x37c;
    char pad380[0x39c - 0x380];
    int x39c;
    int x3a0;
    int x3a4;
} Game;

typedef struct Info {
    char pad[8];
    int mode;
    char pad2[0x5c - 0xc];
    int count;
} Info;

extern Info *fn_8225F160(void);
extern void fn_82350888(Game *, int);
extern void fn_82355ED8(Game *);
extern void fn_82460070(void *, unsigned int *);
extern int *fn_8249ABC0(void);
extern unsigned char fn_82534820(unsigned int);
extern void fn_82536590(unsigned int *, int);
extern void *lbl_832765BC;

void fn_82356A48(Game *p, int param_2, int param_3)
{
    unsigned int h;
    int s;
    int *q;

    if (p->state != 9) {
        return;
    }
    if (param_3 != 0) {
        p->x344 = p->x348;
    } else if (param_2 != 0) {
        p->x34c = 0;
    } else {
        if (p->x37c == 0) {
            if (lbl_832765BC != 0) {
                h = 0;
                fn_82460070(lbl_832765BC, &h);
                if (fn_82534820(h)) {
                    fn_82536590(&h, 0);
                }
            }
            p->x37c = 1;
        }
        if (p->x34c + 1 < fn_8225F160()->count && fn_8225F160()->mode != 1) {
            p->x34c = p->x34c + 1;
        } else {
            p->x34c = 0;
            p->x344 = p->x344 + 1;
        }
    }
    fn_8249ABC0()[8] = 0;
    if (p->x344 >= p->x348) {
        if (p->state != 0xd) {
            p->prevState = p->state;
            p->state = 0xd;
            fn_82355ED8(p);
        }
        return;
    }
    if ((lbl_832765BC != 0 && fn_8225F160()->mode == 2) ||
        (p->obj != 0 && p->obj->vt->fn58(p->obj) != 0)) {
        p->x3a4 = 0;
    } else if (p->x3a0 == 0 && fn_8225F160()->mode != 2) {
        fn_82350888(p, 6);
        return;
    }
    s = p->state;
    if (s != 0xb) {
        q = &p->x39c;
        *q = 0;
        p->prevState = s;
        p->state = 0xb;
    }
}
