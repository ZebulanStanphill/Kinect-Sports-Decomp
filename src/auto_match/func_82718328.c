struct Obj_82718328;

typedef struct Msg_82718328 {
    int type;
    int a;
    short b;
    char c;
    char d;
    char e;
    char f;
} Msg_82718328;

typedef struct Dev_82718328 {
    char pad[0xb00];
    unsigned int pad0 : 2;
    unsigned int mode : 2;
    unsigned int reserved : 11;
    unsigned int flag : 1;
} Dev_82718328;

typedef struct VT_82718328 {
    int pad[0x40 / 4];
    Dev_82718328 *(*f40)(struct Obj_82718328 *);
    int pad1[(0xe8 - 0x44) / 4];
    void (*fe8)(struct Obj_82718328 *, Msg_82718328 *);
} VT_82718328;

typedef struct Obj_82718328 {
    VT_82718328 *vt;
} Obj_82718328;

int fn_82718328(Obj_82718328 *self)
{
    Dev_82718328 *dev = self->vt->f40(self);
    if ((unsigned char)dev->flag != 0) {
        unsigned int mode = dev->mode;
        if (mode == 3 || (int)mode != 1) {
            Msg_82718328 m;
            m.a = 0;
            m.b = 0;
            m.c = 0;
            m.e = 0;
            m.f = 0;
            m.type = 0x4000;
            m.d = -1;
            self->vt->fe8(self, &m);
        }
    }
    return 1;
}
