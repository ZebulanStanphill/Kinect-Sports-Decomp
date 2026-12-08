extern void _purecall(void);
extern void fn_827D9890(void);
extern void fn_827D9940(void);
extern void fn_827D9948(void);
extern void fn_827D9950(void);
extern void fn_827D9958(void);
extern void fn_827D9960(void);
extern void fn_827D9970(void);
extern void fn_827D9CD0(void);
extern void fn_82BA02A8(void);
extern void fn_82D7E470(void);
extern char ext_8201BAB0[];
extern char ext_827D9A30[];
extern char ext_827D9A5C[];

const void *const lbl_8201BA08[2] = {
    (const void *)fn_827D9890, 0,
};

const void *const lbl_8201BA10[26] = {
    (const void *)fn_827D9CD0, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)fn_82BA02A8, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)fn_827D9960, (const void *)_purecall,
    (const void *)_purecall, (const void *)fn_82BA02A8,
    (const void *)_purecall, (const void *)fn_82BA02A8,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82BA02A8, (const void *)fn_827D9940,
    (const void *)fn_827D9948, (const void *)fn_827D9950,
    (const void *)fn_827D9958, (const void *)_purecall,
    (const void *)fn_82D7E470, (const void *)fn_827D9970,
};

const unsigned int sym_8201BA78[4] = {
    0xFFFFFFFFu, (unsigned int)ext_827D9A30,
    0x00000000u, (unsigned int)ext_827D9A5C,
};

const unsigned int sym_8201BA88[10] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8201BA78, 0x00000000u,
    0x00000000u, 0x00000001u,
    (unsigned int)ext_8201BAB0, 0x00000000u,
    0x00000001u, 0x00000000u,
};
