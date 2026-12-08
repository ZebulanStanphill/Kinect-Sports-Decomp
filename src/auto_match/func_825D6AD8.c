typedef struct Resource_825D6AD8 {
    int unk0[6];
    unsigned int base;
    unsigned int size;
} Resource_825D6AD8;

typedef struct Self_825D6AD8 {
    int unk0[69];
    int unk114;
    int unk118;
    int unk11C;
    void *buf120;
    int unk124;
    int unk128;
    void *buf12C;
    int unk130;
    Resource_825D6AD8 *res;
    int unk138;
    void *buf13C;
    int unk140;
    int unk144[11];
    int unk170;
    int unk174;
    int unk178;
} Self_825D6AD8;

extern void fn_8251FA58(void *p);
extern void fn_82522ED8(void *p);
extern int fn_8262F8D8(Resource_825D6AD8 *res, int a1, int a2, unsigned int a3, int a4,
                       unsigned int a5, unsigned int a6, int a7, unsigned int a8);
extern void fn_8262FBD8(Resource_825D6AD8 *res, unsigned int base, int a2);
extern void fn_8262FEC8(Resource_825D6AD8 *res);

void fn_825D6AD8(Self_825D6AD8 *self)
{
    unsigned int base;

    if (self->buf120 != 0) {
        fn_8251FA58(self->buf120);
        self->buf120 = 0;
        self->unk124 = 0;
    }
    if (self->buf12C != 0) {
        fn_8251FA58(self->buf12C);
        self->buf12C = 0;
        self->unk130 = 0;
    }
    self->unk118 = 0;
    self->unk114 = 0;
    if (self->res != 0) {
        base = self->res->base & ~3u;
        self->unk138 = fn_8262F8D8(self->res, 10, 0, base, 0, base, self->res->size & 0x3fffffc, 0,
                                   0x3000000);
        fn_8262FBD8(self->res, self->res->base & ~3u, 0);
        fn_8262FEC8(self->res);
        self->res = 0;
        self->unk138 = 0;
    }
    self->unk138 = 0;
    if (self->buf13C != 0) {
        fn_82522ED8(self->buf13C);
        self->buf13C = 0;
        self->unk140 = 0;
    }
    self->unk170 = 0;
    self->unk174 = 0;
    self->unk178 = 0;
    fn_82522ED8(self);
}
