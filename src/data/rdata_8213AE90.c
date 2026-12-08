extern char ext_8213A810[];
extern char ext_8213AD64[];
extern char ext_8213AD78[];
extern char ext_8213AD84[];
extern char ext_8213AD94[];
extern char ext_8213ADA8[];
extern char ext_8213ADB4[];
extern char ext_8213ADC0[];
extern char ext_8213ADCC[];
extern char ext_8213ADD4[];
extern char ext_8213ADF4[];
extern char ext_8213AE1C[];
extern char ext_8213AE3C[];
extern char ext_8213AE5C[];
extern char ext_8213AE7C[];
extern char lbl_82011754[];
extern char lbl_82012158[];
extern char lbl_8323ADD8[];
extern char lbl_8323CEA0[];

const unsigned int lbl_8213AE90[10] = {
    0x00000000u, (unsigned int)ext_8213AE7C,
    0x00000001u, (unsigned int)ext_8213AE5C,
    0x00000002u, (unsigned int)ext_8213AE3C,
    0x00000004u, (unsigned int)ext_8213AE1C,
    0x00000003u, (unsigned int)ext_8213ADF4,
};

const unsigned int lbl_8213AEB8[5] = {
    (unsigned int)ext_8213ADD4, (unsigned int)lbl_8213AE90,
    0x00000005u, 0x00000000u,
    0x00000000u,
};

const void *const lbl_8213AECC[1] = {
    (const void *)ext_8213AD78,
};

const unsigned int lbl_8213AED0[18] = {
    (unsigned int)lbl_82012158, 0x00000000u,
    0x00000000u, 0x14000000u,
    0x04000000u, 0x00000000u,
    (unsigned int)lbl_82011754, 0x00000000u,
    0x00000000u, 0x06000000u,
    0x00000004u, 0x00000000u,
    (unsigned int)ext_8213A810, 0x00000000u,
    0x00000000u, 0x06000000u,
    0x00000006u, 0x00000000u,
};

const unsigned int lbl_8213AF18[24] = {
    (unsigned int)ext_8213ADCC, 0x00000000u,
    0x00000000u, 0x14000000u,
    0x04000000u, 0x00000000u,
    (unsigned int)ext_8213ADC0, 0x00000000u,
    0x00000000u, 0x06000000u,
    0x04000004u, 0x00000000u,
    (unsigned int)ext_8213ADB4, 0x00000000u,
    0x00000000u, 0x04000000u,
    0x00000006u, 0x00000000u,
    (unsigned int)ext_8213ADA8, 0x00000000u,
    0x00000000u, 0x04000000u,
    0x00000007u, 0x00000000u,
};

const unsigned int lbl_8213AF78[12] = {
    (unsigned int)ext_8213AD94, (unsigned int)lbl_8323CEA0,
    0x00000000u, 0x19000000u,
    0x04000000u, 0x00000000u,
    (unsigned int)ext_8213AD84, (unsigned int)lbl_8323CEA0,
    0x00000000u, 0x19000000u,
    0x04000008u, 0x00000000u,
};

const void *const lbl_8213AFA8[3] = {
    (const void *)ext_8213AD64, (const void *)lbl_8213AECC,
    (const void *)lbl_8323ADD8,
};
