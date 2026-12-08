typedef struct String_822E0880 {
    char data[0x1c];
} String_822E0880;

typedef struct SharedPtr_822E0880 {
    void *px; /* 0x0 */
    int *rep; /* 0x4 */
} SharedPtr_822E0880;

typedef struct Self_822E0880 Self_822E0880;

extern unsigned int lbl_83265A28;
extern const int lbl_821ADB88[4];
extern char lbl_82196582[];

extern SharedPtr_822E0880 *fn_82365BD8(SharedPtr_822E0880 *out, SharedPtr_822E0880 *source);
extern int fn_822E0BE8(Self_822E0880 *self, SharedPtr_822E0880 *player, int kind, float *height, float *side,
                       __int64 *time, int forced, int *result);
extern String_822E0880 *fn_82230110(String_822E0880 *s, const char *text);
extern void fn_822DF348(Self_822E0880 *self, SharedPtr_822E0880 *player, String_822E0880 *name, int kind,
                        float side, float height, int a, int b, int c, int hand, int d);
extern void fn_822315A0(int *rep);

static __forceinline float NextRandom(unsigned int *seed)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return value.f - 1.0f;
}

int fn_822E0880(Self_822E0880 *self, SharedPtr_822E0880 *player)
{
    int result;
    struct {
        float side;
        float height;
    } placement;
    SharedPtr_822E0880 copy;
    String_822E0880 name;
    int kind;
    int found;

    result = 0;
    {
        __int64 time;

        found = fn_822E0BE8(self, fn_82365BD8(&copy, player), 0xb, &placement.height, &placement.side, &time, 0, &result);
    }
    if (found != 0) {
        kind = lbl_821ADB88[-(int)(NextRandom(&lbl_83265A28) * -3.0f)];
        if (kind < 0x18) {
            String_822E0880 *text = fn_82230110(&name, lbl_82196582);
            SharedPtr_822E0880 *target = fn_82365BD8(&copy, player);

            fn_822DF348(self, target, text, kind, placement.side, placement.height, 1, 0, 0, 0, 2);
        }
    }
    if (player->rep != 0) {
        fn_822315A0(player->rep);
    }
    return result;
}
