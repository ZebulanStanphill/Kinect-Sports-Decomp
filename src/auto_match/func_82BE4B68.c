typedef struct {
    void *vtbl;
    int pad4[2];
    int err;
    char pad10[0x6c - 0x10];
    void *geo;
    char f70[0x54];
    unsigned int fc4;
    int fc8;
    unsigned int fcc;
    int fd0;
    int fd4;
    float fd8;
    int fdc;
    char fe0[8];
    char fe8[8];
} Sub3D_82BE4B68;

extern void fn_82BE51A8(void *self, void *p2, int two);
extern void fn_82BA02A8(void *p);
extern void fn_82BEEAA0(void *p, float a, float b);
extern void *fn_82BE56B0(unsigned int sz);
extern void *fn_82BEA180(void *p, const char *name, int one);
extern int fn_82BEA200(void *p, const char *msg);
extern void fn_82BE4AB0(void *self, void *p3);
extern void fn_82BEA230(void *p, const char *msg);
extern char lbl_820E9050[];

Sub3D_82BE4B68 *fn_82BE4B68(Sub3D_82BE4B68 *self, void *p2, void *p3, unsigned int p4, unsigned int p5)
{
    void *mem;
    void *geo;
    char *arr;
    fn_82BE51A8(self, p2, 2);
    self->vtbl = lbl_820E9050;
    fn_82BA02A8(self->f70);
    arr = self->f70 + 0xc;
    fn_82BA02A8(arr);
    fn_82BA02A8(arr + 0xc);
    fn_82BA02A8(arr + 0x18);
    fn_82BA02A8(arr + 0x24);
    fn_82BA02A8(self->f70 + 0x3c);
    fn_82BA02A8(self->f70 + 0x48);
    self->fcc = p5;
    self->fc4 = p4;
    self->fc8 = 0;
    self->fd0 = 0;
    self->fd4 = 0;
    self->fd8 = 0.0f;
    self->fdc = 0;
    fn_82BEEAA0(self->fe0, -1.0f, -1.0f);
    fn_82BEEAA0(self->fe8, -1.0f, -1.0f);
    mem = fn_82BE56B0(0x38);
    if (mem != 0) {
        geo = fn_82BEA180(mem, "XMassiveAdClientSubscriber3D Geometry", 1);
    } else {
        geo = 0;
    }
    self->geo = geo;
    if (geo == 0) {
        self->err = 0x65;
    }
    if (self->geo != 0 &&
        fn_82BEA200(self->geo, "XMassiveAdClientSubscriber3D::XMassiveAdClientSubscriber3D") != 0) {
        fn_82BE4AB0(self, p3);
        fn_82BEA230(self->geo, "XMassiveAdClientSubscriber3D::XMassiveAdClientSubscriber3D");
        if (self->fc4 == 0) {
            self->err = 0x1f7;
        }
    } else {
        self->err = 0x69;
    }
    return self;
}
