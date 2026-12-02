#include "xdk/vectorintrinsics.h"

typedef struct Self_823CE4E0 Self_823CE4E0;

typedef struct Data_823CE4E0 {
    __vector4 v[9];
} Data_823CE4E0;

typedef struct Method_823CE4E0 {
    void (*fn)(void);
    int adjust;
} Method_823CE4E0;

typedef struct Bind_823CE4E0 {
    Method_823CE4E0 method;
    Self_823CE4E0 *obj;
    Data_823CE4E0 data;
} Bind_823CE4E0;

typedef struct Func_823CE4E0 {
    int words[6];
} Func_823CE4E0;

typedef struct Sp_823CE4E0 {
    void *px;
    void *rep;
} Sp_823CE4E0;

struct Self_823CE4E0 {
    char pad0[0x84];
    void *target;
    char pad88[0xb78 - 0x88];
    int callbacks;
};

typedef struct Cfg_823CE4E0 {
    int pad0;
    unsigned char enabled;
} Cfg_823CE4E0;

extern void fn_822315A0(void *rep);
extern Cfg_823CE4E0 *fn_82250A18(void);
extern void fn_82250D78(Data_823CE4E0 *data);
extern void fn_8227CB30(int *list, Func_823CE4E0 *f);
extern Sp_823CE4E0 *fn_822EFBF0(Sp_823CE4E0 *out, void *target);
extern void fn_82359C18(Func_823CE4E0 *f);
extern void fn_823CE680(void);
extern Func_823CE4E0 *fn_823D1E30(Func_823CE4E0 *out, Bind_823CE4E0 b);
extern void fn_823E3D08(Self_823CE4E0 *self, int kind, Data_823CE4E0 *data, __vector4 v);
extern void fn_823EAB88(void *px, Data_823CE4E0 *data);
extern Cfg_823CE4E0 *lbl_832975B0;

void fn_823CE4E0(Self_823CE4E0 *self, int kind, __vector4 v)
{
    Data_823CE4E0 data;
    Cfg_823CE4E0 *cfg;
    Sp_823CE4E0 sp;
    fn_82250D78(&data);
    fn_823E3D08(self, kind, &data, v);
    cfg = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
    if (cfg->enabled != 0) {
        void *target = self->target;
        if (target != 0) {
            Func_823CE4E0 f;
            Func_823CE4E0 *pf;
            Bind_823CE4E0 b;
            Method_823CE4E0 m;
            b.obj = self;
            m.adjust = 0;
            m.fn = fn_823CE680;
            b.method = m;
            b.data = data;
            pf = fn_823D1E30(&f, b);
            fn_8227CB30(&self->callbacks, pf);
            fn_82359C18(pf);
            fn_823EAB88(fn_822EFBF0(&sp, target)->px, &data);
            if (sp.rep != 0)
                fn_822315A0(sp.rep);
        }
    } else {
        Func_823CE4E0 f;
        Func_823CE4E0 *pf;
        Bind_823CE4E0 b;
        Method_823CE4E0 m;
        b.obj = self;
        m.adjust = 0;
        m.fn = fn_823CE680;
        b.method = m;
        b.data = data;
        pf = fn_823D1E30(&f, b);
        fn_8227CB30(&self->callbacks, pf);
        fn_82359C18(pf);
    }
}
