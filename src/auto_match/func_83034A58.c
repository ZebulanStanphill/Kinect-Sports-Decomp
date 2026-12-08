/* Constructor: base vtable, an embedded buffer object, bit settings and two unit scales. */
extern char lbl_8217D1DC[];
extern char lbl_8217BB44[];

typedef struct Bits_83034A58 {
    signed char low : 3;
    signed char high : 5;
} Bits_83034A58;

typedef struct Buffer_83034A58 {
    void *vt;              /* 0x0 */
    void *data;            /* 0x4 */
    short count;           /* 0x8 */
    unsigned char enabled; /* 0xa */
    Bits_83034A58 bits;    /* 0xb */
} Buffer_83034A58;

typedef struct Obj_83034A58 {
    void *vt;               /* 0x0 */
    int f4;                 /* 0x4 */
    Buffer_83034A58 buffer; /* 0x8 */
    char pad14[0x34 - 0x14];
    int f34; /* 0x34 */
    int f38; /* 0x38 */
    int f3c; /* 0x3c */
    char pad40[0x50 - 0x40];
    float scaleX; /* 0x50 */
    float scaleY; /* 0x54 */
    int owner;    /* 0x58 */
    int f5c;      /* 0x5c */
} Obj_83034A58;

void fn_83034A58(Obj_83034A58 *self, int owner)
{
    Buffer_83034A58 *buffer;

    buffer = &self->buffer;
    self->f4 = 0;
    self->vt = lbl_8217D1DC;
    buffer->data = 0;
    buffer->count = 0;
    buffer->bits.low = 0;
    buffer->bits.high = -1;
    buffer->vt = lbl_8217BB44;
    self->f38 = 0;
    self->f34 = 0;
    buffer->enabled = 1;
    self->scaleX = 1.0f;
    self->f3c = 0;
    self->scaleY = 1.0f;
    self->f5c = 1;
    self->owner = owner;
}
