extern char ext_8201AE00[];
extern char ext_827D5DA4[];
extern char ext_827D5DCC[];

const unsigned int sym_8201ADC8[4] = {
    0xFFFFFFFFu, (unsigned int)ext_827D5DA4,
    0x00000000u, (unsigned int)ext_827D5DCC,
};

const unsigned int sym_8201ADD8[10] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8201ADC8, 0x00000000u,
    0x00000000u, 0x00000005u,
    (unsigned int)ext_8201AE00, 0x00000000u,
    0x00000001u, 0x00000000u,
};
