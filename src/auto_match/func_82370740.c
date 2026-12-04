typedef struct Inst_82370740 {
    int pad0;
    unsigned char flag4;
} Inst_82370740;

typedef struct Sub_82370740 {
    char pad[0x40];
    unsigned int state;
} Sub_82370740;

extern Inst_82370740 *fn_82250A18(void);
extern void *fn_822A1460(void *mem, char *owner, char *data, int type, int a, int b, int c);
extern unsigned int fn_822AA770(void *obj);
extern void *fn_8265C9E0(unsigned int size);
extern Inst_82370740 *lbl_832975B0;

typedef struct Options_82370740 {
    char reserved[0x1a0];
    float first;
    char reserved1a4[0x9c];
    float second;
} Options_82370740;

typedef struct Players_82370740 {
    void **pair;
} Players_82370740;

typedef struct State_82370740 {
    char reserved[8];
    Players_82370740 *players;
    char reserved00c[0x94];
    int subMode;
    char reserveda4[0x160];
    int type;
    char reserved208[0x58];
    Options_82370740 *options;
    char reserved264[0xd4];
    char data[8];
} State_82370740;

static __forceinline int CheckPlayers(State_82370740 *state)
{
    if (!(lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->flag4) {
        void **pair = state->players->pair;
        if (fn_822AA770(pair[0]) && fn_822AA770(pair[1]))
            return 1;
    }
    return 0;
}

void **fn_82370740(void **out, State_82370740 *p)
{
    int type;
    int over;
    int sub;
    int ok;
    int s;
    void *mem;
    void *res;

    type = p->type;
    over = 0;
    switch (type) {
    case 1:
        over = p->options->first > 0.0f;
        break;
    case 2:
        over = p->options->second > 0.0f;
        break;
    }
    mem = fn_8265C9E0(0x40);
    if (mem != 0) {
        s = p->subMode;
        sub = (s != 0 && ((Sub_82370740 *)s)->state == 1) ? 1 : 0;
        ok = CheckPlayers(p);
        res = fn_822A1460(mem, (char *)p, p->data, type, ok, over, sub);
    } else {
        res = 0;
    }
    *out = res;
    return out;
}
