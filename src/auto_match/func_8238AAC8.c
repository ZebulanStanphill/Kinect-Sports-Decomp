typedef struct Game_8238AAC8 {
    char pad[0xd4];
    void *controller;
    char padD8[0x314 - 0xd8];
    void *context;
    char pad318[0x9b4 - 0x318];
    void *owner;
    void **target;
} Game_8238AAC8;

typedef struct State_8238AAC8 {
    char pad[8];
    Game_8238AAC8 *game;
    int phase;
    char request[0x180];
    void *resource;
    int pad194;
    int waiting;
} State_8238AAC8;

typedef struct Callback_8238AAC8 {
    void *vtable;
    void (*invoke)(void);
    int pad[2];
    void *manager;
} Callback_8238AAC8;

extern char lbl_821B44EC[], lbl_83296BC0[], lbl_83296BD0[];
extern int lbl_83276568;
extern void fn_8238AD00(void);
extern void fn_825521F0(float, float, Callback_8238AAC8 *);
extern void fn_82566E58(void *, void *);
extern void fn_825604A0(void *);
extern int fn_82372A58(Game_8238AAC8 *);
extern void fn_82359698(Game_8238AAC8 *, int);
extern int fn_82567CC0(void *, void *);
extern void fn_822A1630(void *, int);
extern void fn_8238A840(State_8238AAC8 *, int);
extern void *fn_82535298(void **, void *, void *, void *);
extern void fn_82536288(void **);
extern int fn_822A1968(void *);

void fn_8238AAC8(State_8238AAC8 *self)
{
    Game_8238AAC8 *game = self->game;
    Callback_8238AAC8 first, second, done;
    switch (self->phase) {
    case 1: {
        if (!fn_822A1968(game->controller))
            self->phase = 2;
        break;
    }
    case 2: {
        if (!self->waiting) {
            void (*callback)(void) = fn_8238AD00;
            if (!callback)
                first.manager = 0;
            else {
                first.vtable = lbl_821B44EC;
                first.invoke = callback;
                first.manager = &first;
            }
            fn_825521F0(1.0f, 0.5f, &first);
            lbl_83276568 = 0;
            self->waiting = 1;
        }
        if (lbl_83276568) {
            self->waiting = 0;
            self->phase = 3;
        }
        break;
    }
    case 3: {
        void *context;
        fn_822A1630(game->controller, 4);
        fn_8238A840(self, 4);
        context = game->context;
        context = fn_82535298(&context, *game->target, lbl_83296BC0, lbl_83296BD0);
        fn_82536288(&context);
        break;
    }
    case 4: {
        if (fn_82567CC0(self->resource, self->request))
            self->phase = 5;
        break;
    }
    case 5: {
        if (!self->waiting) {
            void (*callback)(void) = fn_8238AD00;
            if (!callback)
                second.manager = 0;
            else {
                second.vtable = lbl_821B44EC;
                second.invoke = callback;
                second.manager = &second;
            }
            fn_825521F0(1.0f, 0.5f, &second);
            lbl_83276568 = 0;
            self->waiting = 1;
        }
        if (lbl_83276568) {
            done.manager = 0;
            fn_825521F0(0.0f, 0.5f, &done);
            self->waiting = 0;
            fn_82566E58(self->resource, self->game->owner);
            self->resource = 0;
            fn_825604A0(self->request);
            fn_82359698(game, fn_82372A58(self->game));
            self->phase = 0;
        }
    }
    }
}
