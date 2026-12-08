extern void _purecall(void);
extern void fn_827E28B0(void);
extern char ext_8201D148[];
extern char ext_827E2884[];

const void *const lbl_8201D108[4] = {
    (const void *)fn_827E28B0, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
};

const unsigned int sym_8201D118[2] = {
    0xFFFFFFFFu, (unsigned int)ext_827E2884,
};

const unsigned int sym_8201D120[10] = {
    0x19930522u, 0x00000001u,
    (unsigned int)sym_8201D118, 0x00000000u,
    0x00000000u, 0x00000003u,
    (unsigned int)ext_8201D148, 0x00000000u,
    0x00000001u, 0x00000000u,
};
