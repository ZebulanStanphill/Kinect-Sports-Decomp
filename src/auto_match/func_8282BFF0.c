
void *memcpy(void *dst, const void *src, unsigned int n);
char *strncpy(char *dst, const char *src, unsigned int n);
int strcmp(const char *a, const char *b);
#pragma intrinsic(strcmp)

typedef struct VerStr_8282BFF0 {
    char s[14];
} VerStr_8282BFF0;

typedef struct Section_8282BFF0 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
} Section_8282BFF0;

typedef struct Caff_8282BFF0 {
    char magic[4];           /* 0x00 */
    char version[16];        /* 0x04 */
    unsigned int f14;        /* 0x14 */
    unsigned int f18;        /* 0x18 */
    unsigned int f1c;        /* 0x1c */
    unsigned int f20;        /* 0x20 */
    unsigned int f24;        /* 0x24 */
    unsigned int f28;        /* 0x28 */
    unsigned int f2c;        /* 0x2c */
    unsigned int f30;        /* 0x30 */
    unsigned int f34;        /* 0x34 */
    unsigned int f38;        /* 0x38 */
    unsigned int f3c;        /* 0x3c */
    unsigned int f40;        /* 0x40 */
    unsigned int f44;        /* 0x44 */
    unsigned int f48;        /* 0x48 */
    unsigned int f4c;        /* 0x4c */
    unsigned char f50;       /* 0x50 */
    unsigned char f51;       /* 0x51 */
    unsigned char f52;       /* 0x52 */
    unsigned char f53;       /* 0x53 */
    unsigned int f54;        /* 0x54 */
    Section_8282BFF0 sec[2]; /* 0x58 .. 0x7f */
    char pad80[0xc4 - 0x80];
    unsigned int total;  /* 0xc4 */
    unsigned int fc8;    /* 0xc8 */
    unsigned int offset; /* 0xcc */
    char padD0[0x134 - 0xd0];
    unsigned char flags; /* 0x134 */
} Caff_8282BFF0;

typedef struct Stream_8282BFF0 {
    void *ctx;
    int (*seek)(void *ctx, unsigned int pos);
    int (*read)(void *ctx, unsigned int size, void *buf);
    void *pad0c;
    void (*close)(void *ctx);
} Stream_8282BFF0;

extern void *fn_828252D0(unsigned int size);
extern void fn_828252D8(void *ptr);
extern unsigned char fn_82827770(Caff_8282BFF0 *self);
extern void fn_82820EF8(void *ptr, int size);
extern const char lbl_8201ED38[];

int fn_8282BFF0(Caff_8282BFF0 *self, Stream_8282BFF0 *stream)
{
    char magic[5];
    VerStr_8282BFF0 expectedVer;
    char ver[17];
    char *buf;
    int i;

    expectedVer = *(const VerStr_8282BFF0 *)(lbl_8201ED38 - 0x10);
    if (stream->seek(stream->ctx, self->offset) != 0) {
        return 3;
    }
    buf = (char *)fn_828252D0(0x80);
    if (stream->read(stream->ctx, 0x80, buf) != 0) {
        return 3;
    }
    strncpy(magic, buf, 4);
    magic[4] = '\0';
    if (strcmp(magic, lbl_8201ED38) != 0) {
        stream->close(stream->ctx);
        fn_828252D8(buf);
        return 1;
    }
    strncpy(ver, buf + 4, 16);
    ver[16] = '\0';
    if (strcmp(ver, expectedVer.s) != 0) {
        stream->close(stream->ctx);
        fn_828252D8(buf);
        return 2;
    }
    memcpy(self, buf, 0x80);
    if (fn_82827770(self)) {
        fn_82820EF8(&self->f1c, 4);
        fn_82820EF8(&self->f24, 4);
        fn_82820EF8(&self->f2c, 4);
        fn_82820EF8(&self->f30, 4);
        fn_82820EF8(&self->f3c, 4);
        fn_82820EF8(&self->f40, 4);
        fn_82820EF8(&self->f34, 4);
        fn_82820EF8(&self->f38, 4);
        fn_82820EF8(&self->f44, 4);
        fn_82820EF8(&self->f48, 4);
        fn_82820EF8(&self->f54, 4);
        fn_82820EF8(&self->f28, 4);
        fn_82820EF8(&self->f52, 1);
        fn_82820EF8(&self->f4c, 4);
        fn_82820EF8(&self->f53, 1);
        for (i = 0; i < 2; i++) {
            fn_82820EF8(&self->sec[i].f00, 4);
            fn_82820EF8(&self->sec[i].f10, 4);
        }
        fn_82820EF8(&self->f14, 4);
    }
    self->total = 0;
    for (i = 0; i < 2; i++) {
        self->total += self->sec[i].f00;
    }
    fn_828252D8(buf);
    self->flags |= 0x40;
    return 0;
}
