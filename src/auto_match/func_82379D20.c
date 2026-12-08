typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Player_82379D20 {
    char pad000[0x24];
    int remote;     /* 0x024 */
    char pad028[0x4];
    int team;       /* 0x02c */
    char pad030[0x314];
    float reach;    /* 0x344 */
} Player_82379D20;

typedef struct Tuning_82379D20 {
    char pad00[0x84];
    float firstBlend;   /* 0x84 */
    float secondBlend;  /* 0x88 */
} Tuning_82379D20;

typedef struct Court_82379D20 {
    char pad0000[0x1f68];
    int round;      /* 0x1f68 */
} Court_82379D20;

typedef struct Shot_82379D20 {
    char pad0000[0xb0];
    int aiming;                 /* 0x00b0 */
    int tracking;               /* 0x00b4 */
    int pending;                /* 0x00b8 */
    char pad00bc[0xd4];
    __vector4 defaultTarget;    /* 0x0190 */
    __vector4 lastPosition;     /* 0x01a0 */
    char pad01b0[0x20d0 - 0x1b0];
    Court_82379D20 *court;      /* 0x20d0 */
    char pad20d4[0xc];
    Player_82379D20 *cachedFrom;    /* 0x20e0 */
    Player_82379D20 *cachedTo;      /* 0x20e4 */
    char pad20e8[0x4];
    int cachedType;             /* 0x20ec */
    int cachedStyle;            /* 0x20f0 */
    float cachedPower;          /* 0x20f4 */
    char pad20f8[0x8];
    __vector4 cachedTarget;     /* 0x2100 */
    char pad2110[0x20];
    Player_82379D20 *from;      /* 0x2130 */
    Player_82379D20 *to;        /* 0x2134 */
    Player_82379D20 *receiver;  /* 0x2138 */
    char pad213c[0xc];
    int type;                   /* 0x2148 */
    int round;                  /* 0x214c */
    char pad2150[0x45];
    unsigned char active;       /* 0x2195 */
} Shot_82379D20;

typedef struct Receiver_82379D20 {
    char pad000[0x24];
    int remote;     /* 0x024 */
    char pad028[0x318];
    int claimed;    /* 0x340 */
} Receiver_82379D20;

extern Tuning_82379D20 lbl_831D1BD0;
typedef struct Target_82379D20 {
    __vector4 position; /* 0x00 */
} Target_82379D20;

extern void fn_8237A158(__vector4 *out, Shot_82379D20 *self, Player_82379D20 *to, int type, float power);
extern __vector4 *fn_8237A2E0(__vector4 *out, Shot_82379D20 *self, int type, int unused6, int style,
                              int unused8, Player_82379D20 *to, Player_82379D20 *from, float power,
                              float reach, __vector4 aim);
extern void fn_8237A078(Shot_82379D20 *self, int type, int style, float power, float spin, int flag,
                        __vector4 target);
extern void fn_82379FC0(Shot_82379D20 *self, int unused, int type, int style, float blend, float power,
                        int flag, float spin, __vector4 target);
extern Receiver_82379D20 *fn_822CEE40(Player_82379D20 *player);
extern int fn_822CEFA0(Receiver_82379D20 *receiver);
extern void fn_8237B3E0(Shot_82379D20 *self, Receiver_82379D20 *receiver);
extern int fn_8237C768(Receiver_82379D20 *receiver, __vector4 position);
extern void fn_8237C838(Shot_82379D20 *self, Player_82379D20 *to);

void fn_82379D20(Shot_82379D20 *self, Player_82379D20 *from, Player_82379D20 *to, int type, int style,
                 float power, float spin, int flag)
{
    __vector4 target;
    Receiver_82379D20 *receiver;

    self->active = 1;
    if (flag != 0 && self->aiming == 0) {
        target = self->defaultTarget;
    } else if (self->cachedType == type && self->cachedStyle == style &&
               self->cachedPower >= power - 0.00001f && self->cachedPower <= power + 0.00001f &&
               self->cachedFrom == from && self->cachedTo == to) {
        target = self->cachedTarget;
    } else {
        __vector4 aim;

        fn_8237A158(&aim, self, to, type, power);
        target = *fn_8237A2E0(&aim, self, type, 0, style, 0, to, from, power, from->reach, aim);
    }
    self->cachedType = 0x18;
    fn_8237A078(self, type, style, power, spin, flag, target);
    if (from->remote == 0 && self->tracking != 0 &&
        (type == 10 || type == 11 || type == 16 || (type == 9 && power < 0.5f))) {
        fn_82379FC0(self, 0, type, style, lbl_831D1BD0.firstBlend, power, flag, spin, target);
        if (self->tracking != 0) {
            fn_82379FC0(self, 0, type, style, lbl_831D1BD0.secondBlend, power, flag, spin, target);
        }
    }
    self->pending = 0;
    if (self->tracking != 0) {
        self->aiming = 1;
    }
    self->from = from;
    self->to = to;
    self->type = type;
    self->round = self->court->round;
    receiver = fn_822CEE40(to);
    if (receiver != 0 && fn_822CEFA0(receiver) != 0 && from->team != to->team) {
        fn_8237B3E0(self, receiver);
        if (receiver->claimed != 0 || receiver->remote == 0 || fn_8237C768(receiver, self->lastPosition) != 0) {
            self->receiver = (Player_82379D20 *)receiver;
            receiver->claimed = 1;
            self->pending = 0;
            self->aiming = 0;
        }
    }
    fn_8237C838(self, to);
}
