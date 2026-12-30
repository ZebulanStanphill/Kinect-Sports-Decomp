typedef struct Menu_82283498 {
    const void *vt;
    char pad4[0x140];
    void *message, *resource;
    int id14c, id150, id154, id158;
    float elapsed;
    unsigned int option;
    int selection;
} Menu_82283498;
typedef struct Service_82283498 Service_82283498;

struct Service_82283498 {
    struct {
        void *pad[35];
        void (*notify)(Service_82283498 *);
    } *vt;
};

typedef struct LayerState_82283498 {
    int owner;

    struct Link_82283498 {
        char pad[0x18];
        Service_82283498 *service;
    } *link;

    int busy;
} LayerState_82283498;

typedef struct Player_82283498 {
    char pad[0xd54];

    struct Context_82283498 {
        char pad[0x10];
        LayerState_82283498 state;
    } *context;
} Player_82283498;

typedef struct Globals_82283498 {
    char pad[0xec];

    struct {
        int pad;
        Player_82283498 *player;
    } *game;
} Globals_82283498;

typedef struct Game_82283498 {
    char pad[0xec];
    void *list1;
    char padf0[0x20];
    void *list2;
} Game_82283498;

typedef struct Counter_82283498 {
    char pad[0x50];
    unsigned int status;
    int count;
} Counter_82283498;

extern const char lbl_821A8B24[];
extern Globals_82283498 lbl_832960A0;
extern void fn_822848B8(void *);
extern void fn_8229E090(void *, int, int);
extern Game_82283498 *fn_8249ABC0(void);
extern void fn_8249D980(void *, int);
extern void fn_8249DA08(void *, int);
extern void fn_8249D128(void *, int);
extern void fn_8249D278(void *, int);
extern Counter_82283498 *fn_8225F160(void);
extern void fn_8249B450(Game_82283498 *);
extern void fn_82279AF0(Menu_82283498 *);
extern void fn_82F64020(char *dst, unsigned int size, const char *src);
extern const unsigned char *fn_8225F670(void);
extern int fn_8225FDE0(int event, int one);
extern unsigned char fn_82E1CAD0(int event);
extern void fn_82E1CC60(const char *key, float value);
extern void fn_82E1CB08(const char *key, const char *value, int flags);
extern void fn_82E1CB88(const char *key, int value);
extern void fn_82E1CCA8(void);

void fn_82283498(Menu_82283498 *self)
{
    Player_82283498 *player;
    void *list;
    Counter_82283498 *counter;
    char name[20];
    float elapsed;
    int selection;
    self->vt = lbl_821A8B24;
    player = lbl_832960A0.game ? lbl_832960A0.game->player : 0;
    if (player != 0) {
        LayerState_82283498 *state = &player->context->state;
        struct Link_82283498 *link = state->link;
        if (link != 0 && state->busy == 0 && link->service != 0) {
            link->service->vt->notify(link->service);
        }
    }
    if (self->resource) {
        fn_822848B8(self->resource);
        self->resource = 0;
    }
    if (self->message) {
        fn_8229E090(self->message, 1, 0);
        self->message = 0;
    }
    list = fn_8249ABC0()->list2;
    if (self->id14c != -1) {
        fn_8249D980(list, self->id14c);
        self->id14c = -1;
    }
    if (self->id150 != -1) {
        fn_8249DA08(list, self->id150);
        self->id150 = -1;
    }
    list = fn_8249ABC0()->list1;
    if (self->id154 != -1) {
        fn_8249D128(list, self->id154);
        self->id154 = -1;
    }
    if (self->id158 != -1) {
        fn_8249D278(list, self->id158);
        self->id158 = -1;
    }
    counter = fn_8225F160();
    if (!--counter->count)
        counter->status = 0xffffffffu;
    fn_8249B450(fn_8249ABC0());
    switch (self->option) {
    case 0:
        fn_82F64020(name, sizeof(name), "Quit");
        break;
    case 1:
        fn_82F64020(name, sizeof(name), "Restart Game");
        break;
    case 2:
        fn_82F64020(name, sizeof(name), "Resume Game");
        break;
    case 3:
        fn_82F64020(name, sizeof(name), "Concede");
        break;
    case 4:
        fn_82F64020(name, sizeof(name), "Guide");
        break;
    case 5:
        fn_82F64020(name, sizeof(name), "Troubleshooter");
        break;
    default:
        fn_82F64020(name, sizeof(name), "Unknown");
        break;
    }

    selection = self->selection;
    elapsed = self->elapsed;
    if (*fn_8225F670() != 0 && fn_8225FDE0(0x64, 1) == 0 && fn_82E1CAD0(0x64)) {
        fn_82E1CC60("Duration", elapsed);
        fn_82E1CB08("LastOptionSelected", name, 0);
        fn_82E1CB88("NumberOfOptionsSelected", selection);
        fn_82E1CCA8();
    }
    fn_82279AF0(self);
}
