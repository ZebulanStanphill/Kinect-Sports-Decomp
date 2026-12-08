typedef struct Blob_8278C6C0 Blob_8278C6C0;

typedef union StyleFlags_8278C6C0 {
    unsigned short all;
    struct {
        unsigned short negative : 1; /* 0x8000 */
        unsigned short pad : 2;
        unsigned short mode : 2;     /* 0x1800 */
        unsigned short kind : 2;     /* 0x0600 */
        unsigned short hasMode : 1;  /* 0x0100 */
        unsigned short hasSign : 1;  /* 0x0080 */
        unsigned short hasBlob : 1;  /* 0x0040 */
        unsigned short has14 : 1;    /* 0x0020 */
        unsigned short has12 : 1;    /* 0x0010 */
        unsigned short has10 : 1;    /* 0x0008 */
        unsigned short has0e : 1;    /* 0x0004 */
        unsigned short has0c : 1;    /* 0x0002 */
        unsigned short hasKind : 1;  /* 0x0001 */
    } f;
} StyleFlags_8278C6C0;

typedef struct Style_8278C6C0 {
    const void *vtable;  /* 0x00 */
    int refCount;        /* 0x04 */
    Blob_8278C6C0 *blob; /* 0x08 */
    unsigned short f0c;  /* 0x0c */
    short f0e;           /* 0x0e */
    short f10;           /* 0x10 */
    unsigned short f12;  /* 0x12 */
    unsigned short f14;  /* 0x14 */
    StyleFlags_8278C6C0 flags; /* 0x16 */
} Style_8278C6C0;

extern const void *lbl_82010C6C;
extern unsigned char fn_8278B2C8(Style_8278C6C0 *style, Blob_8278C6C0 *blob);
extern void fn_8278C0A8(Style_8278C6C0 *style, Blob_8278C6C0 *blob);

#define HAS_8278C6C0(s, bit) ((unsigned char)(((s)->flags.all >> (bit)) & 1))

Style_8278C6C0 *fn_8278C6C0(Style_8278C6C0 *self, Style_8278C6C0 *a, Style_8278C6C0 *b)
{
    self->blob = 0;
    self->vtable = &lbl_82010C6C;
    self->refCount = 1;
    self->f0c = 0;
    self->f0e = 0;
    self->f10 = 0;
    self->f12 = 0;
    self->f14 = 0;
    self->flags.all = 0;
    if ((a->flags.all & 1) && (b->flags.all & 1) && ((a->flags.all ^ b->flags.all) & 0x600) == 0) {
        self->flags.f.hasKind = 1;
        self->flags.f.kind = b->flags.f.kind;
    }
    if (HAS_8278C6C0(a, 7) && HAS_8278C6C0(b, 7)) {
        if (a->flags.f.negative == (unsigned char)((b->flags.all & 0x8000) != 0)) {
            if ((unsigned char)((b->flags.all & 0x8000) != 0)) {
                self->flags.all |= 0x8000;
            } else {
                self->flags.all &= ~0x8000;
            }
            self->flags.all |= 0x80;
        }
    }
    if (HAS_8278C6C0(a, 1) && HAS_8278C6C0(b, 1) && a->f0c == b->f0c) {
        self->f0c = b->f0c;
        self->flags.all |= 2;
    }
    if (HAS_8278C6C0(a, 2) && HAS_8278C6C0(b, 2) && a->f0e == b->f0e) {
        self->f0e = b->f0e;
        self->flags.all |= 4;
    }
    if (HAS_8278C6C0(a, 3) && HAS_8278C6C0(b, 3) && a->f10 == b->f10) {
        self->f10 = b->f10;
        self->flags.all |= 8;
    }
    if (HAS_8278C6C0(a, 4) && HAS_8278C6C0(b, 4) && a->f12 == b->f12) {
        self->f12 = b->f12;
        self->flags.all |= 0x10;
    }
    if (HAS_8278C6C0(a, 5) && HAS_8278C6C0(b, 5) && a->f14 == b->f14) {
        self->f14 = b->f14;
        self->flags.all |= 0x20;
    }
    if (HAS_8278C6C0(a, 6) && HAS_8278C6C0(b, 6) && fn_8278B2C8(a, b->blob)) {
        fn_8278C0A8(self, b->blob);
    }
    if (HAS_8278C6C0(a, 8) && HAS_8278C6C0(b, 8) && ((a->flags.all ^ b->flags.all) & 0x1800) == 0) {
        self->flags.f.mode = b->flags.f.mode;
        self->flags.f.hasMode = 1;
    }
    return self;
}
