typedef union Position_8252B170 {
    float values[4];
    __int64 chunks[2];
} Position_8252B170;

typedef struct Motion_8252B170 {
    char pad[0x30];
    float x[1], y[1], z[1];
    int unused;
    Position_8252B170 position;
} Motion_8252B170;

typedef struct Setup_8252B170 {
    char pad00[0x84];
    int mode;
    char pad88[0x2c];
    float speed;
    int flags;
    unsigned int preset;
    unsigned int type;
    int id;
    int width;
    int height;
    int unused;
    void *custom;
    char padD8[0x18];
    char data[1000];
    int direction;
    int alternate;
    char pad4E0[0xc];
    unsigned char enabled;
} Setup_8252B170;

typedef struct Settings_8252B170 {
    float speed;
    Motion_8252B170 *motion;
    int pending;
    int loaded;
    char bounds[0x24];
    char limits[0x24];
    char pad58[8];
    int flags;
    unsigned int preset;
    int unused;
    unsigned int type;
    int active;
    unsigned char ready[2];
} Settings_8252B170;

typedef struct State_8252B170 {
    char pad[0x8bc];
    Settings_8252B170 settings;
} State_8252B170;

extern int lbl_8218EC78[];
extern void XMemSet(void *, int, unsigned int);
extern void fn_8252C088(Settings_8252B170 *, const int *, const int *);
extern void fn_8252BF00(State_8252B170 *, int, int, unsigned char, const void *, int, int, int);
extern void fn_8252BAB8(State_8252B170 *, void *const *, int, const Setup_8252B170 *);
extern void fn_82552F88(int, Position_8252B170 *);
extern void fn_8254A870(float, float, float, float *, float *, float *);

void fn_8252B170(State_8252B170 *self, const Setup_8252B170 *setup)
{
    Settings_8252B170 *settings = &self->settings;
    Motion_8252B170 *motion;
    unsigned int type;
    int i;

    int flags;

    settings->speed = setup->speed;
    flags = setup->flags;
    settings->active = 0;
    settings->flags = flags;
    settings->pending = 0;
    settings->loaded = 0;
    XMemSet(settings->bounds, 0, sizeof(settings->bounds));
    XMemSet(settings->limits, 0, sizeof(settings->limits));
    for (i = 0; i < 2; ++i) {
        settings->ready[i] = 0;
    }
    type = setup->type;
    settings->type = type;
    if (type >= 1) {
        const void *data;
        int id;
        if (type < 7) {
            fn_8252C088(settings, &setup->width, &setup->height);
            data = 0;
            id = setup->id;
        } else if (type == 7) {
            fn_8252C088(settings, &setup->width, &setup->height);
            data = setup->data;
            id = 0;
        } else {
            goto applyPreset;
        }
        fn_8252BF00(self, type, id, setup->enabled, data,
                    setup->direction, setup->alternate, setup->mode);
    } else if (setup->custom != 0) {
        fn_8252BAB8(self, &setup->custom, setup->mode, setup);
    }

applyPreset:
    motion = settings->motion;
    if (motion != 0) {
        Position_8252B170 position;
        unsigned int preset = setup->preset;
        settings->preset = preset;
        fn_82552F88(lbl_8218EC78[preset], &position);
        motion->position = position;
        fn_8254A870(position.values[0], position.values[1], position.values[2],
                    motion->x, motion->y, motion->z);
    }
}
