typedef struct Ref_8229D728 {
    void *object;
    void *count;
} Ref_8229D728;

typedef struct Inner_8229D728 {
    void *handle; /* 0x4 */
    int f08;      /* 0x8 */
    int value;    /* 0xc */
    int f10;      /* 0x10 */
    float f14;    /* 0x14 */
    int f18;      /* 0x18 */
    int f1c;      /* 0x1c */
    int f20;      /* 0x20 */
} Inner_8229D728;

typedef struct Obj_8229D728 {
    void *vtable;      /* 0x0 */
    Inner_8229D728 in; /* 0x4 */
    int f24;           /* 0x24 */
} Obj_8229D728;

typedef struct Settings_8229D728 {
    char pad0[0x8c0];
    int value; /* 0x8c0 */
} Settings_8229D728;

typedef struct Holder_8229D728 {
    char pad0[0x4];
    Settings_8229D728 *settings; /* 0x4 */
} Holder_8229D728;

typedef struct Game_8229D728 {
    char pad0[0x2f4];
    Holder_8229D728 *holder; /* 0x2f4 */
} Game_8229D728;

extern void fn_822315A0(void *p);
extern void fn_823F2E20(void **dst, Ref_8229D728 *src);
extern void *fn_8266EC60(void);
extern Ref_8229D728 *fn_8266EF20(Ref_8229D728 *out, void *owner, void *name, int a, int b, unsigned int c);
extern char lbl_821AB494[];

static __forceinline void Inner_init(Inner_8229D728 *in)
{
    in->handle = 0;
    in->value = 0;
    in->f10 = 1;
    in->f08 = 0;
    in->f14 = -1.0f;
    in->f18 = 0;
    in->f1c = 0;
    in->f20 = 0;
}

Obj_8229D728 *fn_8229D728(Obj_8229D728 *self, void *name, Game_8229D728 *game)
{
    Ref_8229D728 tmp;

    self->vtable = lbl_821AB494;
    Inner_init(&self->in);
    self->in.value = game->holder->settings->value;
    fn_823F2E20(&self->in.handle, fn_8266EF20(&tmp, fn_8266EC60(), name, 0, 0, 0x18280143));
    if (tmp.count != 0) {
        fn_822315A0(tmp.count);
    }
    self->f24 = 0;
    return self;
}
