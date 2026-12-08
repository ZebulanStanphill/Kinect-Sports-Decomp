extern char ext_82139F30[];
extern char ext_8213A034[];
extern char ext_8213A038[];
extern char ext_8213A040[];
extern char ext_8213A044[];
extern char ext_8213A04C[];
extern char ext_8213A058[];
extern char ext_8213CB28[];
extern char lbl_8323D660[];
extern char lbl_8323D9C0[];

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

const char sym_8213CBF8[38] = "hkpStiffSpringChainDataConstraintInfo";

__declspec(align(4)) const char sym_8213CC20[24] = "hkpStiffSpringChainData";
