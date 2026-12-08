extern char ext_821318E0[];
extern char ext_821353DC[];
extern char ext_82139F30[];
extern char ext_8213B3E8[];
extern char ext_8213C044[];
extern char ext_8213C050[];
extern char ext_821D8160[];
extern char lbl_8323D340[];
extern char lbl_8323DA80[];
extern char lbl_8323DB40[];
extern char lbl_8323DBA0[];
extern char lbl_8323DC00[];
extern char lbl_8323DD50[];
extern char lbl_8323DD80[];

const char sym_8213C058[5] = "lin0";

__declspec(align(4)) const char sym_8213C060[4] = "ang";

const char sym_8213C064[6] = "motor";

__declspec(align(4)) const char sym_8213C06C[19] = "AXIS_PERP_TO_SHAFT";

__declspec(align(2)) const char sym_8213C080[11] = "AXIS_SHAFT";

__declspec(align(8)) const unsigned int lbl_8213C090[4] = {
    0x00000000u, (unsigned int)sym_8213C080,
    0x00000001u, (unsigned int)sym_8213C06C,
};

const unsigned int lbl_8213C0A0[48] = {
    (unsigned int)ext_8213B3E8, (unsigned int)lbl_8213C090,
    0x00000002u, 0x00000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_821353DC, (unsigned int)lbl_8323DA80,
    0x00000000u, 0x19000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)sym_8213C064, (unsigned int)lbl_8323DD80,
    0x00000000u, 0x19000000u,
    0x00000090u, 0x00000000u,
    (unsigned int)ext_821318E0, (unsigned int)lbl_8323DD50,
    0x00000000u, 0x19000000u,
    0x000000A0u, 0x00000000u,
    (unsigned int)sym_8213C060, (unsigned int)lbl_8323DC00,
    0x00000000u, 0x19000000u,
    0x000000A8u, 0x00000000u,
    (unsigned int)sym_8213C058, (unsigned int)lbl_8323DB40,
    0x00000000u, 0x19000000u,
    0x000000ACu, 0x00000000u,
    (unsigned int)ext_8213C050, (unsigned int)lbl_8323DB40,
    0x00000000u, 0x19000000u,
    0x000000B0u, 0x00000000u,
    (unsigned int)ext_8213C044, (unsigned int)lbl_8323DBA0,
    0x00000000u, 0x19000000u,
    0x000000B4u, 0x00000000u,
};

const unsigned int lbl_8213C160[7] = {
    (unsigned int)ext_82139F30, (unsigned int)lbl_8323D340,
    0x00000000u, 0x19000000u,
    0x01000010u, 0x00000000u,
    (unsigned int)ext_821D8160,
};
