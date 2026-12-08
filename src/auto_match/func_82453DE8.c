typedef struct Settings_82453DE8 {
    char pad00[4];
    unsigned char enabled;
} Settings_82453DE8;

typedef struct Config_82453DE8 {
    char pad00[0x308];
    void *source;
} Config_82453DE8;

typedef struct Owner_82453DE8 {
    char pad00[4];
    Config_82453DE8 *config;
    char pad08[0x84];
    void *events;
} Owner_82453DE8;

typedef struct Game_82453DE8 {
    Owner_82453DE8 *owner;
    char pad04[0x110];
    int mode;
} Game_82453DE8;

typedef struct Table_82453DE8 {
    char pad00[8];
    int values[4];
} Table_82453DE8;

typedef struct State_82453DE8 {
    char pad00[0x40];
    Game_82453DE8 *game;
    Table_82453DE8 *table;
} State_82453DE8;

typedef struct Ref_82453DE8 {
    const void *table;
    int strong;
    int weak;
    int pad0c;
} Ref_82453DE8;

typedef struct Callback_82453DE8 {
    const void *table;
    char pad04[0x14];
    void *function;
    int pad1c;
} Callback_82453DE8;

typedef struct Handler_82453DE8 {
    Ref_82453DE8 reference;
    Callback_82453DE8 callback;
} Handler_82453DE8;

typedef struct Pair_82453DE8 {
    Callback_82453DE8 *callback;
    Ref_82453DE8 *reference;
} Pair_82453DE8;

typedef struct Closure_82453DE8 {
    const void *table;
    void (*function)(void);
    State_82453DE8 *self;
    State_82453DE8 *previous;
    struct Closure_82453DE8 *implementation;
} Closure_82453DE8;

extern Settings_82453DE8 *lbl_832975B0;
extern const char lbl_821A8D8C[];
extern const char lbl_821BA394[];
extern const char lbl_821BA420[];
extern const char lbl_821BA458[];
extern const char lbl_821BA470[];
extern Settings_82453DE8 *fn_82250A18(void);
extern void *fn_82365BD8(void *out, const void *source);
extern void fn_823B7660(void *events, int *values, unsigned int first, void *source);
extern void fn_823B77E8(void *events, Pair_82453DE8 *handler, unsigned int index);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_82454BE0(Callback_82453DE8 *out, Closure_82453DE8 *function);
extern void fn_824543A0(void);
extern void fn_824543B0(void);
extern unsigned char fn_8223AAC0(Ref_82453DE8 *reference);
extern void fn_822315A0(Ref_82453DE8 *reference);

static __forceinline Handler_82453DE8 *Allocate_82453DE8(const void *table)
{
    Handler_82453DE8 *handler = fn_8265C9E0(sizeof(Handler_82453DE8));
    if (handler != 0) {
        handler->reference.strong = 1;
        handler->reference.weak = 1;
        handler->reference.table = lbl_821A8D8C;
        handler->callback.function = 0;
        handler->callback.table = table;
    }
    return handler;
}

void fn_82453DE8(State_82453DE8 *self)
{
    Settings_82453DE8 *settings = lbl_832975B0;
    if (settings == 0) {
        settings = fn_82250A18();
    }
    if (settings->enabled) {
        unsigned int first = self->game->mode == 4 ? 4 : 2;
        unsigned int last = self->game->mode == 4 ? 6 : 4;
        union {
            Closure_82453DE8 closure;
            Pair_82453DE8 pair;
            unsigned char source[20];
        } local;
        Handler_82453DE8 *firstHandler;
        Handler_82453DE8 *secondHandler;
        Callback_82453DE8 *firstCallback;
        Callback_82453DE8 *secondCallback;
        int mode;
        if (first < last) {
            int *values = self->table != 0 ? self->table->values : 0;
            Owner_82453DE8 *owner = self->game->owner;
            void *events = owner->events;
            void *source = fn_82365BD8(local.source, (const char *)owner->config->source + 0x30);
            fn_823B7660(events, values, first, source);
        }
        firstHandler = Allocate_82453DE8(lbl_821BA394);
        firstCallback = firstHandler != 0 ? &firstHandler->callback : 0;
        secondHandler = Allocate_82453DE8(lbl_821BA420);
        secondCallback = secondHandler != 0 ? &secondHandler->callback : 0;
        local.closure.self = self;
        local.closure.function = fn_824543A0;
        local.closure.previous = self;
        local.closure.table = lbl_821BA458;
        local.closure.implementation = &local.closure;
        fn_82454BE0(firstCallback, &local.closure);
        local.closure.previous = local.closure.self;
        local.closure.self = self;
        local.closure.table = lbl_821BA470;
        local.closure.implementation = &local.closure;
        local.closure.function = fn_824543B0;
        fn_82454BE0(secondCallback, &local.closure);

        mode = self->game->mode;
        local.pair.callback = 0;
        local.pair.reference = 0;
        if (firstHandler != 0 && fn_8223AAC0(&firstHandler->reference)) {
            local.pair.reference = &firstHandler->reference;
            local.pair.callback = firstCallback;
        }
        fn_823B77E8(self->game->owner->events, &local.pair, mode != 4);
        mode = self->game->mode;
        local.pair.callback = 0;
        local.pair.reference = 0;
        if (secondHandler != 0 && fn_8223AAC0(&secondHandler->reference)) {
            local.pair.reference = &secondHandler->reference;
            local.pair.callback = secondCallback;
        }
        fn_823B77E8(self->game->owner->events, &local.pair, 2 + (mode != 4));
        if (secondHandler != 0) {
            fn_822315A0(&secondHandler->reference);
        }
        if (firstHandler != 0) {
            fn_822315A0(&firstHandler->reference);
        }
    }
}
