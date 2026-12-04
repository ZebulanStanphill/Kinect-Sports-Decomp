typedef struct Obj_827F0298 {
    void *vtbl; /* 0x000 */
    char pad004[0x110 - 0x4];
    char *f110; /* 0x110 */
    int f114;   /* 0x114 */
    char *f118; /* 0x118 */
    int f11c;   /* 0x11c */
    int f120;   /* 0x120 */
    short f124; /* 0x124 */
    short pad126;
    char *f128; /* 0x128 */
    short f12c; /* 0x12c */
    short pad12e;
} Obj_827F0298;

typedef struct Src_827F0298 {
    char pad[0x2c];
    void *data; /* 0x2c */
} Src_827F0298;

typedef struct Buf_827F0298 {
    int v[4];
} Buf_827F0298;

extern void fn_827F2EB0(Obj_827F0298 *self, Src_827F0298 *src, int a3, int a4, int a5, int a6);
extern void fn_82811438(Buf_827F0298 *buf, int *init, int size);
extern unsigned int fn_827F3EB0(Obj_827F0298 *self);
extern int fn_827F3A60(Obj_827F0298 *self);
extern char *fn_82811080(void *heap, unsigned int size, Buf_827F0298 *buf);
extern void fn_827F3B30(Obj_827F0298 *self, char *p);
extern void *fn_827F3C20(Obj_827F0298 *self);
extern void fn_827F94B0(void *a, char *b);
extern void fn_827EFFE8(Obj_827F0298 *self);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern char lbl_8201DCF8[];
extern char lbl_8320A3E0[];

Obj_827F0298 *fn_827F0298(Obj_827F0298 *self, Src_827F0298 *src, int a3)
{
    Buf_827F0298 buf;
    int init;
    unsigned int a;
    int b;
    unsigned int c;
    char *p;
    char *v;

    fn_827F2EB0(self, src, a3, 0, 0, 0);
    self->f114 = 0;
    self->vtbl = lbl_8201DCF8;
    self->f11c = 0;
    self->f120 = 0;
    self->f124 = 0;
    self->f128 = 0;
    self->f110 = 0;
    self->f12c = 0;
    init = 0;
    fn_82811438(&buf, &init, 0x10);
    a = fn_827F3EB0(self) * 64;
    b = fn_827F3A60(self);
    c = fn_827F3EB0(self) * 0x34;
    p = fn_82811080(lbl_8320A3E0, c + b + a, &buf);
    self->f128 = p;
    if (fn_827F3EB0(self) != 0) {
        self->f110 = p;
        p = p + a;
    }
    fn_827F3B30(self, p);
    self->f118 = p + b;
    memcpy(p + b, src->data, c);
    v = self->f118;
    fn_827F94B0(fn_827F3C20(self), v);
    fn_827EFFE8(self);
    return self;
}
