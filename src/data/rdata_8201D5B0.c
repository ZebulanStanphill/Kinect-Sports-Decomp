extern void _purecall(void);
extern void fn_827E4388(void);
extern void fn_827E43F0(void);
extern void fn_827E4410(void);
extern void fn_827E4710(void);
extern char ext_8201D650[];
extern char ext_827E4528[];
extern char ext_827E4550[];

const void *const lbl_8201D5B0[17] = {
    (const void *)fn_827E4388, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall,
};

const void *const lbl_8201D5F4[9] = {
    (const void *)fn_827E4710, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)fn_827E43F0,
    (const void *)fn_827E4410,
};

const unsigned int sym_8201D618[4] = {
    0xFFFFFFFFu, (unsigned int)ext_827E4528,
    0x00000000u, (unsigned int)ext_827E4550,
};

const unsigned int sym_8201D628[10] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8201D618, 0x00000000u,
    0x00000000u, 0x00000004u,
    (unsigned int)ext_8201D650, 0x00000000u,
    0x00000001u, 0x00000000u,
};
