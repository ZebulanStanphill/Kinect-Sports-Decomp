struct Node_82B17400 {
    char unk00[8];
    unsigned int flags; // 0x08
};

struct Head_82B17400 {
    char unk00[0x10];
};

struct Outer_82B17400 : Head_82B17400, Node_82B17400 {
};

struct Context_82B17400 {
    char unk00[0x34];
    unsigned int flags; // 0x34
};

extern "C" int fn_82ABDD90(Context_82B17400 *c, int id, int unk2, int unk3);

extern "C" int fn_82B17400(Node_82B17400 *a, Node_82B17400 *b, Context_82B17400 *c)
{
    unsigned int k = b->flags >> 7 & 0x7f;
    unsigned char ok = k == 0x7d || k == 0x7c;
    if (ok && (a->flags & 0x3f80) == 0x3a80) {
        int off = fn_82ABDD90(c, 0x75, 0, 0);
        Outer_82B17400 &outer = static_cast<Outer_82B17400 &>(*a);
        k = *(unsigned int *)((char *)&outer + off) & 7;
        ok = k >= 4 && k <= 6;
        if (ok && ((unsigned char)(~c->flags >> 7) & 1) != 0)
            return 0;
    }
    return 1;
}
