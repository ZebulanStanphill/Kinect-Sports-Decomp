typedef struct Service_8228A020 Service_8228A020;

struct Service_8228A020 {
    struct {
        void *pad[25];
        void *(*get)(Service_8228A020 *);
    } *vt;
};

typedef struct Manager_8228A020 {
    char pad0[0x234];
    char name[0x18b8 - 0x234];
    int mode;
} Manager_8228A020;

typedef struct Slot_8228A020 {
    int state;
    int other;
    unsigned __int64 id;
    char pad[8];
    void *object;
    int unused;
    char name[0x20];
} Slot_8228A020;

typedef struct Screen_8228A020 {
    char pad0[0x520];
    int value;
    char pad524[0x604 - 0x524];
    int dirty;
    char pad608[0x6a0 - 0x608];
    unsigned int index;
    int pad6a4;
    Slot_8228A020 slots[4];
    char pad7a8[0x11f0 - 0x7a8];
    Manager_8228A020 *mgr;
    char pad11f4[0x14];
    unsigned __int64 current;
} Screen_8228A020;

typedef struct Request_8228A020 {
    int clear;

    struct {
        char pad[0x8c0];
        Service_8228A020 *service;
    } *game;

    struct {
        unsigned __int64 id;
        char name[0x20];
    } *source;

    Screen_8228A020 *screen;
} Request_8228A020;

extern void fn_82289670(Screen_8228A020 *, unsigned int);
extern void fn_82230218(void *, const void *, unsigned int, unsigned int);
extern void fn_8234F298(const char *, int, int *, int *);
extern void fn_8228ABB8(Screen_8228A020 *, unsigned int, void *, int *, int *);
extern void fn_8228ACD0(Screen_8228A020 *, unsigned int, int *);
extern void fn_822883D0(Screen_8228A020 *, unsigned int, void *);

void fn_8228A020(Request_8228A020 *req)
{
    Screen_8228A020 *screen = req->screen;
    void *handle = 0;
    int clear;
    fn_82289670(screen, screen->index);
    clear = req->clear;
    if (!clear) {
        screen->slots[screen->index].state = 3;
        screen->slots[screen->index].id = req->source->id;
        fn_82230218(screen->slots[screen->index].name, req->source->name, 0, -1);
        handle = req->game->service->vt->get(req->game->service);
        screen->current = req->source->id;
    } else {
        screen->slots[screen->index].state = 3;
        screen->slots[screen->index].id = 0;
        screen->current = 0;
    }
    if (handle) {
        int a, b;
        unsigned int idx = screen->index;
        if (screen->mgr->mode == 1)
            idx = idx >= 2;
        fn_8234F298(screen->mgr->name, idx, &a, &b);
        fn_8228ABB8(screen, screen->index, handle, &a, &b);
    } else
        fn_8228ACD0(screen, screen->index, &screen->value);
    fn_822883D0(screen, screen->index, screen->slots[screen->index].object);
    screen->dirty = 1;
}
