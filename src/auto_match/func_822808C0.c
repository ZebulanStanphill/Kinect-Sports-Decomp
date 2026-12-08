typedef struct Vec2_822808C0 {
    float x;
    float y;
} Vec2_822808C0;

typedef struct FlipParams_822808C0 {
    unsigned char enabled; /* 0x00 */
    float a;               /* 0x04 */
    float b;               /* 0x08 */
    float c;               /* 0x0C */
    float d;               /* 0x10 */
} FlipParams_822808C0;

typedef struct Flip_822808C0 {
    void *vtable;               /* 0x00 */
    FlipParams_822808C0 params; /* 0x04 */
    int id;                     /* 0x18 */
    Vec2_822808C0 pos;          /* 0x1C */
    float span;                 /* 0x24 */
    float speed;                /* 0x28 */
    float damping;              /* 0x2C */
    float time;                 /* 0x30 */
} Flip_822808C0;

typedef struct Board_822808C0 {
    char pad0[0x48];
    int count; /* 0x48 */
} Board_822808C0;

typedef struct Game_822808C0 {
    char pad0[0x4C];
    char *world; /* 0x4C */
} Game_822808C0;

typedef struct Self_822808C0 {
    char pad0[0x18];
    Game_822808C0 *game; /* 0x18 */
    char pad1C[0x7C - 0x1C];
    Board_822808C0 *board; /* 0x7C */
    void *flip;            /* 0x80 */
} Self_822808C0;

typedef struct Sound_822808C0 {
    void *vtable;    /* 0x00 */
    char name[0x1C]; /* 0x04 */
    int id;          /* 0x20 */
} Sound_822808C0;

extern float fn_82809CB0(float);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_8226A7C0(void *mem, Vec2_822808C0 *from, Vec2_822808C0 *dir, float span, float speed,
                         float damping, FlipParams_822808C0 *params);
extern void *fn_82864988(Sound_822808C0 *sound, const char *name);
extern int fn_828647D8(void *sound);
extern void fn_82864898(Sound_822808C0 *sound);
extern void *fn_82535298(int *handle, int world, void *a, void *b);
extern void fn_82536288(void **object);
extern void fn_8226C610(Board_822808C0 *board, void *flip);
extern char lbl_821A7E4C[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

void fn_822808C0(Self_822808C0 *self, Vec2_822808C0 *pos)
{
    float total;
    float first;
    float rest;
    const char *sfx;
    int id;
    int world;

    if (self->flip == 0) {
        total = (float)self->board->count;
        if (pos != 0) {
            FlipParams_822808C0 params;
            Flip_822808C0 *flip;
            Flip_822808C0 *mem;

            params.enabled = 1;
            params.a = 8.0f;
            params.b = 0.7f;
            params.c = 0.6f;
            params.d = 3.14159274f;
            first = fn_82809CB0(pos->x);
            rest = fn_82809CB0(total - pos->x);
            mem = (Flip_822808C0 *)fn_8265C9E0(0x34);
            if (mem != 0) {
                mem->id = -1;
                mem->params = params;
                mem->vtable = lbl_821A7E4C;
                mem->pos = *pos;
                mem->span = (first - rest >= 0.0f ? first : rest) * 1.33333337f;
                mem->damping = 0.1f;
                mem->speed = 10.0f;
                mem->time = 0.0f;
                flip = mem;
            } else {
                flip = 0;
            }
            self->flip = flip;
            sfx = "Play_sfx_ui_frontend_cardflip_back";
        } else {
            FlipParams_822808C0 params;
            Vec2_822808C0 from;
            Vec2_822808C0 dir;
            void *mem;

            params.enabled = 1;
            params.a = 8.0f;
            params.b = 0.7f;
            params.c = 0.6f;
            params.d = 3.14159274f;
            from.x = 0.0f;
            from.y = 0.0f;
            dir.x = 1.0f;
            dir.y = 0.0f;
            first = fn_82809CB0(0.0f);
            rest = fn_82809CB0(total);
            mem = fn_8265C9E0(0x44);
            if (mem != 0) {
                mem = fn_8226A7C0(mem, &from, &dir, (first - rest >= 0.0f ? first : rest) * 1.33333337f,
                                  10.0f, 0.1f, &params);
            } else {
                mem = 0;
            }
            self->flip = mem;
            sfx = "Play_sfx_ui_frontend_cardflip";
        }
        {
            Sound_822808C0 sound;

            id = fn_828647D8(fn_82864988(&sound, sfx));
            fn_82864898(&sound);
        }
        world = (int)self->game->world;
        if (world != 0) {
            int handle;
            void *object;

            handle = id;
            object = fn_82535298(&handle, *(int *)((char *)world + 0x84C), lbl_83296BC0, lbl_83296BD0);
            fn_82536288(&object);
        }
        fn_8226C610(self->board, self->flip);
    }
}
