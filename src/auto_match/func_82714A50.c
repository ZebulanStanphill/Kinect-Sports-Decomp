typedef struct Cxform_82714A50 {
    float m[4][2];                 /* [channel][mult, add] */
} Cxform_82714A50;

typedef struct Character_82714A50 {
    int vt;
    int refCount;                  /* 0x04 */
    char pad08[0x1c];
    Cxform_82714A50 cxform;        /* 0x24 */
} Character_82714A50;

typedef struct Fn_82714A50 {
    int pad0;
    void *result;                  /* 0x04 */
    unsigned int thisPtr;          /* 0x08 */
} Fn_82714A50;

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern unsigned char fn_82695468(Fn_82714A50 *fn, int type);
extern void fn_826954C0(Fn_82714A50 *fn, const char *name, int a, int b);
extern void fn_8269CEE0(Character_82714A50 **out, void *handle);
extern void fn_8267C498(void *p);
extern void fn_8269A1F0(void *result, int value);

void fn_82714A50(Fn_82714A50 *fn)
{
    unsigned int object;
    Character_82714A50 *ch;
    Cxform_82714A50 cx;

    if (!fn_82695468(fn, 0x15)) {
        fn_826954C0(fn, "Color", 0, 0);
        return;
    }
    if (fn->thisPtr != 0) object = fn->thisPtr - 0x10; else object = 0;
    if (object == 0) return;
    {
        Character_82714A50 *tmp;
        fn_8269CEE0(&tmp, (void *)(object + 0x30));
        ch = tmp;
    }
    if (ch == 0) return;
    ch->refCount++;
    fn_8267C498(ch);
    cx = ch->cxform;
    fn_8269A1F0(fn->result, (((unsigned int)cx.m[0][1] & 0xff) << 16) | (((unsigned int)cx.m[1][1] & 0xff) << 8) | ((unsigned int)cx.m[2][1] & 0xff));
    fn_8267C498(ch);
}
