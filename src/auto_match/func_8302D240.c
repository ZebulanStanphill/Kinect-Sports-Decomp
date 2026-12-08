extern unsigned int lbl_8217C940;
extern unsigned int lbl_8217C948;
extern void fn_8303EA10(void *p);

typedef struct Vec3_8302D240 {
    float x, y, z;
} Vec3_8302D240;

typedef struct Sub_8302D240 {
    Vec3_8302D240 v;          /* 0x110 */
    short f11c;               /* 0x11c */
    unsigned char a : 6;      /* 0x11e */
    unsigned char keep : 2;
    unsigned char mode : 3;   /* 0x11f */
    unsigned char bits : 5;
    short f120;               /* 0x120 */
    unsigned char f122;       /* 0x122 */
} Sub_8302D240;

typedef struct Obj_8302D240 {
    void *vt;
    int pad04[6];
    void *vt1c;               /* 0x1c */
    int pad20[0x1a];
    int f88;                  /* 0x88 */
    int pad8c[0x1f];
    int f108;                 /* 0x108 */
    int f10c;                 /* 0x10c */
    Sub_8302D240 s;           /* 0x110 */
} Obj_8302D240;

static __forceinline Vec3_8302D240 *Vec3_Set(Vec3_8302D240 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
    return v;
}

static __forceinline Sub_8302D240 *Sub_Init(Sub_8302D240 *s, unsigned char mode)
{
    s->f122 = 0;
    s->f11c = 0;
    s->f120 = 1;
    s->bits = 9;
    s->mode = mode;
    s->a = 0;
    return s;
}

Obj_8302D240 *fn_8302D240(Obj_8302D240 *o, int unused, unsigned char mode)
{
    fn_8303EA10(o);
    o->f88 = 0;
    o->vt = &lbl_8217C948;
    o->vt1c = &lbl_8217C940;
    o->f108 = 0;
    o->f10c = 0;
    Vec3_Set(&o->s.v, 0.0f, 0.0f, 0.0f);
    Sub_Init(&o->s, mode);
    return o;
}
