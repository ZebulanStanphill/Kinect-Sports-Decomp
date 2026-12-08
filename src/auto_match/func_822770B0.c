typedef struct Ref_822770B0 {
    int handle;         /* 0x00 */
    unsigned int owner; /* 0x04 */
} Ref_822770B0;

typedef struct Vec2_822770B0 {
    float x;
    float y;
} Vec2_822770B0;

typedef struct Obj_822770B0 {
    int id;               /* 0x00 */
    Ref_822770B0 ref;     /* 0x04 */
    Vec2_822770B0 v0c;    /* 0x0c */
    Vec2_822770B0 v14;    /* 0x14 */
    Vec2_822770B0 v1c;    /* 0x1c */
    Vec2_822770B0 v24;    /* 0x24 */
    Vec2_822770B0 pos;    /* 0x2c */
    Vec2_822770B0 size;   /* 0x34 */
    int f3c;              /* 0x3c */
    unsigned char b40;    /* 0x40 */
    unsigned char b41;    /* 0x41 */
    unsigned char b42;    /* 0x42 */
    unsigned char b43;    /* 0x43 */
    unsigned char b44;    /* 0x44 */
    int f48;              /* 0x48 */
    int f4c;              /* 0x4c */
    int f50;              /* 0x50 */
    int f54;              /* 0x54 */
} Obj_822770B0;

extern void fn_82266D28(Ref_822770B0 *ref, int arg);
extern int fn_8266EC60(void);
extern Ref_822770B0 *fn_8266ECF0(Ref_822770B0 *out, int device, int *name, int a, int b, int c, int d,
                                 int flags);
extern void fn_823F2E20(Ref_822770B0 *dst, Ref_822770B0 *src);
extern void fn_822315A0(unsigned int owner);
extern void fn_8266F678(int handle, int value);
extern void fn_8266F628(int handle, int value);

static __forceinline Vec2_822770B0 MakeVec2(float x, float y)
{
    Vec2_822770B0 v;
    v.x = x;
    v.y = y;
    return v;
}

static __forceinline void SetVec2(Vec2_822770B0 *v, float x, float y)
{
    v->x = x;
    v->y = y;
}

static __forceinline int HasName(int *name)
{
    if (name == 0) {
        return 0;
    }
    return *name != 0;
}

Obj_822770B0 *fn_822770B0(Obj_822770B0 *self, int *name, int id)
{
    Ref_822770B0 tmp;
    Ref_822770B0 *ref;

    self->id = id;
    ref = &self->ref;
    ref->handle = 0;
    ref->owner = 0;
    fn_82266D28(ref, 0);
    self->f3c = 0;
    self->b42 = 0;
    self->b43 = 0;
    self->b44 = 0;
    self->b40 = 1;
    self->b41 = 1;
    self->f48 = 0;
    self->f4c = 0;
    self->f50 = 0;
    self->f54 = 0;
    SetVec2(&self->v14, -100.0f, -100.0f);
    SetVec2(&self->v1c, -100.0f, -100.0f);
    SetVec2(&self->v24, -100.0f, -100.0f);
    SetVec2(&self->v0c, -100.0f, -100.0f);
    self->size = MakeVec2(0.0f, 0.0f);
    self->pos = MakeVec2(0.0f, 0.0f);
    if (HasName(name)) {
        fn_823F2E20(ref, fn_8266ECF0(&tmp, fn_8266EC60(), name, 5, 0, -1, 0, 0x18280143));
        if (tmp.owner != 0) {
            fn_822315A0(tmp.owner);
        }
        fn_8266F678(ref->handle, 1);
        fn_8266F628(ref->handle, 1);
    }
    return self;
}
