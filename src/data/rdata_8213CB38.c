extern char ext_82139F30[];
extern char ext_82139F44[];
extern char ext_8213A034[];
extern char ext_8213A038[];
extern char ext_8213A040[];
extern char ext_8213A044[];
extern char ext_8213A04C[];
extern char ext_8213A058[];
extern char ext_8213CB28[];
extern char lbl_8323D660[];
extern char lbl_8323D9C0[];
extern char lbl_8323DA50[];
extern char lbl_8323DAB0[];

const unsigned int lbl_8213CB38[18] = {
    (unsigned int)ext_8213A058, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)ext_8213A04C, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_8213CB28, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000020u, 0x00000000u,
};

const unsigned int lbl_8213CB80[30] = {
    (unsigned int)ext_82139F30, (unsigned int)lbl_8323D9C0,
    0x00000000u, 0x19000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_8213A044, (unsigned int)lbl_8323D660,
    0x00000000u, 0x16190000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_8213A040, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000024u, 0x00000000u,
    (unsigned int)ext_8213A038, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000028u, 0x00000000u,
    (unsigned int)ext_8213A034, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x0000002Cu, 0x00000000u,
};

const unsigned char sym_8213CBF8[40] = {
    0x68, 0x6B, 0x70, 0x53, 0x74, 0x69, 0x66, 0x66, 0x53, 0x70, 0x72, 0x69,
    0x6E, 0x67, 0x43, 0x68, 0x61, 0x69, 0x6E, 0x44, 0x61, 0x74, 0x61, 0x43,
    0x6F, 0x6E, 0x73, 0x74, 0x72, 0x61, 0x69, 0x6E, 0x74, 0x49, 0x6E, 0x66,
    0x6F, 0x00, 0x00, 0x00,
};

const char sym_8213CC20[24] = "hkpStiffSpringChainData";

const unsigned char sym_8213CC38[8] = {
    0x73, 0x70, 0x72, 0x69, 0x6E, 0x67, 0x00, 0x00,
};

const unsigned int lbl_8213CC40[12] = {
    (unsigned int)ext_82139F44, (unsigned int)lbl_8323DAB0,
    0x00000000u, 0x19000000u,
    0x00000000u, 0x00000000u,
    (unsigned int)sym_8213CC38, (unsigned int)lbl_8323DA50,
    0x00000000u, 0x19000000u,
    0x00000030u, 0x00000000u,
};
