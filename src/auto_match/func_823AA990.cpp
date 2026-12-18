extern "C" void fn_8239D490(void *ctx, int idx, int v);

struct Entry_823AA990 {
    char pad0[8];
    unsigned int cnt;
    char pad1[0x14];
    float f20;
};

struct Item_823AA990 {
    Entry_823AA990 **arr;
    int a4, a8, ac;
    int idx;
};

struct Rec_823AA990 {
    char pad0[0x14];
    unsigned int bestStreak;
    char pad1[0x2c];
    int gameCount;
    char pad2[0x44];
    unsigned int streakCount;
    char pad3[0x20];
};

struct Ctx_823AA990 {
    char pad0[8];
    Item_823AA990 ***lists;
    char pad1[0x8c8];
    Rec_823AA990 recs[1];
};

#define ENT(it) ((it)->arr[(it)->idx])

struct Self_823AA990 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int V0c(int a, int b);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual int V74(int a, int b);
    int f4;
    int pad8[2];
    int f10;
    int pad14;
    int f18;
    char pad1c[0x20];
    int f3c;
    int f40;
    char pad44[0x10];
    int f54;
    char pad58[8];
    int cnt60;
};

extern "C" void fn_823AA990(Self_823AA990 *self, Ctx_823AA990 *ctx, int idx, int mode)
{
    Item_823AA990 *current;
    Item_823AA990 *other;
    int result;
    unsigned int player;
    unsigned int otherIdx;

    fn_8239D490(ctx, idx, (int)ENT((*ctx->lists)[idx])->f20 + 1);
    result = self->V74((int)ENT((*ctx->lists)[0])->f20, (int)ENT((*ctx->lists)[1])->f20);
    if (result != 0) {
        self->cnt60 = self->cnt60 + 1;
    }
    other = (*ctx->lists)[idx == 0];
    otherIdx = idx == 0;
    current = (*ctx->lists)[idx];
    result = self->V0c((int)ENT(current)->f20, (int)ENT(other)->f20);
    if (result != self->f10) {
        self->f10 = result;
        self->f18 = 0;
    }
    self->f4 = 2;
    if (self->f3c != idx) {
        self->f40 = 0;
    }
    self->f3c = idx;
    self->f54 = mode;
    self->f40 = self->f40 + 1;
    if ((mode == 0 || (1 < mode && mode <= 8)) && ENT((*ctx->lists)[otherIdx])->cnt > 0) {
        Rec_823AA990 *stats = ctx->recs;
        player = 0;
        do {
            Rec_823AA990 *rec = stats + (otherIdx * 2 + player);
            int *games = &rec->gameCount;
            unsigned int *streak = &rec->streakCount;
            (*games)++;
            (*streak)++;
            if (*streak > rec->bestStreak) {
                rec->bestStreak = *streak;
            }
            player = player + 1;
        } while (player < ENT((*ctx->lists)[otherIdx])->cnt);
    }
}
