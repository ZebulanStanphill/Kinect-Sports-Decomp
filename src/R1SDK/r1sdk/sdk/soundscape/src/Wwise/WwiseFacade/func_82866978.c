typedef struct InitSettings_82866978 {
    void *callback;
    int a;
    int b;
    int c;
    int rest[4];
} InitSettings_82866978;

typedef struct PlatformSettings_82866978 {
    int pad0;
    int a;
    int pad8[4];
    int b;
    int pad1c;
} PlatformSettings_82866978;

typedef struct Obj_82866978 {
    char pad0[0xc];
    int c;
    int a;
    int b;
    char pad18[4];
    int platformB;
    char pad20[0xc];
    int platformA;
    char pad30[0x5b - 0x30];
    unsigned char initialized;
} Obj_82866978;

extern void fn_82866528(void);
extern void fn_82FE65B0(InitSettings_82866978 *settings);
extern void fn_82FE65F0(PlatformSettings_82866978 *settings);
extern int fn_82FEAC00(InitSettings_82866978 *settings, PlatformSettings_82866978 *platform);
extern void fn_82230110(void *s, const char *p);
extern void *fn_8223B688(void *dst, void *src);
extern void fn_82230300(void *s, int built, int newsize);
extern void *fn_82868378(void);
extern void fn_8286DA10(void *log, void *msg, int result);

int fn_82866978(Obj_82866978 *self)
{
    int result;
    char message[28], copy[28];
    InitSettings_82866978 settings = {0};

    fn_82FE65B0(&settings);
    settings.callback = fn_82866528;
    settings.c = self->c;
    settings.a = self->a;
    settings.b = self->b;
    {
        PlatformSettings_82866978 platform = {0};
        fn_82FE65F0(&platform);
        platform.a = self->platformA;
        platform.b = self->platformB;
        result = fn_82FEAC00(&settings, &platform);
    }
    if (result != 1) {
        fn_82230110(message, "AK::SoundEngine::Init( ... )");
        fn_8286DA10(fn_82868378(), fn_8223B688(copy, message), result);
        fn_82230300(message, 1, 0);
        return 0xa00a0000;
    }
    self->initialized = 1;
    return 0x200a0000;
}
