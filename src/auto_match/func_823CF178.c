typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Target_823CF178 {
    char pad0[0xd4];
    int active; /* 0xd4 */
} Target_823CF178;

typedef struct Player_823CF178 {
    char pad0[0xa4];
    void *sound;                /* 0xa4 */
    char pada8[0x41c - 0xa8];
    int shotType;               /* 0x41c */
    char pad420[0x4b0 - 0x420];
    Target_823CF178 *target;    /* 0x4b0 */
    char pad4b4[0x4];
    void *animator;             /* 0x4b8 */
    char pad4bc[0x4];
    void *missedSound;          /* 0x4c0 */
    char pad4c4[0x9f8 - 0x4c4];
    char state[0xd30 - 0x9f8];  /* 0x9f8 */
    __vector4 missPosition;     /* 0xd30 */
    char padd40[0xd80 - 0xd40];
    int shot;                   /* 0xd80 */
    char padd84[0x1024 - 0xd84];
    float delay;                /* 0x1024 */
    int timer;                  /* 0x1028 */
} Player_823CF178;

extern const float lbl_8218E8E8;
extern const float lbl_821CA45C[2];

extern void fn_82508078(void *sound, const char *name, int flags);
extern void fn_823CC298(void *animator, int mode);
extern void fn_82359698(Player_823CF178 *self, int state);
extern void fn_8236B7E0(Player_823CF178 *self, int shot, int mode);
extern void fn_8236B4F0(Player_823CF178 *self, float value);
extern void fn_823D6088(void *state);

void fn_823CF178(Player_823CF178 *self, int shot, __vector4 position)
{
    int type = self->shotType;

    self->timer = 0;
    self->delay = lbl_8218E8E8;
    self->missPosition = position;
    if ((type == 2 || type == 8 || type == 9 || type == 6 || type == 7) && self->missedSound == 0) {
        fn_82508078(self->sound, "missedshot", 0);
    }
    fn_823CC298(self->animator, 2);
    self->shot = shot;
    fn_82359698(self, 7);
    fn_8236B7E0(self, shot, 2);
    if (self->target->active == 0) {
        fn_8236B4F0(self, lbl_821CA45C[1]);
    }
    fn_823D6088(self->state);
}
