// Kinect Sports retail 4D5308C9, function 0x82FE6E68 (100 bytes).
// Posts message type 0x24 through fn_8300F208 (fn_82FE6A00 family).

typedef struct {
    unsigned short unk0;
    unsigned short type;
    int handle;
    unsigned value;
    unsigned lo, hi;
    unsigned unk14;
    unsigned unk18;
    unsigned first;
    unsigned second;
    unsigned flag;
    unsigned char reserved[0x10];
} Message_82FE6E68;

extern unsigned fn_8300F200(void);
extern void fn_8300F208(unsigned, Message_82FE6E68 *, unsigned short);
extern unsigned lbl_832642E4;

void fn_82FE6E68(unsigned a, unsigned b, unsigned c)
{
    Message_82FE6E68 m;
    unsigned short id;
    m.unk14 = 0;
    m.type = 0x24;
    m.flag = 1;
    m.handle = -1;
    m.lo = 0; m.hi = 0;
    m.value = c;
    m.first = a;
    m.second = b;
    id = fn_8300F200();
    fn_8300F208(lbl_832642E4, &m, id);
}
