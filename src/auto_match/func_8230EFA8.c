#include "xdk/vectorintrinsics.h"

typedef struct Ref_8230EFA8 {
    void *obj; /* 0x00 */
    void *rep; /* 0x04 */
} Ref_8230EFA8;

typedef struct Map_8230EFA8 {
    int pad00[2];
    unsigned int size;
} Map_8230EFA8;

typedef struct Item_8230EFA8 {
    char pad000[0x200];
    int busy; /* 0x200 */
} Item_8230EFA8;

typedef struct Stack_8230EFA8 {
    Map_8230EFA8 **maps;
    int pad04[3];
    int top;
} Stack_8230EFA8;

typedef struct Teams_8230EFA8 {
    Stack_8230EFA8 **stacks;
} Teams_8230EFA8;

typedef struct Game_8230EFA8 {
    char pad000[0x8];
    Teams_8230EFA8 *teams; /* 0x008 */
    char pad00C[0x4a4];
    void *panel; /* 0x4b0 */
    char pad4B4[0x4];
    void *crowd; /* 0x4b8 */
} Game_8230EFA8;

typedef struct Player_8230EFA8 {
    char pad000[0x2c];
    int team; /* 0x02c */
    char pad030[0xe4];
    void *animator; /* 0x114 */
    char pad118[0xe8];
    int busy; /* 0x200 */
} Player_8230EFA8;

typedef struct Self_8230EFA8 {
    char pad000[0xc];
    Player_8230EFA8 *player; /* 0x00c */
    Game_8230EFA8 *game;     /* 0x010 */
    char pad014[0x144];
    int ready; /* 0x158 */
    char pad15C[0x2e5];
    unsigned char quiet; /* 0x441 */
    char pad442[0x4e];
    int resetPanel; /* 0x490 */
} Self_8230EFA8;

extern Item_8230EFA8 *fn_822ABA88(Map_8230EFA8 *map, unsigned int key);
extern Ref_8230EFA8 *fn_82356F98(Ref_8230EFA8 *ref);
extern void fn_823DB6B8(void *panel, Ref_8230EFA8 *ref, int mode, __vector4 a, __vector4 b, float x, float y);
extern void fn_822315A0(void *rep);
extern void fn_823CC298(void *crowd, int enable);
extern int fn_8230E260(Self_8230EFA8 *self);
extern void fn_822C8C08(void *animator, const char *name);

void fn_8230EFA8(Self_8230EFA8 *self)
{
    self->player->busy = 1;
    if (self->ready == 0) {
        Stack_8230EFA8 *stack = self->game->teams->stacks[self->player->team == 0];
        fn_822ABA88(stack->maps[stack->top], 0)->busy = 1;
    }
    if (self->resetPanel != 0) {
        Ref_8230EFA8 empty;
        __vector4 one = __VMXGetReg(75);
        __vector4 zero = __VMXGetReg(77);
        Ref_8230EFA8 *ref = fn_82356F98(&empty);

        if (self->game->panel != 0) {
            fn_823DB6B8(self->game->panel, ref, 0, zero, one, 0.0f, 0.0f);
        }
        if (ref->rep != 0) {
            fn_822315A0(ref->rep);
        }
    }
    if (self->quiet == 0) {
        fn_823CC298(self->game->crowd, 1);
    }
    if (fn_8230E260(self) != 0 && fn_8230E260(self) != 0) {
        fn_822C8C08(self->player->animator, "idle");
    }
}
