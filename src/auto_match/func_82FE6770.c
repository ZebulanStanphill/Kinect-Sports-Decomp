extern int fn_8300F1E8(void);
extern int fn_8300F208(unsigned int queue, void *msg, unsigned short size);
extern unsigned int lbl_832642E4;

/* The message is packed: the float field is stored through an integer
   register (stfs/lwz/stw), as the compiler does for an unaligned float. */
#pragma pack(push, 1)

typedef struct {
    unsigned short f0;
    unsigned short type;
    unsigned int id;
    float value;
    unsigned char pad[0x24];
} Msg_82FE6770;

#pragma pack(pop)

int fn_82FE6770(unsigned int id, float value)
{
    Msg_82FE6770 m;

    if (value <= 0.0f) {
        return 0x1f;
    }
    m.type = 0x20;
    m.id = id;
    m.value = value;
    return fn_8300F208(lbl_832642E4, &m, fn_8300F1E8());
}
