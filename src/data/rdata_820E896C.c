extern void _purecall(void);
extern void fn_82BE2C00(void);
extern void fn_82D7EA10(void);

const char sym_820E896C[13] = "CMassiveTime";

__declspec(align(4)) const char sym_820E897C[6] = "CFlag";

__declspec(align(4)) const void *const lbl_820E8984[3] = {
    (const void *)fn_82D7EA10, (const void *)_purecall,
    (const void *)_purecall,
};

const void *const lbl_820E8990[1] = {
    (const void *)fn_82BE2C00,
};
