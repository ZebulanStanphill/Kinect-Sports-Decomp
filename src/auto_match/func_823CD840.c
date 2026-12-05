typedef struct Config_823CD840 {
    int pad0;
    unsigned char enabled; /* 0x4 */
} Config_823CD840;

typedef struct Self_823CD840 {
    char pad0[0x84];
    void *target; /* 0x84 */
    char pad88[0x4c0 - 0x88];
    void *pending; /* 0x4c0 */
} Self_823CD840;

typedef struct Sp_823CD840 {
    char *px;
    void *rep;
} Sp_823CD840;

typedef struct Params_823CD840 {
    char data[0x80];
} Params_823CD840;

extern Config_823CD840 *lbl_832975B0;
extern Config_823CD840 *fn_82250A18(void);
extern void fn_822315A0(void *rep);
extern Sp_823CD840 *fn_822EFBF0(Sp_823CD840 *out, void *target);
extern void fn_82250C58(Params_823CD840 *params);
extern void fn_823E6F50(Self_823CD840 *self, int a, int b, Params_823CD840 *params);
extern void fn_823EAE70(char *target, int a, int b, Params_823CD840 *params);
extern void fn_823CD8F8(Self_823CD840 *self, int a, int b, Params_823CD840 *params);

static __forceinline Config_823CD840 *GetConfig(void)
{
    if (lbl_832975B0) {
        return lbl_832975B0;
    }
    return fn_82250A18();
}

void fn_823CD840(Self_823CD840 *self, int a, int b)
{
    Params_823CD840 params;
    Sp_823CD840 sp;

    fn_82250C58(&params);
    if (self->pending == 0) {
        fn_823E6F50(self, a, b, &params);
    }
    if (GetConfig()->enabled) {
        if (self->target != 0) {
            fn_823EAE70(fn_822EFBF0(&sp, self->target)->px, a, b, &params);
            if (sp.rep != 0) {
                fn_822315A0(sp.rep);
            }
        }
    } else {
        fn_823CD8F8(self, a, b, &params);
    }
}
