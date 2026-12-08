extern void _purecall(void);
extern void ext_8288C110(void);
extern void fn_8225AE28(void);
extern void fn_8225AF08(void);
extern void fn_8242A0E0(void);
extern void fn_828A1EC0(void);
extern void fn_828AC0F8(void);
extern void fn_828B6738(void);
extern void fn_828DF6C8(void);
extern void fn_828E3828(void);
extern void fn_828E5EE0(void);
extern void fn_828E5EF8(void);
extern void fn_828E60C0(void);
extern void fn_828E62A0(void);
extern void fn_828E62C8(void);
extern void fn_828E6D90(void);
extern void fn_828E7670(void);
extern void fn_82D7E470(void);
extern void fn_82DAB6E8(void);

const void *const lbl_8202740C[6] = {
    (const void *)fn_828AC0F8, (const void *)fn_8242A0E0,
    (const void *)fn_8225AF08, (const void *)fn_8225AE28,
    (const void *)fn_828E5EE0, (const void *)fn_828E5EF8,
};

const void *const lbl_82027424[4] = {
    (const void *)fn_828E60C0, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
};

const void *const lbl_82027434[4] = {
    (const void *)fn_828E62A0, (const void *)fn_828B6738,
    (const void *)ext_8288C110, (const void *)fn_82D7E470,
};

const void *const lbl_82027444[4] = {
    (const void *)fn_828A1EC0, (const void *)fn_828E62C8,
    (const void *)fn_82DAB6E8, (const void *)fn_82D7E470,
};

const void *const lbl_82027454[8] = {
    (const void *)_purecall, (const void *)fn_828E6D90,
    (const void *)fn_828E3828, (const void *)fn_828DF6C8,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)fn_828E7670, (const void *)_purecall,
};
