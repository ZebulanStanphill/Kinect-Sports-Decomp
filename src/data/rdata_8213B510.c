extern char ext_8213B3E0[];
extern char ext_8213B3E8[];
extern char ext_8213B3F0[];
extern char ext_8213B4F8[];
extern char ext_8213B504[];
extern char lbl_8323DAE0[];
extern char lbl_8323DBD0[];
extern char lbl_8323DC30[];

const char sym_8213B510[20] = "AXIS_PERP_TO_AXLE_2";

const char sym_8213B524[20] = "AXIS_PERP_TO_AXLE_1";

const unsigned int lbl_8213B538[6] = {
    0x00000000u, (unsigned int)ext_8213B3F0,
    0x00000001u, (unsigned int)sym_8213B524,
    0x00000002u, (unsigned int)sym_8213B510,
};

const unsigned int lbl_8213B550[24] = {
    (unsigned int)ext_8213B3E8, (unsigned int)lbl_8213B538,
    0x00000003u, 0x00000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_8213B504, (unsigned int)lbl_8323DAE0,
    0x00000000u, 0x19000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_8213B4F8, (unsigned int)lbl_8323DC30,
    0x00000000u, 0x19000000u,
    0x00000070u, 0x00000000u,
    (unsigned int)ext_8213B3E0, (unsigned int)lbl_8323DBD0,
    0x00000000u, 0x19000000u,
    0x00000080u, 0x00000000u,
};
