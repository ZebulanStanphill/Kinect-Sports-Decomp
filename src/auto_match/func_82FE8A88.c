typedef struct Message_82FE8A88 {
    unsigned char pad0[2];
    unsigned short type;
    unsigned int handle;
    unsigned int value;
    unsigned int param;
    unsigned int rest[8];
} Message_82FE8A88;

extern unsigned int lbl_832642E4;
extern unsigned int fn_82FE8948(unsigned int id);
extern unsigned int fn_8300F0F8(void);
extern unsigned int fn_8300F208(unsigned int ctx, Message_82FE8A88 *msg, unsigned short size);

unsigned int fn_82FE8A88(unsigned int id, float value, unsigned int param)
{
    Message_82FE8A88 msg;
    unsigned int handle;

    union {
        float f;
        unsigned int u;
    } bits;

    handle = fn_82FE8948(id);
    if (handle == 0) {
        return 0xf;
    }
    bits.f = value;
    msg.type = 2;
    msg.value = bits.u;
    msg.param = param;
    msg.handle = handle;
    return fn_8300F208(lbl_832642E4, &msg, (unsigned short)fn_8300F0F8());
}
