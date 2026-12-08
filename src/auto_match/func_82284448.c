typedef struct Value_82284448 {
    int owner;     /* 0x0 */
    int type;      /* 0x4 */
    double number; /* 0x8 */
} Value_82284448;

typedef struct Player_82284448 {
    char pad00[0x8];
    int mirrored; /* 0x08 */
    char pad0c[0x24];
    int lost; /* 0x30 */
    char pad34[0x200];
} Player_82284448;

typedef struct Hud_82284448 {
    void *movie;                /* 0x000 */
    Player_82284448 players[4]; /* 0x004 */
} Hud_82284448;

extern const char *lbl_831CEF64[];
extern const char *lbl_831CEF4C[];
extern const char *lbl_831CEF34[];

extern int fn_82531F18(int joint, float *screen, int *found, float x, float y);
extern void fn_82273CD8(Value_82284448 *value, int type);
extern void fn_82273C88(Value_82284448 *value);
extern void fn_82672C20(void *movie, const char *method, Value_82284448 *args, int count);

void fn_82284448(Hud_82284448 *self, int joint, int player)
{
    int found;
    int visible;
    int tracked;
    float screen[2];
    Value_82284448 args[2];
    Value_82284448 *arg;
    float offset;
    int i;

    found = 0;
    visible = fn_82531F18(joint, screen, &found, 1.0f, 1.0f);
    tracked = found;
    if (visible != 0 && tracked != 0) {
        for (i = 0; i < 2; i++) {
            args[i].owner = 0;
            args[i].type = 0;
        }
        if (self->players[player].mirrored != 0) {
            offset = -25.0f;
        } else {
            offset = 25.0f;
        }
        fn_82273CD8(&args[0], 3);
        args[0].number = screen[0] + offset;
        fn_82273CD8(&args[1], 3);
        args[1].number = screen[1];
        fn_82672C20(self->movie, lbl_831CEF64[player], args, 2);
        arg = &args[2];
        i = 1;
        do {
            arg--;
            fn_82273C88(arg);
            i--;
        } while (i >= 0);
    }
    if (tracked == 0 && self->players[player].lost == 0) {
        fn_82672C20(self->movie, lbl_831CEF4C[player], 0, 0);
        self->players[player].lost = 1;
    } else if (tracked != 0 && self->players[player].lost != 0) {
        fn_82672C20(self->movie, lbl_831CEF34[player], 0, 0);
        self->players[player].lost = 0;
    }
}
