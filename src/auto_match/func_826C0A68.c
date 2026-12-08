typedef unsigned int uint;

extern int fn_826829A0(void *sub, uint *src, int arg);
extern int fn_826A71D8(uint v);
extern unsigned int lbl_8200B5A8;
extern unsigned int lbl_82010118;
extern unsigned int lbl_82012A64;

typedef struct Sub_826C0A68 {
    void *vt;            /* 0x10 */
    int s14;             /* 0x14 */
} Sub_826C0A68;

typedef struct Obj_826C0A68 {
    void *vt;            /* 0x00 */
    int v4;              /* 0x04 */
    int v8;              /* 0x08 */
    int pad0c;           /* 0x0c */
    Sub_826C0A68 sub;    /* 0x10 */
    int s18;             /* 0x18 */
    int s1c;             /* 0x1c */
    int s20;             /* 0x20 */
    unsigned char b24;   /* 0x24 */
    unsigned char pad25[3];
    int s28;             /* 0x28 */
    unsigned char b2c;   /* 0x2c */
    unsigned char b2d;   /* 0x2d */
    unsigned char pad2e[2];
} Obj_826C0A68;

static __forceinline void SubBase_init_826C0A68(Sub_826C0A68 *s)
{
    s->vt = &lbl_8200B5A8;
    s->s14 = 0;
}

Obj_826C0A68 *fn_826C0A68(Obj_826C0A68 *o, uint *src, int arg)
{
    Sub_826C0A68 *s;

    o->v4 = *src != 0 ? fn_826A71D8(*src) : 0;
    o->v8 = 1;
    s = &o->sub;
    SubBase_init_826C0A68(s);
    o->vt = &lbl_82012A64;
    o->sub.vt = &lbl_82010118;
    o->s18 = 0;
    o->b24 = 0;
    o->s1c = 0;
    o->s20 = 0;
    o->s28 = 0;
    o->b2c = 0;
    o->b2d = 0;
    fn_826829A0(s, src, arg);
    return o;
}
