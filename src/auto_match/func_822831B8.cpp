extern "C" {
extern char lbl_821A7FF4[];
void fn_822315A0(void *ref);
}

struct Functor_822831B8 {
    union {
        double align;

        struct {
            void *vt;
            void *fn;
            int pad[2];
        } s;
    } u;

    Functor_822831B8 *impl; /* 0x10 */

    Functor_822831B8() : impl(0)
    {
    }

    Functor_822831B8(const Functor_822831B8 &);

    Functor_822831B8(void (*const &fp)(void))
    {
        if (fp == 0) {
            impl = 0;
        } else {
            u.s.fn = (void *)fp;
            impl = this;
            u.s.vt = lbl_821A7FF4;
        }
    }
};

struct Ref_822831B8 {
    int movie;
    void *ref;

    ~Ref_822831B8()
    {
        if (ref != 0)
            fn_822315A0(ref);
    }
};

struct Handle_822831B8 {
    int key;
    int id;
};

struct Registry_822831B8 {
    char list0[0x10];
    char list10[0x10];
    int nextId;
};

struct Request_822831B8 {
    int a;
    int b;
    int c;
    float time;
};

struct List1_822831B8 {
    char pad0[0x10];
    Request_822831B8 entryA;
    Request_822831B8 entryB;
};

struct Game_822831B8 {
    char pad0[0xec];
    List1_822831B8 *list1;
    char padf0[0x20];
    Registry_822831B8 *list2;
};

struct Counter_822831B8 {
    char pad0[0x50];
    int status;
    int count;
};

struct Callback_822831B8 {
    virtual void v0();
    void *owner;
    void *update;
    void *enter;
    void *leave;

    Callback_822831B8()
    {
    }

    void Bind(void *o, void *u, void *e, void *l)
    {
        owner = o;
        update = u;
        enter = e;
        leave = l;
    }
};

struct MenuBase_822831B8 {
    virtual void v0();
    char pad004[0xa4 - 0x04];
    Callback_822831B8 *callback;
    char pad0a8[0x130 - 0xa8];
    MenuBase_822831B8(int settings, void *owner, int p4, int p5, Functor_822831B8 func, void *config, int p8,
                      int p9, void *listener);
};

struct Menu_822831B8 : MenuBase_822831B8 {
    Callback_822831B8 callbackStorage; /* 0x130 */
    void *message;                     /* 0x144 */
    void *resource;                    /* 0x148 */
    int id14c;                         /* 0x14c */
    int id150;                         /* 0x150 */
    int id154;                         /* 0x154 */
    int id158;                         /* 0x158 */
    float elapsed;                     /* 0x15c */
    int option;                        /* 0x160 */
    int selection;                     /* 0x164 */

    virtual void v0();
    Menu_822831B8(int settings);
};

struct Service_822831B8 {
    struct {
        void *pad[34];
        void (*notify)(Service_822831B8 *);
    } *vt;
};

struct Link_822831B8 {
    char pad[0x18];
    Service_822831B8 *service;
};

struct LayerState_822831B8 {
    int owner;
    Link_822831B8 *link;
    int busy;
};

struct Player_822831B8 {
    char pad[0xd54];

    struct Context_822831B8 {
        char pad[0x10];
        LayerState_822831B8 state;
    } *context;
};

struct Globals_822831B8 {
    char pad[0xec];

    struct {
        int pad;
        Player_822831B8 *player;
    } *game;
};

extern "C" {
extern Globals_822831B8 lbl_832960A0;

void fn_8248F4B8(void);
void fn_82283808(void);
void fn_82BA02A8(void);
void fn_82291208(void);
Ref_822831B8 fn_82279C58(Menu_822831B8 *self);
void fn_8266F678(int movie, int flag);
void fn_82673BC0(int movie, void (*handler)(void), Menu_822831B8 *self);
Game_822831B8 *fn_8249ABC0(void);
void fn_824BF8A8(void *list, Handle_822831B8 *handle);
int fn_8249D070(List1_822831B8 *list, Request_822831B8 entry);
int fn_8249D1C0(List1_822831B8 *list, Request_822831B8 entry);
Counter_822831B8 *fn_8225F160(void);
void *fn_822847A8(int a, Functor_822831B8 done, int b, Functor_822831B8 cb, int c, int d);
}

Menu_822831B8::Menu_822831B8(int settings)
    : MenuBase_822831B8(settings, 0, 1, 1, Functor_822831B8(fn_8248F4B8), 0, 1, 0, 0), message(0),
      resource(0), id14c(-1), id150(-1), id154(-1), id158(-1), elapsed(0.0f), option(-1), selection(0)
{
    callbackStorage.Bind(this, (void *)fn_82283808, (void *)fn_82BA02A8, (void *)fn_82BA02A8);

    fn_8266F678(fn_82279C58(this).movie, 1);

    callback = &callbackStorage;

    fn_82673BC0(fn_82279C58(this).movie, fn_82291208, this);

    Registry_822831B8 *reg = fn_8249ABC0()->list2;
    {
        Handle_822831B8 h;
        h.key = 1;
        int id = reg->nextId++;
        h.id = id;
        fn_824BF8A8(reg, &h);
        id14c = id;
    }
    {
        Handle_822831B8 h;
        h.key = 0;
        int id = reg->nextId++;
        h.id = id;
        fn_824BF8A8(reg->list10, &h);
        id150 = id;
    }

    List1_822831B8 *list1 = fn_8249ABC0()->list1;
    Request_822831B8 reqB = list1->entryB;
    id154 = fn_8249D070(list1, list1->entryA);
    id158 = fn_8249D1C0(list1, reqB);

    Counter_822831B8 *counter = fn_8225F160();
    counter->status = 1;
    counter->count++;

    resource = fn_822847A8(0, Functor_822831B8(), 0, Functor_822831B8(), 1, 1);

    Player_822831B8 *player = lbl_832960A0.game != 0 ? lbl_832960A0.game->player : 0;
    if (player != 0) {
        LayerState_822831B8 *state = &player->context->state;
        Link_822831B8 *link = state->link;
        if (link != 0 && state->busy == 0 && link->service != 0) {
            link->service->vt->notify(link->service);
        }
    }
}
