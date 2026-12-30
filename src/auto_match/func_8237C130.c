#include "xdk/vectorintrinsics.h"

typedef struct CallImpl_8237C130 CallImpl_8237C130;

typedef struct CallImplVtbl_8237C130 {
    void *copy;
    void (*call)(CallImpl_8237C130 *self, int facingBack, __vector4 pos, int flag);
} CallImplVtbl_8237C130;

struct CallImpl_8237C130 {
    CallImplVtbl_8237C130 *vt;
};

typedef struct Function_8237C130 {
    char space[0x10];
    CallImpl_8237C130 *impl;
} Function_8237C130;

typedef struct Slot_8237C130 {
    char pad[0x48];
    int netSkims;
    char pad2[0x88 - 0x4c];
} Slot_8237C130;

typedef struct Stats_8237C130 {
    Slot_8237C130 entries[8];
} Stats_8237C130;

typedef struct Teams_8237C130 {
    void **entries;
} Teams_8237C130;

typedef struct Game_8237C130 {
    char pad0[0x8];
    Teams_8237C130 *teams; /* 0x8 */
    char padC[0x98];
    void *commentary; /* 0xa4 */
    char padA8[0x740];
    char area[2][0x2c]; /* 0x7e8 */
    char pad840[0x1d4];
    Stats_8237C130 stats; /* 0xa14 */
} Game_8237C130;

typedef struct Player_8237C130 {
    char pad0[0x28];
    int col; /* 0x28 */
    int row; /* 0x2c */
    char pad30[0x190];
    Game_8237C130 *game; /* 0x1c0 */
} Player_8237C130;

typedef struct Self_8237C130 {
    char pad0[0x10];
    __vector4 position;  /* 0x10 */
    __vector4 target;    /* 0x20 */
    __vector4 direction; /* 0x30 */
    char pad40[0x74];
    int f_b4;    /* 0xb4 */
    int f_b8;    /* 0xb8 */
    int f_bc;    /* 0xbc */
    int f_c0;    /* 0xc0 */
    float timer; /* 0xc4 */
    int f_c8;    /* 0xc8 */
    int f_cc;    /* 0xcc */
    int f_d0;    /* 0xd0 */
    char padD4[0x205c];
    Player_8237C130 *p2130; /* 0x2130 */
    Player_8237C130 *p2134; /* 0x2134 */
    int pad2138;
    int f_213c;   /* 0x213c */
    float f_2140; /* 0x2140 */
    float f_2144; /* 0x2144 */
    char pad2148[8];
    Function_8237C130 onTurn; /* 0x2150 */
    int pad2164;              /* 0x2164 */
    int f_2168;               /* 0x2168 */
    int f_216c;               /* 0x216c */
} Self_8237C130;

extern void fn_822CDC98(Player_8237C130 *, const char *);
extern const char *fn_8236FB68(int);
extern void fn_82370BB8(Game_8237C130 *, void *, void *);
extern void fn_82379D20(Self_8237C130 *, Player_8237C130 *, Player_8237C130 *, int, int, float, float, int);
extern void fn_8237C338(Self_8237C130 *);
extern void fn_82508078(void *, const char *, int);
extern __declspec(noreturn) void fn_82F63108(void);

static __forceinline void Invoke(Function_8237C130 *f, int facingBack, __vector4 pos, int flag)
{
    if (f->impl == 0) {
        fn_82F63108();
    }
    f->impl->vt->call(f->impl, facingBack, pos, flag);
}

void fn_8237C130(Self_8237C130 *self, float dt)
{
    if (self->f_c8 != 0 || self->f_cc != 0 || self->f_d0 != 0 || self->f_216c != 0) {
        return;
    }
    if (self->timer <= 0.0f) {
        return;
    }
    self->timer -= dt;
    if (self->timer > 0.0f) {
        return;
    }
    if (self->f_b4 != 0 && self->p2130 != 0 && self->p2134 != 0) {
        int b8;
        Game_8237C130 *game;
        int team;
        void *own;
        void *other;
        char (*areas)[0x2c];
        Player_8237C130 *p;

        Invoke(&self->onTurn, self->direction.vector4_f32[2] < 0.0f, self->position, 1);
        b8 = self->f_b8;
        fn_82379D20(self, self->p2130, self->p2134, (b8 == 0 ? 17 : 18), self->f_213c == 0, self->f_2140,
                    self->f_2144, 1);
        self->f_d0 = 1;
        fn_822CDC98(self->p2134, "event_unexpected");
        game = self->p2130->game;
        team = self->p2130->row;
        areas = game->area;
        own = game->teams->entries[team];
        other = game->teams->entries[team == 0];
        fn_82370BB8(game, other, areas);
        fn_82370BB8(game, own, areas + 1);
        if (b8 == 0) {
            /* volatile: prevents pure-callee LTCG mod-ref from sinking the load past fn_8236FB68 */
            Game_8237C130 *g2 = *(Game_8237C130 *volatile *)&self->p2134->game;
            const char *name = fn_8236FB68(14);
            if (name != 0) {
                fn_82508078(g2->commentary, name, 0);
            }
        }
        p = self->p2130;
        {
            int row = p->row;
            int col = p->col;
            Stats_8237C130 *stats = &p->game->stats;
            stats->entries[row * 2 + col].netSkims++;
        }
    } else if (self->f_bc != 0) {
        fn_8237C338(self);
    } else if (self->f_c0 != 0) {
        self->f_c8 = 1;
    }
}
