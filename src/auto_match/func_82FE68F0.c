typedef struct Msg_82FE68F0 {
    unsigned short hdr;
    unsigned short type;
    unsigned int value;
    unsigned char data[24];
    unsigned char flag;
    unsigned char hasData;
    unsigned char pad[14];
} Msg_82FE68F0;

void *memcpy(void *dst, const void *src, unsigned int n);
extern int fn_8300F148(void);
extern void fn_8300F208(unsigned int handle, void *msg, unsigned short id);
extern unsigned int lbl_832642E4;

void fn_82FE68F0(unsigned int value, unsigned char flag, const void *data)
{
    Msg_82FE68F0 msg;

    msg.type = 0xc;
    msg.value = value;
    msg.flag = flag;
    if (data != 0) {
        msg.hasData = 1;
        memcpy(msg.data, data, 0x18);
    } else {
        msg.hasData = 0;
    }
    fn_8300F208(lbl_832642E4, &msg, (unsigned short)fn_8300F148());
}
