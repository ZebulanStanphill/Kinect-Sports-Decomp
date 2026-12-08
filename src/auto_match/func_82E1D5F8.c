typedef struct Obj_82E1D5F8 {
    int pad0;
    int pad4;
    void *cfg;      /* 0x08 */
    void *ctx;      /* 0x0C */
    void *timer;    /* 0x10 */
} Obj_82E1D5F8;

extern char lbl_82196582[];

extern void fn_8265CA20(void *p);
extern void fn_82E1D478(Obj_82E1D5F8 *self, char *entry, unsigned char on);
extern void fn_82E1DAA0(void *cfg);
extern char *fn_82E1DE08(void *cfg, const char *key, const char *def);
extern char *fn_82E1DE60(void *cfg);
extern unsigned char fn_82E1DF00(void *cfg, const char *key, unsigned char def);
extern unsigned char fn_82E1E288(void *cfg, void *file);
extern unsigned char fn_82E1E498(void *ctx);
extern void fn_82E1F2C8(void *ctx);
extern void fn_82E1FEC0(void *timer, const char *build);
extern void fn_82E20048(void);
extern void *fn_82E20100(const char *name, int flags);
extern void fn_82E20490(void);

static __forceinline unsigned int StrLen_82E1D5F8(const char *s)
{
    const char *p = s;
    char c;
    do {
        c = *p;
        p++;
    } while (c != 0);
    return (unsigned int)(p - s - 1);
}

void fn_82E1D5F8(Obj_82E1D5F8 *self)
{
    const char *folder;
    void *file;
    char *e;

    fn_82E20490();
    folder = fn_82E1DE08(self->cfg, "VinceFolder", lbl_82196582);
    if (StrLen_82E1D5F8(folder) != 0) {
        fn_82E20048();
    }
    if (fn_82E1DF00(self->cfg, "LoadIniFile", 1) != 0) {
        file = fn_82E20100("Vince.ini", 0);
        if (fn_82E1E288(self->cfg, file) == 0) {
            fn_82E1DAA0(self->cfg);
        }
        if (file != 0) {
            fn_8265CA20(file);
        }
    }
    if (fn_82E1DF00(self->cfg, "DisableGameTimer", 0) == 0) {
        fn_82E1FEC0(self->timer, fn_82E1DE08(self->cfg, "Build", "Unknown"));
    }
    fn_82E1F2C8(self->ctx);
    if (fn_82E1E498(self->ctx) == 0) {
        fn_82E1D478(self, 0, 0);
    }
    for (e = fn_82E1DE08(self->cfg, "EventOff", 0); e != 0; e = fn_82E1DE60(self->cfg)) {
        fn_82E1D478(self, e, 0);
    }
    for (e = fn_82E1DE08(self->cfg, "EventOn", 0); e != 0; e = fn_82E1DE60(self->cfg)) {
        fn_82E1D478(self, e, 1);
    }
}
