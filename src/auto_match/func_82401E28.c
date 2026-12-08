// Places the camera behind the player's slot: heading from the camera anchor (fn_82402488) to the
// slot's position, the eye = anchor + rotated eye offset, the look-at point = slot position +
// rotated target offset; then heading and pitch from eye to look-at point, the field of view
// and the eye position are stored in the camera.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __VMXGetReg(int n);
double sqrt(double);

typedef struct Angles_82401E28 {
    float pitch;
    float heading;
    float roll;
} Angles_82401E28;

typedef struct Tuning_82401E28 {
    char pad0[0x68];
    float eyeOffset[3];      /* 0x68 */
    float targetOffset[3];   /* 0x74 */
    float fov;               /* 0x80 */
} Tuning_82401E28;

typedef struct SlotState_82401E28 {
    char pad0[0x80];
    __vector4 position;      /* 0x80 */
} SlotState_82401E28;

typedef struct Slot_82401E28 {
    SlotState_82401E28 *state;
    char pad4[0x40];
} Slot_82401E28;

typedef struct Game_82401E28 {
    char pad0[0x18c];
    Slot_82401E28 slots[2];  /* 0x18c */
} Game_82401E28;

typedef struct Camera_82401E28 {
    char pad0[0x10];
    int player;              /* 0x10 */
    char pad14[0x18c];
    __vector4 position;      /* 0x1a0 */
    char pad1b0[0x64];
    Angles_82401E28 angles;  /* 0x214 */
    char pad220[0x8];
    float fov;               /* 0x228 */
    char pad22c[0x14];
    Game_82401E28 *game;     /* 0x240 */
} Camera_82401E28;

extern const Angles_82401E28 lbl_821CA1A0;
extern const Tuning_82401E28 lbl_831D31E8;

int fn_82359558(Game_82401E28 *game, int player);
int fn_82364DF0(Game_82401E28 *game, int id);
void fn_82402488(__vector4 *out);
double fn_82F65018(double y, double x);   /* atan2 */
__vector4 fn_8255ACE0(const float *angles, __vector4 v);

static __forceinline __vector4 GetAnchor(void)
{
    __vector4 v;
    fn_82402488(&v);
    return v;
}

static __forceinline __vector4 LoadFloat3(const void *p)
{
    __vector4 l = __lvlx(p, 0);
    __vector4 r = __lvrx(p, 12);
    r = __vsldoi(r, r, 4);
    return __vor(l, r);
}

static __forceinline __vector4 LoadPoint(const void *p)
{
    __vector4 v, mask, zero;

    v = LoadFloat3(p);
    mask = __VMXGetReg(67);
    zero = __VMXGetReg(77);
    return __vsel(v, zero, mask);
}

void fn_82401E28(Camera_82401E28 *self)
{
    Game_82401E28 *game = self->game;
    int id;
    __vector4 target;
    __vector4 eye;
    __vector4 look;
    Angles_82401E28 view;
    float x;
    float z;

    id = fn_82359558(game, self->player);
    target = game->slots[fn_82364DF0(game, id)].state->position;
    eye = GetAnchor();
    {
        Angles_82401E28 angles;
        __vector4 d;
        angles = lbl_821CA1A0;
        d = __vsubfp(target, eye);
        angles.heading = (float)fn_82F65018(d.vector4_f32[0], d.vector4_f32[2]);
        eye = __vaddfp(eye, fn_8255ACE0(&angles.pitch, LoadPoint(lbl_831D31E8.eyeOffset)));
        look = __vaddfp(target, fn_8255ACE0(&angles.pitch, LoadPoint(lbl_831D31E8.targetOffset)));
    }
    {
        __vector4 d;
        view = lbl_821CA1A0;
        d = __vsubfp(look, eye);
        z = d.vector4_f32[2];
        x = d.vector4_f32[0];
        view.heading = (float)fn_82F65018(-x, -z);
        view.pitch = (float)fn_82F65018(d.vector4_f32[1], (float)sqrt(z * z + x * x));
    }
    self->fov = lbl_831D31E8.fov;
    self->angles = view;
    self->position = eye;
}
