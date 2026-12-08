#include <memory>
#include <vector>

struct Element_8232C8B8;

extern "C" {
void fn_822C5B18(void *p, int a);
int fn_824CCD80(int a);
void *fn_8265C9E0(unsigned int size);
void fn_82331168(void *self, void *a, int b, void *c, void *d, float *e, int f, int g);
void fn_822315A0(void *rep);
void fn_823309A8(void *self, int a);
extern char lbl_821A8D8C[];
extern const float lbl_821CC160;
}

struct Element_8232C8B8 {
    int data[0xd0 / 4];
    __forceinline Element_8232C8B8(void *a, int b, void *c, void *d, float *e, int f, int g)
    {
        fn_82331168(this, a, b, c, d, e, f, g);
    }
};

typedef struct Table_823303F0 {
    unsigned char pad[0xbc];
    unsigned int w;   /* 0xbc */
    unsigned int h;   /* 0xc0 */
} Table_823303F0;

extern "C" Table_823303F0 *lbl_83280B88[];

typedef struct Owner_823303F0 {
    unsigned char pad0[0x2c];
    int f2c;                 /* 0x2c */
    unsigned char pad1[0x78c - 0x30];
    int f78c;                /* 0x78c */
} Owner_823303F0;

typedef struct Level_823303F0 {
    unsigned int n1;
    unsigned int n2;
} Level_823303F0;

typedef struct Data_823303F0 {
    unsigned char pad[0x64];
    Level_823303F0 levels[7];  /* 0x64 .. 0x9c */
} Data_823303F0;

typedef struct Blob_823303F0 {
    unsigned char b[0x9c];
} Blob_823303F0;

typedef union Rect_823303F0 {
    int i[4];
    float f[4];
} Rect_823303F0;

typedef struct Self_823303F0 {
    void *vec[3];            /* 0x00 */
    int pad0c;               /* 0x0c */
    int sub[6];              /* 0x10 */
    Owner_823303F0 *owner;   /* 0x28 */
    int f2c;                 /* 0x2c */
    int f30;                 /* 0x30 */
    int f34;                 /* 0x34 */
    Blob_823303F0 data;      /* 0x38 */
    int fd4;                 /* 0xd4 */
    Rect_823303F0 rect;      /* 0xd8 */
    int fe8;                 /* 0xe8 */
    int fec;                 /* 0xec */
    int ff0;                 /* 0xf0 */
    float ff4;               /* 0xf4 */
    int ff8;                 /* 0xf8 */
    int ffc;                 /* 0xfc */
    int f100;                /* 0x100 */
} Self_823303F0;

struct RefObj_823303F0 {
    void *vt;
    int uses;
    int weaks;
    int pad;
    Element_8232C8B8 obj;    /* 0x10 */
};

struct SpTmp_823303F0 {
    Element_8232C8B8 *ptr;
    RefObj_823303F0 *rep;
};

typedef std::tr1::shared_ptr<Element_8232C8B8> ElemPtr_823303F0;
typedef std::vector<ElemPtr_823303F0> ElemVec_823303F0;

static __forceinline RefObj_823303F0 *initRef_823303F0(RefObj_823303F0 *p, Self_823303F0 *self,
                                                        int b, int a)
{
    p->vt = (void *)lbl_821A8D8C;
    p->uses = 1;
    p->weaks = 1;
    new (&p->obj) Element_8232C8B8(self->data.b + 8, self->fd4, self->data.b + 0x1c,
                                   self->data.b + 0x34, self->rect.f, b, a);
    return p;
}

extern "C" Self_823303F0 *fn_823303F0(Self_823303F0 *self, const Data_823303F0 *data, int p3,
                                      Owner_823303F0 *owner, int p5, int p6, int p7, int p8)
{
    Table_823303F0 *t;
    float one;
    int l;
    int lvl;
    unsigned int i;
    unsigned int j;

    self->vec[0] = 0;
    self->vec[1] = 0;
    self->vec[2] = 0;
    fn_822C5B18(self->sub, p8);
    self->owner = owner;
    self->f30 = 1;
    self->f2c = p5;
    self->f34 = 1;
    self->data = *(const Blob_823303F0 *)data;
    self->fd4 = p3;
    self->rect.i[0] = 0;
    self->rect.i[1] = 0;
    self->rect.i[2] = 0;
    self->rect.i[3] = 0;
    one = lbl_821CC160;
    self->fe8 = p6;
    self->ff4 = one;
    self->fec = 0;
    self->ff0 = p7;
    self->ff8 = 0;
    self->ffc = 0;
    self->f100 = 0;

    t = lbl_83280B88[fn_824CCD80(self->f2c) + 4];
    self->rect.f[0] = one;
    self->rect.f[2] = one;
    self->rect.f[1] = (float)t->w;
    self->rect.f[3] = (float)t->h;

    l = owner->f78c - 1;
    l = l < 0 ? 0 : l;
    lvl = l < 6 ? l : 6;

    for (i = 0; i < data->levels[lvl].n1; i++) {
        int a = self->owner->f2c;
        int b = fn_824CCD80(self->f2c);
        RefObj_823303F0 *mem = (RefObj_823303F0 *)fn_8265C9E0(0xe0);
        RefObj_823303F0 *rc = mem ? initRef_823303F0(mem, self, b, a) : 0;
        SpTmp_823303F0 tmp;
        tmp.rep = rc;
        tmp.ptr = &rc->obj;
        ((ElemVec_823303F0 *)self)->push_back(std::move(*(ElemPtr_823303F0 *)&tmp));
        if (tmp.rep != 0)
            fn_822315A0(tmp.rep);
        self->f100++;
    }

    for (j = 0; j < data->levels[lvl].n2; j++)
        fn_823309A8(self, 1);

    return self;
}
