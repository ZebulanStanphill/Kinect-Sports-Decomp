struct Sub_82F3A790;
struct Table_82F3A790;
extern "C" void fn_82EE3128(Sub_82F3A790 *self, int keep);
extern "C" void fn_82F39A58(Table_82F3A790 *self, int keep);

struct Sub_82F3A790 {
    void *items;   /* 0x04 */
    int pad08[46]; /* 0x08 */
    virtual ~Sub_82F3A790();
}; /* 0xc0 */

__forceinline Sub_82F3A790::~Sub_82F3A790()
{
    if (items == 0)
        fn_82EE3128(this, 0);
}

struct Slot_82F3A790 {
    int pad00[5];     /* 0x00 */
    Sub_82F3A790 sub; /* 0x14 */
    int padd4[2];     /* 0xd4 */
}; /* 0xdc */

struct Table_82F3A790 {
    void *items;             /* 0x004 */
    int pad08[6];            /* 0x008 */
    Sub_82F3A790 sub;        /* 0x020 */
    int pade0[3];            /* 0x0e0 */
    Slot_82F3A790 slots[20]; /* 0x0ec */
    int x121c;               /* 0x121c */
    virtual ~Table_82F3A790();
};

Table_82F3A790::~Table_82F3A790()
{
    if (items == 0)
        fn_82F39A58(this, 0);
}
