extern "C" void fn_82C06578(void *self);
extern "C" void *memset(void *dst, int val, unsigned int size);

struct Obj_82BFF9F0 {
    char pad0[0x38];
    unsigned int f38;
    unsigned int f3c;
    unsigned int f40;
    unsigned int f44;
    unsigned int f48;
    unsigned int f4c;
    unsigned int f50;
    unsigned int f54;
    unsigned int f58;
    unsigned int f5c;
    unsigned int f60;
    unsigned int f64;
    unsigned int f68;
    unsigned int f6c;
    unsigned int f70;
    unsigned int f74;
    unsigned int f78;
    unsigned int f7c;
    unsigned int f80;
    float width;
    float height;
    float scale;
    unsigned char buf90[0x78];
    unsigned int a[3];
    unsigned int b[3];
};

extern "C" void fn_82BFF9F0(Obj_82BFF9F0 *self)
{
    fn_82C06578(self);
    self->f38 = 0;
    self->f3c = 0;
    self->f40 = 0;
    self->f44 = 0;
    self->f48 = 0;
    self->f4c = 0;
    self->width = 640.0f;
    self->height = 480.0f;
    self->scale = 1.0f;
    self->f70 = 1;
    self->f74 = 0;
    self->f78 = 0;
    self->f7c = 0;
    self->f80 = 0;
    self->a[0] = 0;
    self->a[1] = 0;
    self->a[2] = 0;
    self->b[0] = 0;
    self->b[1] = 0;
    self->b[2] = 0;
    self->f50 = 0;
    self->f54 = 0;
    self->f58 = 0;
    self->f5c = 0;
    self->f60 = 0;
    self->f64 = 0;
    self->f68 = 0;
    self->f6c = 0;
    memset(self->buf90, 0, sizeof(self->buf90));
}
