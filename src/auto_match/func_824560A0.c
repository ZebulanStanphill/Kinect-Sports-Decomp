typedef struct Sub_824560A0 {
    char pad[0x19c];
    void *f19c;
} Sub_824560A0;

typedef struct Obj_824560A0 {
    char pad[0x8c0];
    Sub_824560A0 *sub;
} Obj_824560A0;

typedef struct Arg_824560A0 {
    char pad[0x2c];
    int f2c;
    char pad2[0x7c - 0x30];
    int f7c;
} Arg_824560A0;

typedef struct Str_824560A0 {
    union {
        char buf[16];
        char *ptr;
    } bx;                   /* 0x00 */
    unsigned int size;      /* 0x10 */
    unsigned int res;       /* 0x14 */
} Str_824560A0;

typedef struct Self_824560A0 {
    Obj_824560A0 *obj;      /* 0x00 */
    int pad04[7];           /* 0x04 */
    Str_824560A0 name;      /* 0x20 */
    int f38;                /* 0x38 */
    int f3c;                /* 0x3c */
    int f40;                /* 0x40 */
    int f44;                /* 0x44 */
    int f48;                /* 0x48 */
    int f4c;                /* 0x4c */
    int f50;                /* 0x50 */
    int f54;                /* 0x54 */
    float f58;              /* 0x58 */
} Self_824560A0;

extern void *fn_822B98A8(int);
extern void fn_8252CAF8(Obj_824560A0 *, int, int);
extern void fn_825327A8(Obj_824560A0 *, const char *);
extern float lbl_821CC160;
extern void *lbl_8326B370[];

static __forceinline const char *Str_cstr_824560A0(Str_824560A0 *s)
{
    return 16 <= s->res ? s->bx.ptr : s->bx.buf;
}

void fn_824560A0(Self_824560A0 *self, Arg_824560A0 *arg, int a3, int a4, int a5, int a6)
{
    void *p;

    fn_825327A8(self->obj, Str_cstr_824560A0(&self->name));
    self->f54 = 0;
    self->f3c = 2;
    self->f58 = lbl_821CC160;
    fn_8252CAF8(self->obj, 1, (arg->f2c != 0) + 1);
    p = fn_822B98A8(arg->f7c);
    if (p != 0) {
        self->obj->sub->f19c = p;
    } else {
        self->obj->sub->f19c = lbl_8326B370[9];
    }
    self->f44 = a3;
    self->f40 = a4;
    self->f48 = a5;
    self->f4c = a6;
}
