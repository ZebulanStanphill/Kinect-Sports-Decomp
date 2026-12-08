extern float fn_827F6328(void *object);
extern double fn_827F6318(void *object);
extern void fn_822C72E0(void *target, const char *name);
extern float lbl_821CA45C[2];

typedef struct Animation_8231FED0 {
    char pad[0x110];
    void *player;
} Animation_8231FED0;

typedef struct Context_8231FED0 {
    char pad[0xc];
    Animation_8231FED0 *animation;
} Context_8231FED0;

typedef struct Object_8231FED0 {
    int unused;

    union {
        char buffer[16];
        char *pointer;
    } name; /* 4 */

    unsigned int size;
    unsigned int capacity; /* 0x18 */
    int allocator;
    Context_8231FED0 *context; /* 0x20 */
} Object_8231FED0;

static __forceinline int Reached_8231FED0(double position, float step, float limit)
{
    return (float)(position + step) >= limit;
}

static __forceinline const char *Name_8231FED0(Object_8231FED0 *self)
{
    if (self->capacity < 16) {
        return self->name.buffer;
    }
    return self->name.pointer;
}

void fn_8231FED0(Object_8231FED0 *self, void *target, float delta)
{
    void *player = self->context->animation->player;
    float duration = fn_827F6328(player);
    float one = lbl_821CA45C[1];
    if (Reached_8231FED0(fn_827F6318(player), (one / duration) * delta, one)) {
        fn_822C72E0(target, Name_8231FED0(self));
    }
}
