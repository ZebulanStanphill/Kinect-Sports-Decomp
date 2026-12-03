extern int fn_8300F118(void);
extern int fn_8300F208(unsigned int queue, void *msg, unsigned short size);
extern unsigned int lbl_832642E4;

typedef struct {
    unsigned short f0;
    unsigned short type;
    unsigned int handle;
    unsigned int value;
    unsigned char pad[0x24];
} Msg_82FE7078;

int fn_82FE7078(unsigned int handle)
{
    Msg_82FE7078 m;

    if (handle == 0 || handle == 0xffffffff) {
        return 2;
    }
    m.type = 6;
    m.handle = handle;
    m.value = 0;
    return fn_8300F208(lbl_832642E4, &m, fn_8300F118());
}
