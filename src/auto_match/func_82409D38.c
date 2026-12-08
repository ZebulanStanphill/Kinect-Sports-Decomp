typedef struct Owner_82409D38 Owner_82409D38;

typedef struct Callback_82409D38 {
    const void *vtable;    /* 0x00 */
    Owner_82409D38 *owner; /* 0x04 */
    int unused[2];
    struct Callback_82409D38 *impl; /* 0x10 */
} Callback_82409D38;

typedef struct Status_82409D38 {
    unsigned int flags; /* 0x00 */
    char unk04[0x60 - 0x4];
    int done; /* 0x60 */
} Status_82409D38;

typedef struct Game_82409D38 {
    char unk000[0x6b0];
    Status_82409D38 status; /* 0x6B0 */
    char unk714[0x7f0 - 0x714];
    char tasks[4]; /* 0x7F0 */
} Game_82409D38;

typedef struct Session_82409D38 {
    char unk00[0x1c];
    int active; /* 0x1C */
} Session_82409D38;

typedef struct Network_82409D38 {
    char unk00[0x70];
    Session_82409D38 *session; /* 0x70 */
} Network_82409D38;

typedef struct Config_82409D38 {
    char unk00[0xe0];
    int online; /* 0xE0 */
} Config_82409D38;

struct Owner_82409D38 {
    char unk00[0x8];
    Game_82409D38 *game; /* 0x08 */
    char unk0C[0x10 - 0xc];
    Config_82409D38 *config; /* 0x10 */
    char unk14[0x60 - 0x14];
    Network_82409D38 *network; /* 0x60 */
};

extern const void *lbl_821B7F24;
extern void fn_82359C18(Callback_82409D38 *callback);
extern void fn_82409F90(Owner_82409D38 *self, int state);
extern void fn_824557C0(void *tasks, Callback_82409D38 *callback);

static __forceinline unsigned char IsActive(Session_82409D38 *session)
{
    if (session->active != 0) {
        return 1;
    }
    return 0;
}

void fn_82409D38(Owner_82409D38 *self)
{
    if (self->config->online == 0) {
        Status_82409D38 *status;

        fn_82409F90(self, 4);
        status = &self->game->status;
        if (status->done != 0) {
            status->flags |= 4;
        } else {
            status->flags |= 1;
        }
        status->done = 1;
    } else {
        Session_82409D38 *session = self->network->session;
        int state;

        if (session != 0 && IsActive(session)) {
            state = 1;
        } else {
            Callback_82409D38 callback;

            callback.vtable = &lbl_821B7F24;
            callback.owner = self;
            callback.impl = &callback;
            fn_824557C0(self->game->tasks, &callback);
            fn_82359C18(&callback);
            state = 0;
        }
        fn_82409F90(self, state);
    }
}
