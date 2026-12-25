struct Controller_823A5B38 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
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
    virtual void Reset();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual float GetTime();
};

struct Game_823A5B38 {
    char pad0[0xac];
    int audioState;
    char pad1[4];
    unsigned int soundHandle;
    char pad2[4];
    int timerActive;
    int timerMode;
    float timerStart;
    float timerCurrent;
    char pad3[0x178 - 0xcc];
    int hasAudio;
    char pad4[0x220 - 0x17c];
    int stats0;
    int stats1;
    int stats2;
    int stats3;
    int stats4;
    int stats5;
    int stats6;
    int stats7;
    char pad5[0x2dc - 0x240];
    int audioBank;
    Controller_823A5B38 *controller;
};

struct State_823A5B38 {
    char pad0[8];
    Game_823A5B38 *game;
    char pad1[0x20 - 0xc];
    int active;
    int field24;
    int field28;
    int pad2c;
    int field30;
    int field34;
    int field38;
    int field3c;
    float elapsed;
    int field44;
    int field48;
};

extern "C" {
void fn_82359928(Game_823A5B38 *game, int arg);
void fn_82398668(Game_823A5B38 *game);
void fn_823987C8(Game_823A5B38 *game);
void fn_8239FF60(int bank, int cue);
int fn_8249ABC0(void);
void fn_8249D980(int mgr, int handle);
extern float lbl_8218E8FC;
}

static __forceinline void InitTimer_823A5B38(Game_823A5B38 *game, float time)
{
    game->timerCurrent = time;
    game->timerStart = time;
    game->timerActive = 1;
    game->timerMode = -1;
}

extern "C" void fn_823A5B38(State_823A5B38 *self)
{
    Game_823A5B38 *game;
    float time;
    int mgr;

    fn_823987C8(self->game);
    fn_82398668(self->game);
    self->game->controller->Reset();
    game = self->game;
    game->stats0 = 0;
    game->stats1 = 0;
    game->stats2 = 0;
    game->stats3 = 0;
    game->stats4 = 0;
    game->stats6 = 0;
    game->stats7 = 0;
    game->stats5 = 0;
    time = self->game->controller->GetTime();
    InitTimer_823A5B38(self->game, time);
    game = self->game;
    if (game->audioState != 1) {
        mgr = fn_8249ABC0();
        if (game->soundHandle != 0xffffffff) {
            fn_8249D980(*(int *)(mgr + 0x110), (int)game->soundHandle);
            game->soundHandle = 0xffffffff;
        }
        game->audioState = 1;
    }
    fn_82359928(self->game, 1);
    if (self->game->hasAudio != 0) {
        fn_8239FF60(self->game->audioBank, 0xc);
    }
    self->field30 = 0;
    self->field34 = 0;
    self->field38 = 0;
    self->field3c = 0;
    self->field48 = 0;
    time = lbl_8218E8FC;
    self->field24 = 0;
    self->elapsed = time;
    self->active = 1;
    self->field28 = 0;
    self->field44 = 0;
}
