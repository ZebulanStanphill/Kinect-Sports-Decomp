typedef struct Obj_8257E190 {
    const void *vt;
    char pad4[0x3c];
    unsigned int flags;          /* 0x40 */
    char pad44[0xc];
    float f50;                   /* 0x50 */
    float f54;                   /* 0x54 */
    float a;                     /* 0x58 */
    float b;                     /* 0x5c */
    float f60;                   /* 0x60 */
    unsigned char f64;           /* 0x64 */
    unsigned char mode;          /* 0x65 */
    unsigned char negative;      /* 0x66 */
    unsigned char f67;           /* 0x67 */
} Obj_8257E190;

extern void fn_825D4FE8(Obj_8257E190 *self, void *parent, int kind);
extern const char lbl_821C5560[];

Obj_8257E190 *fn_8257E190(Obj_8257E190 *self, void *parent, float a, float b, unsigned char mode)
{
    fn_825D4FE8(self, parent, 0x1f);
    self->a = a;
    self->b = b;
    self->mode = mode;
    self->f64 = 0;
    self->vt = lbl_821C5560;
    self->f50 = 0.0f;
    self->f54 = 0.0f;
    self->f67 = 0;
    self->f60 = 0.0f;
    self->negative = a < 0.0f;
    self->flags |= 3;
    return self;
}
