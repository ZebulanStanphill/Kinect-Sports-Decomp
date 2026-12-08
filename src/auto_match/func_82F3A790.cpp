struct SubBase_82F3A790 {
    void *items;            /* 0x00 */
    int count;              /* 0x04 */
    int pad08[2];           /* 0x08 */
    short c;                /* 0x10 */
    char d;                 /* 0x12 */
    char pad13;             /* 0x13 */
    int pad14[40];          /* 0x14 */
    __forceinline SubBase_82F3A790() : items(0), count(0), c(0), d(0) {}
};                          /* 0xb4 */

struct Sub_82F3A790 : SubBase_82F3A790 {
    int e;                  /* 0xb8 */
    int f;                  /* 0xbc */
    __forceinline Sub_82F3A790() : e(0), f(0) {}
    virtual ~Sub_82F3A790();
};                          /* 0xc0 */

struct Slot_82F3A790 {
    int pad00[5];           /* 0x00 */
    Sub_82F3A790 sub;       /* 0x14 */
    int padd4[2];           /* 0xd4 */
};                          /* 0xdc */

struct Table_82F3A790 {
    void *items;                /* 0x004 */
    int count;                  /* 0x008 */
    int pad0c[5];               /* 0x00c */
    Sub_82F3A790 sub;           /* 0x020 */
    int pade0[2];               /* 0x0e0 */
    short xe8;                  /* 0x0e8 */
    char xea;                   /* 0x0ea */
    char padeb;                 /* 0x0eb */
    Slot_82F3A790 slots[20];    /* 0x0ec */
    int x121c;                  /* 0x121c */
    Table_82F3A790();
    virtual ~Table_82F3A790();
};

Table_82F3A790::Table_82F3A790()
{
    items = 0;
    count = 0;
    xe8 = 0;
    xea = 0;
    x121c = 0;
}
