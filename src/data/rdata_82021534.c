extern void _purecall(void);
extern void ext_8286E1E8(void);
extern void fn_8286C970(void);
extern void fn_8286CEC0(void);
extern void fn_8286CEF8(void);
extern void fn_8286CFF8(void);
extern void fn_8286D050(void);
extern void fn_8286D130(void);
extern void fn_8286D478(void);
extern void fn_8286D4E0(void);
extern void fn_8286D580(void);
extern void fn_8286D6C8(void);
extern void fn_8286D788(void);
extern void fn_8286D828(void);
extern void fn_8286D8D0(void);
extern void fn_8286D990(void);
extern char ext_821D2140[];
extern char ext_821D21E0[];
extern char ext_821D2228[];
extern char ext_821D22C8[];

const unsigned char lbl_82021534[4] = {
    0x3F, 0x40, 0x00, 0x00,
};

const unsigned char sym_82021538[4] = {
    0x3F, 0x73, 0x33, 0x33,
};

const unsigned char lbl_8202153C[4] = {
    0x3E, 0x4C, 0xCC, 0xCC,
};

const unsigned char sym_82021540[4] = {
    0x40, 0x80, 0x00, 0x00,
};

const unsigned char sym_82021544[4] = {
    0x3C, 0x23, 0xD7, 0x0A,
};

const unsigned int lbl_82021548[2] = {
    0x3E805220u, (unsigned int)ext_821D2140,
};

const void *const sym_82021550[7] = {
    (const void *)fn_8286CEC0, (const void *)fn_8286CEF8,
    (const void *)fn_8286CFF8, (const void *)fn_8286D130,
    (const void *)fn_8286C970, (const void *)fn_8286D050,
    (const void *)fn_8286D478,
};

const unsigned int lbl_8202156C[2] = {
    0x451C4000u, (unsigned int)ext_821D21E0,
};

const void *const sym_82021574[7] = {
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)fn_8286D4E0,
    (const void *)ext_821D2228,
};

const void *const sym_82021590[6] = {
    (const void *)fn_8286D6C8, (const void *)fn_8286D788,
    (const void *)fn_8286D580, (const void *)fn_8286D828,
    (const void *)fn_8286D8D0, (const void *)fn_8286D990,
};

const unsigned char lbl_820215A8[4] = {
    0x3C, 0x88, 0x88, 0x89,
};

const unsigned char lbl_820215AC[4] = { 0 };

const unsigned int sym_820215B0[9] = {
    0x4E4F2053u, 0x5550504Fu,
    0x52544544u, 0x20494E20u,
    0x46494E41u, 0x4C205245u,
    0x4C454153u, 0x45000000u,
    (unsigned int)ext_821D22C8,
};

const void *const sym_820215D4[1] = {
    (const void *)ext_8286E1E8,
};

const char sym_820215D8[3] = " )";
