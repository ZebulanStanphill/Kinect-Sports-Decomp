typedef struct Request_822686B0 {
    unsigned int kind;
    char reserved04[8];
    void *handle;
    char reserved10[12];
    unsigned int status;
    void *pending;
    void *memory;
    unsigned int count;
    unsigned int capacity;
} Request_822686B0;

typedef struct Asset_822686B0 {
    char reserved[0xd0];
    void *data;
    char reservedD4[0x1c];
} Asset_822686B0;

typedef struct Player_822686B0 {
    char reserved[0x68];
    unsigned int mode;
    void *config;
    char settings[16];
} Player_822686B0;

typedef struct Loader_822686B0 {
    Asset_822686B0 assets[3];
    char reserved2d0[0x2b0];
    float weights[3];
    char reserved58c[0x34];
    Player_822686B0 *player;
    char reserved5c4[0x18];
    char queue[0x40];
    Request_822686B0 *requests[3];
    int state;
} Loader_822686B0;

extern char lbl_832760C0[];
extern void *fn_8265C9E0(unsigned int);
extern void fn_8265CA20(void *);
extern void *fn_82265420(void *, Asset_822686B0 *, void *, void *, unsigned int);
extern void fn_822676A0(Player_822686B0 *, void *, Asset_822686B0 *);
extern void fn_82267890(Player_822686B0 *, float);
extern void fn_82267E00(Player_822686B0 *, unsigned int, float);
extern void fn_82268470(Loader_822686B0 *);
extern void fn_822689B8(Loader_822686B0 *);
extern void fn_82522ED8(void *);
extern unsigned char fn_82537458(void *, int);
extern void *fn_82537B80(Request_822686B0 *);
extern unsigned int fn_82A1C0F0(Request_822686B0 *);
extern unsigned int fn_82A1E0B8(void *);
extern unsigned int fn_82A1E740(Request_822686B0 *, unsigned int *, int);
extern unsigned int fn_82A81B88(unsigned char, void *, void *, unsigned int);
extern unsigned char fn_82A81CD0(unsigned int, unsigned int);

static __forceinline unsigned char Poll(Request_822686B0 *request)
{
    if (request->pending != 0) {
        unsigned int result = fn_82A1E740(request, 0, 0);
        if (result == 0x3e4) {
            return 0;
        }
        request->status = result;
    }
    return 1;
}

static __forceinline void Release(Request_822686B0 *request)
{
    if (request == 0) {
        return;
    }
    if (request->pending != 0) {
        if (request->kind == 0x3e5) {
            fn_82A1C0F0(request);
        }
        fn_82522ED8(request->pending);
    }
    fn_82A1E0B8(request->handle);
    if (request->memory != 0) {
        fn_8265CA20(request->memory);
    }
    request->memory = 0;
    request->count = 0;
    request->capacity = 0;
    fn_8265CA20(request);
}

void fn_822686B0(Loader_822686B0 *self, float elapsed)
{
    switch (self->state) {
    case 2: {
        unsigned int i;
        int finished = 1;
        char fallback[1000];

        for (i = 0; i < 3; ++i) {
            if (self->requests[i] != 0) {
                if (Poll(self->requests[i])) {
                    Asset_822686B0 *asset = &self->assets[i];
                    Player_822686B0 *player;
                    void *memory;
                    void *object;

                    asset->data = fn_82537B80(self->requests[i]);
                    if (asset->data == 0 ||
                        fn_82A81CD0((unsigned int)asset->data, (unsigned int)lbl_832760C0) != 0) {
                        fn_82A81B88(3, (void *)1, fallback, 0);
                        asset->data = fallback;
                    }
                    player = self->player;
                    memory = fn_8265C9E0(0x640);
                    object = memory
                                 ? fn_82265420(memory, asset, player->config, player->settings, player->mode)
                                 : 0;
                    fn_822676A0(player, object, asset);
                    fn_82267E00(self->player, i, self->weights[i]);
                    Release(self->requests[i]);
                    self->requests[i] = 0;
                } else {
                    finished = 0;
                }
            }
        }
        if (finished) {
            self->state = 3;
        }
        break;
    }
    case 1:
        if (fn_82537458(self->queue, 0)) {
            fn_822689B8(self);
            fn_82268470(self);
        }
        break;
    }
    fn_82267890(self->player, elapsed);
}
