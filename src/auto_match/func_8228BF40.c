#include "xdk/vectorintrinsics.h"

typedef struct Element_8228BF40 {
    int data[56];
} Element_8228BF40;

typedef struct Value_8228BF40 {
    int object;
    int type;

    union {
        void *p;
        double d;
    } u;
} Value_8228BF40;

typedef struct Player_8228BF40 {
    char pad0[0x40];
    void *team; /* 0x040 */
    char pad44[0x4e0];
    void *movie;      /* 0x524 */
    void *movieCount; /* 0x528 */
} Player_8228BF40;

typedef struct PlayerNode_8228BF40 PlayerNode_8228BF40;

struct PlayerNode_8228BF40 {
    PlayerNode_8228BF40 *next;
    PlayerNode_8228BF40 *prev;
    Player_8228BF40 *player;
};

typedef struct PlayerList_8228BF40 {
    PlayerNode_8228BF40 *head;
} PlayerList_8228BF40;

typedef struct MoviePtr_8228BF40 {
    int movie;
    void *counter;
} MoviePtr_8228BF40;

typedef struct Callback_8228BF40 {
    int data[4];
} Callback_8228BF40;

typedef struct TeamSetup_8228BF40 {
    char pad0[0x10];
    int f10; /* 0x10 */
    int f14; /* 0x14 */
    float y; /* 0x18 */
    char pad1C[0x14];
    char callbacks[0x4c];         /* 0x30 */
    int strings;                  /* 0x7C */
    PlayerList_8228BF40 *players; /* 0x80 */
} TeamSetup_8228BF40;

extern unsigned short lbl_820E975C;

extern void fn_82266230(Element_8228BF40 *self, const char *name, int field40, int field44, int *field48,
                        int *field4C, float x, float y, __vector4 color, int *pairFirst, int *pairSecond,
                        int *extra, __vector4 color2, __vector4 color3, int fieldA0);
extern void fn_82267628(PlayerList_8228BF40 *list, Element_8228BF40 *element);
extern void fn_82517978(MoviePtr_8228BF40 *self, void *ptr, void *rep, int throwFlag);
extern void fn_82528BF8(int strings, const char *name, unsigned short *text, int size, int a, int b);
extern void fn_82273CD8(Value_8228BF40 *value, int type);
extern void fn_82273C88(Value_8228BF40 *value);
extern void fn_82672C20(int movie, const char *path, Value_8228BF40 *args, int count);
extern void fn_8227CB30(void *list, Callback_8228BF40 *callback);
extern void fn_822315A0(void *counter);
extern void fn_82359C18(Callback_8228BF40 *callback);

void fn_8228BF40(TeamSetup_8228BF40 *self, int *value, float x, __vector4 color, Callback_8228BF40 *callback)
{
    PlayerNode_8228BF40 *head;
    PlayerNode_8228BF40 *node;
    Player_8228BF40 *player;
    Value_8228BF40 arg;
    Element_8228BF40 element;

    {
        int count;

        count = 0;
        fn_82266230(&element, "teamsetup_moreplayers", 0, 0, &self->f10, &count, x, self->y, color, 0, 0,
                    &self->f14, color, color, 0);
    }
    element.data[0x34] = *value;
    element.data[0x35] = 0;
    fn_82267628(self->players, &element);
    head = self->players->head;
    for (node = head->next; node != head; node = node->next) {
        if (node->player->team == 0) {
            player = node->player;
            goto found;
        }
    }
    player = 0;
found:
    {
        MoviePtr_8228BF40 movie;

        movie.movie = 0;
        movie.counter = 0;
        fn_82517978(&movie, player->movie, player->movieCount, 0);
        {
            unsigned short text[0x100] = {lbl_820E975C};

            fn_82528BF8(self->strings, "teamsetup_moreplayers", text, 0x100, 0, 1);
            arg.object = 0;
            arg.type = 0;
            fn_82273CD8(&arg, 5);
            arg.u.p = text;
            fn_82672C20(movie.movie, "_root.SetBoardTextForNormalMode", &arg, 1);
            fn_8227CB30(self->callbacks, callback);
            fn_82273C88(&arg);
        }
        if (movie.counter != 0) {
            fn_822315A0(movie.counter);
        }
    }
    fn_82359C18(callback);
}
