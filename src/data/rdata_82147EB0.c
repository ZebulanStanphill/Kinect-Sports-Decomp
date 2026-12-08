extern char ext_820065B0[];
extern char ext_82147DF8[];
extern char ext_82147E04[];
extern char ext_82147E18[];
extern char ext_82147E2C[];
extern char ext_82147E40[];
extern char ext_82147E54[];
extern char ext_82147E68[];
extern char ext_82147E7C[];
extern char ext_82147E98[];

const char sym_82147EB0[22] = "INVALID_WHEEL_COLLIDE";

__declspec(align(4)) const unsigned int lbl_82147EC8[16] = {
    0x00000000u, (unsigned int)sym_82147EB0,
    0x00000001u, (unsigned int)ext_82147E98,
    0x00000002u, (unsigned int)ext_82147E7C,
    0x00000003u, (unsigned int)ext_82147E68,
    0x00000004u, (unsigned int)ext_82147E54,
    0x00000005u, (unsigned int)ext_82147E40,
    0x00000006u, (unsigned int)ext_82147E2C,
    0x00000007u, (unsigned int)ext_82147E18,
};

const unsigned int lbl_82147F08[17] = {
    (unsigned int)ext_82147E04, (unsigned int)lbl_82147EC8,
    0x00000008u, 0x00000000u,
    0x00000000u, (unsigned int)ext_82147DF8,
    0x00000000u, 0x00000000u,
    0x01000000u, 0x00000008u,
    0x00000000u, (unsigned int)ext_820065B0,
    0x00000000u, 0x00000000u,
    0x18040000u, 0x04000009u,
    0x00000000u,
};

const char sym_82147F4C[23] = "hkpVehicleWheelCollide";
