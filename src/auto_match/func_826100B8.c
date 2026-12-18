typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);

typedef struct Light_826100B8 {
    int pad0;
    float enabled; /* 0x04 */
    int pad8[2];
    int type;   /* 0x10 */
    float a[3]; /* 0x14 */
    float b[3]; /* 0x20 */
    float c[3]; /* 0x2c..: c[0] unused */
} Light_826100B8;

typedef struct Src_826100B8 {
    int pad0;
    float off; /* 0x04 */
    int pad8[2];
    int type;            /* 0x10 */
    float pos[3];        /* 0x14 */
    float dir[3];        /* 0x20 */
    unsigned int color0; /* 0x2c */
    float range;         /* 0x30 */
    float falloff;       /* 0x34 */
    float att[4];        /* 0x38 */
    unsigned int color1; /* 0x48 */
    unsigned int color2; /* 0x4c */
    float intensity;     /* 0x50 */
} Src_826100B8;

typedef struct Dst_826100B8 {
    char pad0[0xb0];
    int type;         /* 0xb0 */
    float dir[3];     /* 0xb4 */
    float att[4];     /* 0xc0 */
    __vector4 color0; /* 0xd0 */
    __vector4 color1; /* 0xe0 */
    __vector4 color2; /* 0xf0 */
    float pos[3];     /* 0x100 */
    int pad10c;
    int spotType;         /* 0x110 */
    float spotDir[3];     /* 0x114 */
    float spotAtt[4];     /* 0x120 */
    __vector4 spotColor0; /* 0x130 */
    __vector4 spotColor1; /* 0x140 */
    __vector4 spotColor2; /* 0x150 */
    float spotPos[3];     /* 0x160 */
    int pad16c[25];
    float range;   /* 0x1d0 */
    float zero;    /* 0x1d4 */
    float falloff; /* 0x1d8 */
    int noFalloff; /* 0x1dc */
} Dst_826100B8;

extern void fn_82552F88(unsigned int c, __vector4 *out);

static __forceinline __vector4 ReplicateP(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

void fn_826100B8(Src_826100B8 *self)
{
    Dst_826100B8 *dst;
    __vector4 c0, c1, c2, s;

    if (self->off != 0.0f) {
        return;
    }
    /* The original loads the scene pointer from absolute address 0x60 (`lwz r11, 0x60(r0)`), like a member
       read at offset 0x60 through a null base; the function is only reached through a handler table. */
    dst = *(Dst_826100B8 **)(**(int **)0x60 + 0x1a8);
    fn_82552F88(self->color0, &c0);
    fn_82552F88(self->color1, &c1);
    fn_82552F88(self->color2, &c2);
    s = __vmulfp(c2, ReplicateP(&self->intensity));
    if (self->range <= 0.0f) {
        dst->color0 = c0;
        dst->pos[2] = self->pos[2];
        dst->pos[0] = self->pos[0];
        dst->pos[1] = self->pos[1];
        {
            float d0 = self->dir[0];
            int type = self->type;
            float d2 = self->dir[2];
            float d1 = self->dir[1];
            dst->type = type;
            dst->dir[0] = d1;
            dst->dir[1] = d2;
            dst->dir[2] = d0;
        }
    } else {
        float falloff = self->falloff;
        int type = self->type;
        float a3 = self->att[3];
        float a2 = self->att[2];
        float a1 = self->att[1];
        float a0 = self->att[0];
        float d0 = self->dir[0];
        float d2 = self->dir[2];
        float d1 = self->dir[1];
        float p1 = self->pos[1];
        float p0 = self->pos[0];
        float p2 = self->pos[2];
        int flag = falloff > 0.0f ? 0 : 1;
        dst->range = self->range;
        dst->falloff = falloff;
        dst->zero = 0.0f;
        dst->spotPos[2] = p2;
        dst->spotPos[0] = p0;
        dst->noFalloff = flag;
        dst->spotType = type;
        dst->spotPos[1] = p1;
        dst->spotDir[0] = d1;
        dst->spotDir[1] = d2;
        dst->spotDir[2] = d0;
        dst->spotAtt[0] = a0;
        dst->spotAtt[1] = a1;
        dst->spotAtt[2] = a2;
        dst->spotAtt[3] = a3;
        dst->spotColor0 = c0;
        dst->spotColor1 = c1;
        dst->spotColor2 = s;
    }
    {
        float a3 = self->att[3];
        float a2 = self->att[2];
        float a1 = self->att[1];
        float a0 = self->att[0];
        dst->att[0] = a0;
        dst->att[1] = a1;
        dst->att[2] = a2;
        dst->att[3] = a3;
    }
    dst->color1 = c1;
    dst->color2 = s;
}
