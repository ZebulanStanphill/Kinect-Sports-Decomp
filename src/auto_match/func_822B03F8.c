typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Item_822B03F8 Item_822B03F8;

typedef struct ItemList_822B03F8 {
    Item_822B03F8 **items; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} ItemList_822B03F8;

struct Item_822B03F8 {
    char pad0[0x10];
    int owner; /* 0x10 */
};

typedef struct Player_822B03F8 {
    char pad0[0x110];
    void *view; /* 0x110 */
    char pad114[0x54];
    void *target;      /* 0x168 */
    unsigned int flag; /* 0x16c */
    char pad170[0x1d0];
    int active; /* 0x340 */
} Player_822B03F8;

typedef struct Session_822B03F8 {
    char pad0[0x28];
    int side;  /* 0x28 */
    int owner; /* 0x2c */
} Session_822B03F8;

typedef struct Ball_822B03F8 {
    char pad0[0x20];
    __vector4 position;  /* 0x20 */
    __vector4 direction; /* 0x30 */
} Ball_822B03F8;

typedef struct SharedPtr_822B03F8 {
    Ball_822B03F8 *ptr;
    void *rep;
} SharedPtr_822B03F8;

typedef struct Self_822B03F8 {
    char pad0[0xc];
    ItemList_822B03F8 *list; /* 0x0c */
    unsigned int session;    /* 0x10 */
} Self_822B03F8;

extern float lbl_831D1B28[];

extern Session_822B03F8 *fn_82372C00(unsigned int session);
extern Player_822B03F8 *fn_822ABA88(Item_822B03F8 *item, int side);
extern void fn_822CDCF8(Player_822B03F8 *player, __vector4 *position, __vector4 *direction);
extern void fn_82374520(SharedPtr_822B03F8 *out, unsigned int session);
extern void fn_822315A0(void *rep);
extern unsigned char fn_8288B760(void *target);
extern void fn_822AF138(void *view, int mode);

void fn_822B03F8(Self_822B03F8 *self)
{
    unsigned int session = self->session;
    int side = fn_82372C00(session)->side;
    ItemList_822B03F8 *list;
    Session_822B03F8 *current;
    Player_822B03F8 *player;
    Player_822B03F8 *opponent;
    int ahead;
    int ready;

    list = self->list;
    current = fn_82372C00(session);
    if (list->items[list->current]->owner != current->owner) {
        return;
    }
    player = fn_822ABA88(list->items[list->current], side);
    opponent = fn_822ABA88(list->items[list->current], 1 - side);
    ahead = 0;
    if (opponent->active != 0) {
        __vector4 direction;
        __vector4 position;
        SharedPtr_822B03F8 sp;

        fn_822CDCF8(opponent, &position, &direction);
        fn_82374520(&sp, self->session);
        if (sp.ptr != 0) {
            direction = sp.ptr->direction;
            if (direction.vector4_f32[2] > 0.0f) {
                direction = sp.ptr->position;
                if (direction.vector4_f32[2] < lbl_831D1B28[0x17] + position.vector4_f32[2]) {
                    ahead = 1;
                }
            } else {
                direction = sp.ptr->position;
                if (direction.vector4_f32[2] >= position.vector4_f32[2] - lbl_831D1B28[0x17]) {
                    ahead = 1;
                }
            }
        }
        if (sp.rep != 0) {
            fn_822315A0(sp.rep);
        }
    }
    if (player->target != 0) {
        ready = fn_8288B760(player->target);
    } else {
        ready = player->flag;
    }
    if (ready != 0) {
        if (ahead) {
            fn_822AF138(player->view, 3);
        } else {
            fn_822AF138(player->view, 1);
        }
    }
    if (opponent->target != 0) {
        ready = fn_8288B760(opponent->target);
    } else {
        ready = opponent->flag;
    }
    if (ready != 0) {
        if (ahead) {
            fn_822AF138(opponent->view, 1);
        } else {
            fn_822AF138(opponent->view, 3);
        }
    }
}
