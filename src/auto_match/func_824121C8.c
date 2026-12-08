/* Sends a "bowling_impact" sound parameter, remapped from the hit speed, to the impact sound
   of the current throw state, then lets the owner react to the hit. */

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct String_824121C8 {
    char data[0x1c];
} String_824121C8;

typedef struct Param_824121C8 {
    String_824121C8 name; /* 0x0 */
    float value;          /* 0x1c */
} Param_824121C8;

typedef struct ParamList_824121C8 {
    Param_824121C8 *begin; /* 0x0 */
    Param_824121C8 *end;   /* 0x4 */
    Param_824121C8 *last;  /* 0x8 */
} ParamList_824121C8;

typedef struct Game_824121C8 {
    char pad0[0x86c];
    float rollMin;    /* 0x86c */
    float rollMax;    /* 0x870 */
    float rollLow;    /* 0x874 */
    float rollHigh;   /* 0x878 */
    float impactMin;  /* 0x87c */
    float impactMax;  /* 0x880 */
    float impactLow;  /* 0x884 */
    float impactHigh; /* 0x888 */
    char pad88c[0xc0c];
    char rollSound[4];   /* 0x1498 */
    char impactSound[4]; /* 0x149c */
} Game_824121C8;

typedef struct Ball_824121C8 {
    char pad0[0x24];
    Game_824121C8 **game; /* 0x24 */
    char pad28[4];
    int state; /* 0x2c */
    char pad30[0x50];
    int rolling; /* 0x80 */
} Ball_824121C8;

typedef struct Settings_824121C8 {
    char pad0[4];
    unsigned char enabled; /* 0x4 */
} Settings_824121C8;

extern Settings_824121C8 *lbl_832975B0;
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_82230110(String_824121C8 *string, const char *text);
extern void fn_82230300(String_824121C8 *string, int destroy, int size);
extern void fn_8236D0D0(ParamList_824121C8 *list, Param_824121C8 *param);
extern void fn_822CD140(ParamList_824121C8 *list);
extern void fn_824180B0(Game_824121C8 **game, char *sound, __vector4 *position, ParamList_824121C8 *params);
extern Settings_824121C8 *fn_82250A18(void);
extern void fn_8241CE30(Game_824121C8 **game, Ball_824121C8 *ball, int kind, float speed);

void fn_824121C8(Ball_824121C8 *self, __vector4 position, float speed)
{
    ParamList_824121C8 params;
    Param_824121C8 param;
    Game_824121C8 *game;
    Settings_824121C8 *settings;
    char *sound;
    float inMin;
    float inMax;
    float outMin;
    float outMax;
    float value;

    params.begin = 0;
    params.end = 0;
    params.last = 0;
    game = *self->game;
    sound = game->impactSound;
    if (self->state == 4) {
        outMax = game->impactHigh;
        outMin = game->impactLow;
        inMax = game->impactMax;
        inMin = game->impactMin;
    } else {
        if (self->rolling == 0) {
            goto done;
        }
        self->rolling = 0;
        game = *self->game;
        outMax = game->rollHigh;
        outMin = game->rollLow;
        sound = game->rollSound;
        inMax = game->rollMax;
        inMin = game->rollMin;
    }
    value = fn_82539560(speed, inMin, inMax, outMin, outMax);
    fn_82230110(&param.name, "bowling_impact");
    param.value = value;
    fn_8236D0D0(&params, &param);
    fn_82230300(&param.name, 1, 0);
    fn_824180B0(self->game, sound, &position, &params);
    settings = lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
    if (settings->enabled != 0) {
        fn_8241CE30(self->game, self, 2, speed);
    }
done:
    fn_822CD140(&params);
}
