typedef struct Config_82A35940 {
    int mode;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
} Config_82A35940;

typedef struct Obj_82A35940 {
    char pad0[0x1b4];
    int ready;
} Obj_82A35940;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *mem, unsigned int flags);
extern unsigned int fn_82A34310(Obj_82A35940 *self, Config_82A35940 *config);
extern int fn_82A35648(Obj_82A35940 *self, Config_82A35940 *config, void *mem, unsigned int size);

int fn_82A35940(Obj_82A35940 *self, const Config_82A35940 *src)
{
    Config_82A35940 config;
    unsigned int size;
    void *mem;
    int hr;

    if (src == 0) {
        config.f4 = 0;
        config.f8 = 0;
        config.fc = 4;
        config.f10 = 0;
        config.f14 = 0x20000;
        config.f1c = 0x40;
        config.f18 = 0x10;
        config.f20 = 0x40000;
        config.mode = 1;
    } else {
        config = *src;
        if (config.mode == 0) {
            config.mode = 1;
        }
    }
    size = fn_82A34310(self, &config);
    mem = fn_8265C940(size, 0x24830000);
    if (mem == 0) {
        return 0xC0000017;
    }
    hr = fn_82A35648(self, &config, mem, size);
    if (hr < 0) {
        fn_8265C990(mem, 0x24830000);
    } else {
        self->ready = 1;
    }
    return hr;
}
