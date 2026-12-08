extern void fn_8235A780(void);
extern void fn_8236D750(void);
extern void fn_8236D758(void);
extern void fn_82403A38(void);
extern void fn_82403AC0(void);
extern void fn_82403AD0(void);
extern void fn_82403B48(void);
extern void fn_82403B58(void);
extern void fn_82458728(void);

const void *const lbl_821B7B5C[6] = {
    (const void *)fn_82403A38, (const void *)fn_82458728,
    (const void *)fn_82403AC0, (const void *)fn_8235A780,
    (const void *)fn_8236D758, (const void *)fn_8236D750,
};

const void *const lbl_821B7B74[6] = {
    (const void *)fn_82403AD0, (const void *)fn_82403B48,
    (const void *)fn_82403B58, (const void *)fn_8235A780,
    (const void *)fn_8236D758, (const void *)fn_8236D750,
};

const char sym_821B7B8C[24] = "Boxing State Controller";

const unsigned char sym_821B7BA4[20] = {
    0x4C, 0x61, 0x73, 0x74, 0x20, 0x52, 0x6F, 0x75, 0x6E, 0x64, 0x20, 0x45,
    0x6E, 0x64, 0x65, 0x64, 0x00, 0x00, 0x00, 0x00,
};

const char sym_821B7BB8[16] = "Red Player Wins";

const char sym_821B7BC8[25] = "Judges Show Winner First";

__declspec(align(4)) const char sym_821B7BE4[21] = "Last Round Ended ACK";
