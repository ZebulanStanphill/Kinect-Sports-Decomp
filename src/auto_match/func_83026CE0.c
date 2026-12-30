typedef struct Sub_83026CE0 {
    char pad0[0xd0];
    int fD0;
    char padD4[0x7];
    unsigned char fDB;
    char padDC[0x134 - 0xdc];
    int f134;
} Sub_83026CE0;

typedef struct Marker_83026CE0 {
    int f0;
    float f4;
    unsigned int f8;
    unsigned int fC;
} Marker_83026CE0;

typedef struct Buf_83026CE0 {
    void *data;             /* 0x00 */
    unsigned int mask;      /* 0x04 */
    unsigned int f8;        /* 0x08 */
    unsigned short fC;      /* 0x0C */
    unsigned short fE;      /* 0x0E */
    unsigned int f10;       /* 0x10 */
    unsigned int f14;       /* 0x14 */
    Marker_83026CE0 marker; /* 0x18 */
} Buf_83026CE0;

typedef struct Obj_83026CE0 {
    char pad0[0x10];
    char decoder[0x18];
    unsigned int f28;
    int f2C;
    char pad30[0x30];
    Buf_83026CE0 buf60; /* 0x60..0x88 */
    Buf_83026CE0 ring;  /* 0x88..0xB0 */
    char padB0[4];
    Sub_83026CE0 *sub; /* 0xB4 */
    unsigned char fB8; /* 0xB8 */
    unsigned char fB9; /* 0xB9 */
    unsigned char fBA; /* 0xBA */
    char padBB;
    unsigned short fBC; /* 0xBC */
    unsigned short fBE; /* 0xBE */
} Obj_83026CE0;

typedef struct Arg_83026CE0 {
    Buf_83026CE0 buf;
    char pad28[0x340 - 0x28];
    int status;
} Arg_83026CE0;

extern void *fn_82FA5060(unsigned int heap, unsigned int size);
extern void fn_830266D8(Obj_83026CE0 *, Arg_83026CE0 *);
extern void fn_83026B40(Obj_83026CE0 *, void *, void *, unsigned int, unsigned short);
extern void fn_83027078(Buf_83026CE0 *, int);
extern float fn_83039928(void *);
extern int fn_83039F30(void *, void *, void *, unsigned short);
extern unsigned char fn_83039FF0(void *);
extern void fn_8303A030(void *, void *);
extern unsigned int lbl_831BC770;
extern void *memset(void *, int, unsigned int);

static unsigned int count_bits(unsigned int mask)
{
    unsigned int n = 0;
    while (mask != 0) {
        mask &= mask - 1;
        n++;
    }
    return n;
}

static __forceinline void init_ring(Buf_83026CE0 *r, void *mem, unsigned short maxFrames, unsigned int mask)
{
    r->data = mem;
    r->fE = 0;
    r->mask = mask;
    r->fC = maxFrames;
}

static __forceinline void zero_ring(Buf_83026CE0 *r, unsigned int n)
{
    if (n != 0) {
        unsigned int c = count_bits(r->mask);
        memset(r->data, 0, c * n * 4);
    }
}

void fn_83026CE0(Obj_83026CE0 *self, Arg_83026CE0 *arg)
{
    int status;
    unsigned int prev28;
    unsigned short prev6e;
    Sub_83026CE0 *sub;
    int skip;

    if (arg->status == 0x11) {
        self->fB8 = 1;
    }

    if (self->buf60.fE == 0) {
        self->buf60 = arg->buf;
    }

    if (self->ring.data == 0) {
        unsigned int ch = count_bits(self->buf60.mask);
        void *mem = fn_82FA5060(lbl_831BC770, (self->fBE + 4) * ch * 4);
        if (mem != 0) {
            init_ring(&self->ring, mem, self->fBE, self->buf60.mask);
            if (self->fBA != 0) {
                int delay = self->sub->f134;
                if (delay > 0) {
                    if (fn_83039FF0(self->decoder) != 0) {
                        zero_ring(&self->ring, (unsigned int)delay);
                    } else {
                        fn_83027078(&self->ring, delay);
                    }
                    self->f2C = delay;
                }
                self->fBA = 0;
            }
        } else {
            arg->status = 2;
            return;
        }
    }

    sub = self->sub;
    skip = sub->fD0;
    if (skip != 0) {
        if ((int)self->buf60.fE > skip) {
            unsigned char b;
            self->f28 = skip;
            self->buf60.fE -= (unsigned short)skip;
            b = (unsigned char)(sub->fDB & 0x7f);
            sub->fD0 = 0;
            sub->fDB = b;
        } else {
            sub->fD0 = skip - self->buf60.fE;
            sub->fDB &= 0x7f;
            self->buf60.fE = 0;
            arg->buf.fE = 0;
            fn_830266D8(self, arg);
            arg->status = self->fB8 ? 0x11 : 0x2b;
            return;
        }
    }

    prev28 = self->f28;
    prev6e = self->buf60.fE;
    status = fn_83039F30(self->decoder, &self->buf60, &self->ring, self->fBC);
    fn_83026B40(self, &self->buf60, &self->ring, prev28, (unsigned short)(prev6e - self->buf60.fE));

    if (self->buf60.marker.f0 != -1 && self->fB9 == 0) {
        self->ring.marker = self->buf60.marker;
        self->fB9 = 1;
        self->ring.marker.f0 = self->buf60.marker.f0 + prev28;
    }

    self->ring.marker.f4 = fn_83039928(self->decoder);

    if (self->buf60.fE == 0) {
        fn_830266D8(self, arg);
        if (self->fB8 == 1) {
            status = 0x11;
            goto finish;
        }
    }
    if (status == 0x2d || status == 0x11) {
    finish:
        fn_8303A030(self->decoder, &self->ring);
        arg->buf = self->ring;
    }

    arg->status = status;
}
