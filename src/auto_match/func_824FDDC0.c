// Resets a player's motion state from its settings block: the offset (0, height, 0, 0) twice,
// distances and timers from the settings, flags cleared, the two position/velocity pairs set to
// the current position and zero, and the remaining tuning values copied. Returns 1.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

typedef struct Player_824FDDC0 {
    char pad0[0x50];
    __vector4 position;       /* 0x50 */
    char pad60[0xb00];
    __vector4 offset;         /* 0xb60 */
    float f_b70;              /* 0xb70 */
    float f_b74;              /* 0xb74 */
    float f_b78;              /* 0xb78 */
    float f_b7c;              /* 0xb7c */
    float f_b80;              /* 0xb80 */
    int i_b84;                /* 0xb84 */
    float f_b88;              /* 0xb88 */
    unsigned char b_b8c;      /* 0xb8c */
    char padb8d[0x3];
    float f_b90;              /* 0xb90 */
    float f_b94;              /* 0xb94 */
    unsigned char b_b98;      /* 0xb98 */
    unsigned char b_b99;      /* 0xb99 */
    char padb9a[0x6];
    __vector4 offset2;        /* 0xba0 */
    unsigned char b_bb0;      /* 0xbb0 */
    unsigned char b_bb1;      /* 0xbb1 */
    char padbb2[0xe];
    __vector4 pos1;           /* 0xbc0 */
    __vector4 vel1;           /* 0xbd0 */
    __vector4 vel2;           /* 0xbe0 */
    __vector4 pos2;           /* 0xbf0 */
    __vector4 v_c00;          /* 0xc00 */
    __vector4 v_c10;          /* 0xc10 */
    float f_c20;              /* 0xc20 */
    char padc24[0xc];
    __vector4 v_c30;          /* 0xc30 */
    float f_c40;              /* 0xc40 */
    float f_c44;              /* 0xc44 */
    float f_c48;              /* 0xc48 */
    int i_c4c;                /* 0xc4c */
    float f_c50;              /* 0xc50 */
    int i_c54;                /* 0xc54 */
    float f_c58;              /* 0xc58 */
    int i_c5c;                /* 0xc5c */
    float f_c60;              /* 0xc60 */
    int i_c64;                /* 0xc64 */
    float f_c68;              /* 0xc68 */
    int i_c6c;                /* 0xc6c */
    float f_c70;              /* 0xc70 */
    int i_c74;                /* 0xc74 */
    int i_c78;                /* 0xc78 */
    int i_c7c;                /* 0xc7c */
} Player_824FDDC0;

typedef struct Settings_824FDDC0 {
    char pad0[0x5bc];
    float f_5bc;              /* 0x5bc */
    float f_5c0;              /* 0x5c0 */
    float f_5c4;              /* 0x5c4 */
    float f_5c8;              /* 0x5c8 */
    float f_5cc;              /* 0x5cc */
    float f_5d0;              /* 0x5d0 */
    int i_5d4;                /* 0x5d4 */
    int i_5d8;                /* 0x5d8 */
    float f_5dc;              /* 0x5dc */
    int i_5e0;                /* 0x5e0 */
    float f_5e4;              /* 0x5e4 */
    int i_5e8;                /* 0x5e8 */
    float f_5ec;              /* 0x5ec */
    int i_5f0;                /* 0x5f0 */
    float f_5f4;              /* 0x5f4 */
    int i_5f8;                /* 0x5f8 */
    float f_5fc;              /* 0x5fc */
    int i_600;                /* 0x600 */
    int i_604;                /* 0x604 */
    int i_608;                /* 0x608 */
} Settings_824FDDC0;

extern const float lbl_821CA45C[];

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

int fn_824FDDC0(Player_824FDDC0 *self, const Settings_824FDDC0 *src)
{
    __vector4 z0, z1, z2, z3;
    float one;

    self->offset = VectorSet(0.0f, src->f_5bc, 0.0f, 0.0f);
    self->f_b78 = src->f_5cc;
    self->f_b70 = src->f_5c4;
    self->f_b74 = src->f_5c0;
    self->f_b80 = src->f_5d0;
    self->f_b7c = 0.0f;
    self->f_b90 = src->f_5c4;
    self->f_b94 = src->f_5c0;
    self->b_b98 = 0;
    self->b_b99 = 0;
    self->f_b88 = 0.0f;
    one = lbl_821CA45C[1];
    self->b_bb0 = 0;
    self->b_bb1 = 0;
    self->f_c20 = one;
    self->f_c40 = 0.0f;
    self->b_b8c = 0;
    self->f_c48 = 0.0f;
    self->f_c44 = 0.0f;
    self->offset2 = self->offset;
    z0 = __VMXGetReg(77);
    self->vel1 = z0;
    self->pos1 = self->position;
    z1 = __VMXGetReg(77);
    self->vel2 = z1;
    self->pos2 = self->position;
    z2 = __VMXGetReg(77);
    self->v_c10 = z2;
    z3 = __VMXGetReg(77);
    self->v_c00 = z3;
    self->v_c30 = __VMXGetReg(77);
    self->i_b84 = src->i_5d4;
    self->i_c54 = src->i_5e0;
    self->f_c58 = src->f_5e4;
    self->i_c4c = src->i_5d8;
    self->f_c50 = src->f_5dc;
    self->i_c64 = src->i_5f0;
    self->f_c68 = src->f_5f4;
    self->i_c5c = src->i_5e8;
    self->f_c60 = src->f_5ec;
    self->i_c6c = src->i_5f8;
    self->f_c70 = src->f_5fc;
    self->i_c74 = src->i_600;
    self->i_c78 = src->i_604;
    self->i_c7c = src->i_608;
    return 1;
}
