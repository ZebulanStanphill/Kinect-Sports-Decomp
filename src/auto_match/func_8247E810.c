#include <string.h>

typedef struct Name {
    char buf[40];
} Name;

typedef struct Handle {
    void *ptr;
} Handle;

typedef struct Ref {
    int words[6];
} Ref;

typedef struct Config {
    int words[9];
    Handle handle;
    int words2[2];
} Config;

typedef struct Target {
    int m0;
    int value;
} Target;

void *fn_8265C9E0(unsigned int size);
void fn_822C5B18(Ref *dst, Ref *src);
void fn_82359C18(Ref *ref);
void fn_824C1BF8(void *block);
void *fn_82281308(void *mem, int a, void *owner, int b, int c, int d, Ref *ref, int e);
void *fn_82284118(void *mem, Handle *handle, int flag);
int fn_828647D8(Name *name);
void fn_82864898(Name *name);
Name *fn_82864988(Name *name, const char *text);
void XMemSet(void *dst, int value, unsigned int size);
void fn_824816F0(void);
void fn_82BA02A8(void);
void fn_82483238(void);
void fn_82483488(void);
void fn_82483570(void);
extern void *lbl_821A8C90[];
/* a second delegate vtable; the linker folds it into lbl_821A8C90 */
extern void *DelegateVtbl_821A8C90[];

typedef struct Frontend_8247E810 {
    void **m0;
    struct Frontend_8247E810 *m4;
    void (*m8)(void);
    void (*mc)(void);
    void (*m10)(void);
    void *m14;
    Config cfg;
    Target *m48;
    int m4c;
    int m50;
    int m54;
    int m58;
    int m5c;
    int m60;
    int m64[4];
    int m74;
    int m78;
    int m7c;
    int m80;
    int m84;
    Ref m88;
    int ma0;
    int ma4;
    int ma8;
    int mac;
    int mb0;
    int mb4;
    int mb8;
    int mbc;
    int mc0;
    int mc4;
    void *mc8;
    int pad_cc[3];
    void **md8;
    struct Frontend_8247E810 *mdc;
    void (*me0)(void);
    void (*me4)(void);
    void (*me8)(void);
    int mec;
    int mf0;
    int mf4;
    int mf8;
    int mfc;
    int m100;
    float m104;
    int m108;
    int m10c;
    int m110;
    char m114[0x428];
    char m53c[0x428];
    int m964;
} Frontend_8247E810;

Frontend_8247E810 *fn_8247E810(Frontend_8247E810 *self, Config *cfg, Target *target, Ref *ref, int p5)
{
    int ok;
    void *mem;

    self->m14 = 0;
    self->m0 = lbl_821A8C90;
    memcpy(&self->cfg, cfg, sizeof(Config));
    self->m48 = target;
    self->m4c = 0;
    self->m50 = 0;
    self->m54 = 0;
    self->m58 = 0;
    self->m5c = 0;
    self->m60 = 0;
    self->m74 = 0;
    self->m78 = 0;
    self->m7c = 0;
    self->m80 = 0;
    self->m84 = 0;
    fn_822C5B18(&self->m88, ref);
    self->ma0 = p5;
    self->ma4 = 0;
    self->ma8 = 0;
    self->mb4 = 0;
    self->mb8 = 0;
    self->mbc = 0;
    self->mc0 = 0;
    self->mc4 = 0;
    self->md8 = DelegateVtbl_821A8C90;
    self->m104 = 0.0f;
    self->mec = 0;
    self->mf0 = 0;
    self->mf4 = 1;
    self->mf8 = 0;
    self->mfc = 0;
    self->m100 = 0;
    fn_824C1BF8(self->m114);
    fn_824C1BF8(self->m53c);
    self->m964 = 0;
    self->mac = 0;
    self->m4 = self;
    self->mb0 = 0;
    self->m8 = fn_824816F0;
    self->mc = fn_82BA02A8;
    self->m10 = fn_82BA02A8;
    {
        int *value = &self->m48->value;
        ok = 0;
        if (value != 0)
            ok = *value != 0;
        if (!ok)
            *value = cfg->words[0];
    }
    mem = fn_8265C9E0(0x68);
    if (mem != 0) {
        Ref copy;
        int extra = self->ma0;
        fn_822C5B18(&copy, &self->m88);
        mem = fn_82281308(mem, 0, self, 1, 0, 0, &copy, extra);
    } else {
        mem = 0;
    }
    self->m14 = mem;
    XMemSet(self->m64, 0, sizeof(self->m64));
    ok = 0;
    if (&self->cfg.handle != 0)
        ok = self->cfg.handle.ptr != 0;
    if (ok) {
        mem = fn_8265C9E0(0xd44);
        self->mc8 = mem ? fn_82284118(mem, &self->cfg.handle, 2) : 0;
    }
    self->mdc = self;
    self->me0 = fn_82483238;
    self->me4 = fn_82483488;
    self->me8 = fn_82483570;
    {
        Name name;

        self->m108 = fn_828647D8(fn_82864988(&name, "Play_sfx_ui_frontend_select_fadein"));
        fn_82864898(&name);
        self->m10c = fn_828647D8(fn_82864988(&name, "Stop_sfx_ui_frontend_select_fadein"));
        fn_82864898(&name);
        self->m110 = fn_828647D8(fn_82864988(&name, "Play_sfx_ui_live_guest_join"));
        fn_82864898(&name);
    }
    fn_82359C18(ref);
    return self;
}
