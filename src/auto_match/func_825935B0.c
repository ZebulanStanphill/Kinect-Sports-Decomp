typedef struct Player_825935B0 Player_825935B0;

typedef struct PlayerVtbl_825935B0 {
    void (*destroy)(Player_825935B0 *self);
} PlayerVtbl_825935B0;

struct Player_825935B0 {
    PlayerVtbl_825935B0 *vt;
    int unk4[53];
    unsigned char unkD8;
};

typedef struct Mgr_825935B0 {
    int unk0[850];
    unsigned char *unkD48;
} Mgr_825935B0;

typedef struct Holder_825935B0 {
    int unk0;
    Mgr_825935B0 *mgr;
} Holder_825935B0;

extern char lbl_832960A0[];
extern char lbl_8326B4BC[];
extern char lbl_8327F644[];
extern void *lbl_832767C8;

#define PLAYERS ((Player_825935B0 **)(lbl_8326B4BC - 0x5b34))
#define COUNT (*(unsigned int *)(lbl_8326B4BC - 0x5b10))
#define PENDING (lbl_8326B4BC - 0x5b34 + 0x10)
#define FLAG_CD (*(unsigned char *)(lbl_8326B4BC - 0x5aef))
#define FLAG_D4 (*(unsigned char *)(lbl_8326B4BC - 0x5ae8))
#define VAL_D8 (*(int *)(lbl_8326B4BC - 0x5ae4))
#define PADS ((void **)(lbl_8326B4BC + 0xc))
#define PADS_OFF (*(unsigned int *)(lbl_8326B4BC + 0x1c))
#define CUR_PAD (*(int *)(lbl_8326B4BC + 0xdec))

extern Player_825935B0 *fn_828EB518(unsigned int pad);
extern unsigned int fn_823AB478(Player_825935B0 *p);
extern int fn_823AB470(Player_825935B0 *p);
extern unsigned char fn_828EA610(Player_825935B0 *p);
extern unsigned char fn_828EA600(Player_825935B0 *p);
extern unsigned char fn_82593B00(Mgr_825935B0 *mgr);
extern int fn_825580C0(unsigned int pad, int flags);
extern int fn_82AB8588(Player_825935B0 *p);
extern void fn_82A1C0C8(int a, int b);
extern void fn_82593BC8(unsigned int pad, Player_825935B0 *user, unsigned char flag);
extern void fn_825123E8(void);
extern void fn_82521B20(void *p);
extern void fn_825126F0(unsigned int index, int flags);
extern void fn_82521A10(void *p, Player_825935B0 *user, int flags);

static __forceinline unsigned char findUser(Player_825935B0 *u, unsigned int *idx)
{
    unsigned int i;

    if (u != 0) {
        for (i = 0; i < COUNT; i++) {
            if (PLAYERS[i] == u) {
                *idx = i;
                return 1;
            }
        }
    }
    return 0;
}

static __forceinline unsigned char findPad(unsigned int pad, unsigned int *idx)
{
    unsigned int i;

    for (i = 0; i < COUNT; i++) {
        if (fn_823AB478(PLAYERS[i]) == pad) {
            *idx = i;
            return 1;
        }
    }
    return 0;
}

static __forceinline unsigned char hasTwin(Player_825935B0 *u)
{
    unsigned int i;
    Player_825935B0 *p;

    for (i = 0; i < COUNT; i++) {
        p = PLAYERS[i];
        if (p != 0 && p != u && fn_823AB478(p) == fn_823AB478(u)) {
            return 1;
        }
    }
    return 0;
}

void fn_825935B0(void)
{
    Holder_825935B0 *h = *(Holder_825935B0 **)(lbl_832960A0 + 0xec);
    Mgr_825935B0 *mgr;
    unsigned int index;
    unsigned int pad;
    Player_825935B0 *user;
    Player_825935B0 *p;
    Player_825935B0 **pp;
    unsigned int i;
    unsigned int n;
    unsigned char found;
    unsigned char known;
    unsigned char isCur;
    unsigned char ok;
    unsigned char cur;
    unsigned char canJoin;
    unsigned char dup;
    unsigned char join;
    unsigned char leave;
    void *padPtr;
    unsigned char c;
    Mgr_825935B0 *m;

    if ((h != 0 ? h->mgr : 0) != 0 && h != 0) {
        mgr = h->mgr;
    } else {
        mgr = 0;
    }
    for (pad = 0; pad < 4; pad++) {
        user = fn_828EB518(pad);
        known = findUser(user, &index) || findPad(pad, &index) ? 1 : 0;
        isCur = pad == CUR_PAD;
        if (FLAG_D4 != 0 && (user == 0 || fn_828EA610(user) != 0 || fn_823AB470(user) != 2 && fn_82593B00(mgr) != 0)) {
            ok = 0;
        } else {
            ok = 1;
        }
        cur = isCur & ok;
        if (cur) {
            CUR_PAD = -1;
        }
        if (PLAYERS[0] == user) {
            canJoin = 0;
        } else {
            padPtr = PADS_OFF == 0 ? PADS[pad] : 0;
            if (padPtr == 0 || fn_825580C0(pad, 0x1010) == 0) {
                canJoin = 0;
            } else {
                m = *(Mgr_825935B0 **)(lbl_8327F644 + 0x34);
                c = m != 0 ? *m->unkD48 : 0;
                if (c != 0) {
                    canJoin = 1;
                } else {
                    canJoin = 0;
                }
            }
        }
        if (!canJoin && cur && user != 0 && fn_828EA610(user) != 0 && FLAG_CD != 0
            && (n = fn_823AB478(PLAYERS[0]), fn_82AB8588(user) != n)) {
            if ((isCur & ok) == 0) {
                fn_82A1C0C8(4, 0x80002);
                CUR_PAD = pad;
                FLAG_D4 = 1;
            }
            canJoin = 0;
            cur = 0;
        }
        dup = user == 0;
        if (user != 0) {
            dup = hasTwin(user);
        }
        join = !known && (canJoin || cur) ? 1 : 0;
        leave = known && !dup ? 1 : 0;
        if (join) {
            fn_82593BC8(pad, user, cur);
        } else if (leave) {
            if (index == 0) {
                fn_825123E8();
                VAL_D8 = 1;
                fn_82521B20(lbl_832767C8);
            } else {
                if (FLAG_CD != 0) {
                    n = COUNT;
                    if (n != 0) {
                        pp = &PLAYERS[n - 1];
                        do {
                            p = *pp;
                            if (fn_828EA600(p) != 0) {
                                p->vt->destroy(p);
                                pp[5] = p;
                                *pp = 0;
                                COUNT--;
                            }
                            pp--;
                        } while (--n != 0);
                    }
                }
                if (fn_828EA610(PLAYERS[0]) != 0) {
                    fn_825123E8();
                } else {
                    fn_825126F0(index, 0);
                }
            }
        }
        if (known && user != 0 && PENDING[index] != 0 && user->unkD8 == 0) {
            if (mgr != 0 && *mgr->unkD48 != 0) {
                fn_825123E8();
            } else {
                if (fn_828EA610(user) == 0) {
                    fn_82521A10(lbl_832767C8, user, 0);
                }
                PENDING[index] = 0;
            }
        }
    }
}
