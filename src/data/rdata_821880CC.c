extern void _purecall(void);
extern void fn_82D7E470(void);
extern void fn_82D7EA10(void);
extern void fn_82EEAF58(void);
extern void fn_830B3A88(void);
extern void fn_830B3B68(void);
extern void fn_830B4150(void);
extern void fn_830B4828(void);

const void *const lbl_821880CC[4] = {
    (const void *)fn_830B3A88, (const void *)fn_82D7E470,
    (const void *)fn_830B3B68, (const void *)fn_82D7E470,
};

const char sym_821880DC[22] = "HTTP/1.1 100 Continue";

__declspec(align(4)) const void *const lbl_821880F4[7] = {
    (const void *)fn_830B4150, (const void *)fn_830B4828,
    (const void *)fn_82EEAF58, (const void *)fn_82D7EA10,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall,
};

const unsigned char sym_82188110[5] = {
    0x0D, 0x0A, 0x0D, 0x0A, 0x00,
};
