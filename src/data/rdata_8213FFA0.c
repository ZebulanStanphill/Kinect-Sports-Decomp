extern char ext_8213662C[];
extern char ext_82136640[];
extern char ext_8213664C[];
extern char ext_8213A040[];
extern char ext_8213F030[];
extern char ext_8213F03C[];
extern char ext_8213F04C[];
extern char ext_8213F05C[];
extern char ext_8213F064[];
extern char ext_8213F06C[];
extern char ext_8213F07C[];
extern char ext_8213F090[];
extern char ext_8213F0A0[];
extern char ext_8213F0AC[];
extern char ext_8213F0C0[];
extern char lbl_8323D960[];

const unsigned int lbl_8213FFA0[24] = {
    (unsigned int)ext_8213F0C0, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_8213F0AC, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_8213F0A0, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000030u, 0x00000000u,
    (unsigned int)ext_8213F090, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000034u, 0x00000000u,
};

const unsigned int lbl_82140000[24] = {
    (unsigned int)ext_8213F07C, 0x00000000u,
    0x00000000u, 0x06000000u,
    0x01000010u, 0x00000000u,
    (unsigned int)ext_82136640, 0x00000000u,
    0x00000000u, 0x06000000u,
    0x00000012u, 0x00000000u,
    (unsigned int)ext_8213664C, (unsigned int)lbl_8323D960,
    0x00000000u, 0x14190000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_8213662C, 0x00000000u,
    0x00000000u, 0x08000002u,
    0x00000018u, 0x00000000u,
};

const unsigned int lbl_82140060[12] = {
    (unsigned int)ext_8213A040, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_8213F06C, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000024u, 0x00000000u,
};

const unsigned int lbl_82140090[12] = {
    (unsigned int)ext_8213F064, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_8213F05C, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000030u, 0x00000000u,
};

const unsigned int lbl_821400C0[12] = {
    (unsigned int)ext_8213F04C, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_8213F03C, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000030u, 0x00000000u,
};

const unsigned int lbl_821400F0[6] = {
    (unsigned int)ext_8213F030, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000020u, 0x00000000u,
};

const char sym_82140108[18] = "hkpConstraintAtom";

__declspec(align(4)) const char sym_8214011C[24] = "hkpBridgeConstraintAtom";

const char sym_82140134[15] = "hkpBridgeAtoms";

__declspec(align(2)) const char sym_82140144[31] = "hkpSimpleContactConstraintAtom";

__declspec(align(2)) const char sym_82140164[28] = "hkpBallSocketConstraintAtom";

const char sym_82140180[29] = "hkpStiffSpringConstraintAtom";

__declspec(align(4)) const char sym_821401A0[36] = "hkpSetLocalTransformsConstraintAtom";

const char sym_821401C4[38] = "hkpSetLocalTranslationsConstraintAtom";

__declspec(align(4)) const char sym_821401EC[35] = "hkpSetLocalRotationsConstraintAtom";

__declspec(align(2)) const char sym_82140210[32] = "hkpOverwritePivotConstraintAtom";

const char sym_82140230[21] = "hkpLinConstraintAtom";

__declspec(align(4)) const char sym_82140248[25] = "hkpLinSoftConstraintAtom";

__declspec(align(4)) const char sym_82140264[26] = "hkpLinLimitConstraintAtom";
