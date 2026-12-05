typedef struct Impl_8238D8B0 Impl_8238D8B0;

typedef struct ImplVt_8238D8B0 {
    void *pad[3];
    void (*Delete_this)(Impl_8238D8B0 *self, int deallocate);
} ImplVt_8238D8B0;

struct Impl_8238D8B0 {
    ImplVt_8238D8B0 *vt;
};

typedef struct Func_8238D8B0 {
    union {
        Impl_8238D8B0 obj;
        void *pad[4];
    } space;

    Impl_8238D8B0 *impl;
} Func_8238D8B0;

typedef struct Cfg_8238D8B0 {
    int pad;
    unsigned char enabled;
} Cfg_8238D8B0;

typedef struct Game_8238D8B0 {
    char pad[0x7e4];
    int f7e4;
} Game_8238D8B0;

typedef struct Self_8238D8B0 {
    int pad[2];
    Game_8238D8B0 *game;
} Self_8238D8B0;

extern Cfg_8238D8B0 *lbl_832975B0;
extern Cfg_8238D8B0 *fn_82250A18(void);
extern ImplVt_8238D8B0 lbl_821B4660;
extern void fn_82380FA8(int value);
extern void fn_82373268(Game_8238D8B0 *game);
extern void fn_82374590(Game_8238D8B0 *game);
extern void fn_82358D38(Game_8238D8B0 *game, Func_8238D8B0 *func);

void fn_8238D8B0(Self_8238D8B0 *self)
{
    Cfg_8238D8B0 *c;
    Func_8238D8B0 f;

    fn_82380FA8(self->game->f7e4);
    fn_82373268(self->game);
    c = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
    if (c->enabled == 0) {
        fn_82374590(self->game);
    }
    f.impl = &f.space.obj;
    f.space.obj.vt = &lbl_821B4660;
    fn_82358D38(self->game, &f);
    if (f.impl != 0)
        f.impl->vt->Delete_this(f.impl, f.impl != &f.space.obj);
}
