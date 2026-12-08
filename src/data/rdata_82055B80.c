extern char d3dx_extra_blbits[];
extern char d3dx_extra_dbits[];
extern char d3dx_extra_lbits[];
extern char d3dx_static_dtree[];
extern char d3dx_static_ltree[];
extern char ext_820189C4[];
extern char ext_820189DC[];
extern char ext_820189EC[];
extern char ext_82018A00[];
extern char ext_82018A0C[];
extern char ext_82018A1C[];
extern char ext_82018A28[];
extern char ext_82018A34[];
extern char lbl_82196582[];

const unsigned int d3dx_static_l_desc[5] = {
    (unsigned int)d3dx_static_ltree, (unsigned int)d3dx_extra_lbits,
    0x00000101u, 0x0000011Eu,
    0x0000000Fu,
};

const unsigned int d3dx_static_d_desc[5] = {
    (unsigned int)d3dx_static_dtree, (unsigned int)d3dx_extra_dbits,
    0x00000000u, 0x0000001Eu,
    0x0000000Fu,
};

const unsigned int d3dx_static_bl_desc[5] = {
    0x00000000u, (unsigned int)d3dx_extra_blbits,
    0x00000000u, 0x00000013u,
    0x00000007u,
};

const void *const d3dx_z_errmsg[11] = {
    (const void *)ext_82018A34, (const void *)ext_82018A28,
    (const void *)lbl_82196582, (const void *)ext_82018A1C,
    (const void *)ext_82018A0C, (const void *)ext_82018A00,
    (const void *)ext_820189EC, (const void *)ext_820189DC,
    (const void *)ext_820189C4, (const void *)lbl_82196582,
    0,
};
