extern void fn_82522A00(void);
extern void fn_827D94D0(void);
extern void fn_827D9510(void);
extern void fn_827D9560(void);
extern void fn_827D95A0(void);
extern void fn_827D95E0(void);
extern char ext_8201B9E0[];
extern char ext_827D983C[];
extern char ext_827D9864[];

const void *const lbl_8201B980[10] = {
    (const void *)fn_82522A00, (const void *)fn_827D94D0,
    (const void *)fn_827D9560, (const void *)fn_827D9510,
    (const void *)fn_827D95A0, (const void *)fn_827D95A0,
    (const void *)fn_827D95E0, (const void *)fn_827D95A0,
    (const void *)fn_827D95E0, 0,
};

const unsigned int sym_8201B9A8[4] = {
    0xFFFFFFFFu, (unsigned int)ext_827D983C,
    0xFFFFFFFFu, (unsigned int)ext_827D9864,
};

const unsigned int sym_8201B9B8[10] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8201B9A8, 0x00000000u,
    0x00000000u, 0x00000005u,
    (unsigned int)ext_8201B9E0, 0x00000000u,
    0x00000001u, 0x00000000u,
};
