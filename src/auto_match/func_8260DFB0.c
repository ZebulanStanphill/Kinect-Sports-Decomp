/* Finds the first player (0-3) whose current state has any of the given bits set and returns its
   owner (fn_828EB518). The original reaches lbl_8326B4BC as lbl_83265988 + 0x5b34 (link-time
   base sharing), which a single unit cannot reproduce. */
typedef struct State_8260DFB0 {
    int current;                /* 0x00 (of the first state) */
    unsigned int mask;          /* 0x04 */
    unsigned int flags;         /* 0x08 */
    char padc[0x1c];
} State_8260DFB0;

typedef struct Player_8260DFB0 {
    char pad0[0x34];
    State_8260DFB0 states[1];   /* 0x34 */
} Player_8260DFB0;

typedef struct Players_8260DFB0 {
    char pad0[0xc];
    Player_8260DFB0 *player[4]; /* 0x0c */
    unsigned int locked;        /* 0x1c */
} Players_8260DFB0;

extern Players_8260DFB0 lbl_8326B4BC;
extern void *lbl_83265988;
extern void *fn_828EB518(unsigned int index);

static __forceinline unsigned int Flags(Player_8260DFB0 *p)
{
    State_8260DFB0 *s = p->states;
    return s[s->current].flags;
}

static __forceinline int Test(unsigned int index, unsigned int mask)
{
    int result = 0;
    int i;

    if (lbl_8326B4BC.locked == 0) {
        if (index != 4) {
            result = Flags(lbl_8326B4BC.player[index]) & mask;
        } else {
            for (i = 0; i < 4; i++) {
                Player_8260DFB0 *p = lbl_8326B4BC.player[i];
                if (p != 0)
                    result |= Flags(p) & mask;
            }
        }
    }
    return result;
}

static __forceinline void *Get(unsigned int index)
{
    if (index == 0xff)
        return lbl_83265988;
    return fn_828EB518(index);
}

void *fn_8260DFB0(unsigned int unused, unsigned int mask)
{
    int i;

    for (i = 0; i < 4; i++) {
        if (Test(i, mask) != 0)
            return Get(i);
    }
    return 0;
}
