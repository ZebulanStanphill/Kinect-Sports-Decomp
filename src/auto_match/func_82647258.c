typedef struct Device_82647258 {
    char pad0[0x20];
    unsigned __int64 dirty;          /* 0x20 */
    char pad28[8];
    unsigned int *cur;               /* 0x30 */
    char pad34[4];
    unsigned int *limit;             /* 0x38 */
    char pad3c[0x2abf - 0x3c];
    unsigned char flags2abf;         /* 0x2abf */
    unsigned char flags2ac0;         /* 0x2ac0 */
} Device_82647258;

extern unsigned int *fn_82645110(Device_82647258 *device);
extern unsigned int *fn_82645110(Device_82647258 *device);
static __forceinline void ClearDirty(unsigned __int64 *p, unsigned __int64 m) { *p &= m; }
static __forceinline void ClearBits(unsigned char *p, unsigned char m) { *p &= m; }

void fn_82647258(Device_82647258 *device)
{
    unsigned int *p = device->cur;
    unsigned int predicated;
    if (p > device->limit)
        p = fn_82645110(device);
    predicated = device->flags2ac0 & 0x40;
    *++p = 0x5c8;
    *++p = 0x20000;
    if (predicated) {
        *++p = 0xe00;
        *++p = 1;
        *++p = 0xe40;
        *++p = 1;
    }
    { unsigned int **pCur = &device->cur; *pCur = p; }
    device->flags2abf &= ~3;
    device->flags2ac0 &= 0x3f;
    ClearDirty(&device->dirty, 0x3fffffffffffffffULL);
}
