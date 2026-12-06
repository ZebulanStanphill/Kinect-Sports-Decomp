typedef struct Obj_828AC768 {
    int f0;
    unsigned char valid;
    unsigned char pad5[3];
    unsigned int lowX;  /* 0x08 */
    unsigned int lowY;  /* 0x0c */
    unsigned int highX; /* 0x10 */
    unsigned int highY; /* 0x14 */
} Obj_828AC768;

extern int fn_828E9D90(void *s);
extern int fn_828E9DA8(void *s);
extern unsigned int fn_828E9FF8(void *s, int bits);

/* Stores the bounds; valid when the high corner is non-empty and not below the low one. */
static void SetBounds(Obj_828AC768 *o, unsigned int lowX, unsigned int lowY, unsigned int highX,
                      unsigned int highY)
{
    unsigned char ok;

    o->lowX = lowX;
    o->lowY = lowY;
    o->highX = highX;
    o->highY = highY;
    ok = (highX + highY != 0 && highX >= lowX);
    o->valid = (ok && highY >= lowY);
}

void fn_828AC768(Obj_828AC768 *o, void *s)
{
    unsigned int v[2];
    int i;

    for (i = 0; i < 2; i++) {
        v[i] = (fn_828E9DA8(s) - fn_828E9D90(s) >= 6) ? fn_828E9FF8(s, 6) : 0;
    }
    SetBounds(o, 0, 0, v[0], v[1]);
}
