typedef struct Entry_82A82458 {
    unsigned short stream, offset;
    unsigned int type;
    unsigned char method, usage, index, pad;
} Entry_82A82458;

typedef struct Program_82A82458 {
    void *declaration, *vertex, *extra, *pixel;
} Program_82A82458;

typedef struct Lock_82A82458 {
    int pitch;
    void *bits;
} Lock_82A82458;

extern unsigned char lbl_83223458;
extern Program_82A82458 lbl_83223460[4];
extern void *lbl_832234A0;
extern const unsigned char lbl_820AA9B0[], lbl_820AC4E8[];
extern void *memset(void *, int, unsigned int);
extern void *fn_82631BF8(Entry_82A82458 *);
extern void *fn_82631830(const void *);
extern void *fn_82631488(const void *);
extern void *fn_8263C7F0(int, int, int, int, int, int, int, int);
extern void fn_8263C7D8(void *, int, Lock_82A82458 *, void *, int);
extern void fn_82A98CB8(void *, int, int, void *, const void *, int, void *, int);
extern void fn_8263C620(void *, int);
extern void fn_8262FE50(void *);
extern void fn_8262FEC8(void *);

static __forceinline int creationResult(void *resource)
{
    return (resource == 0) ? 0x8007000e : 0;
}

int fn_82A82458(void)
{
    Lock_82A82458 lock;
    Entry_82A82458 entry0, entry1, entry2, entry3;
    void *decl0, *decl1, *decl2, *decl3;
    void *vs0, *vs1, *vs2, *vs3;
    void *ps0, *ps1, *ps2, *ps3;
    if (lbl_83223458)
        return 0x8000ffff;
    memset(lbl_83223460, 0, sizeof(lbl_83223460));
    entry0.offset = 0;
    entry0.method = 0;
    entry0.usage = 0;
    entry0.index = 0;
    entry1.offset = 0;
    entry1.method = 0;
    entry1.usage = 0;
    entry1.index = 0;
    entry2.offset = 0;
    entry2.method = 0;
    entry2.usage = 0;
    entry2.index = 0;
    entry3.offset = 0;
    entry3.method = 0;
    entry3.usage = 0;
    entry3.index = 0;
    entry0.stream = 255;
    entry0.type = 0xffffffff;
    entry1.stream = 255;
    entry1.type = 0xffffffff;
    entry2.stream = 255;
    entry2.type = 0xffffffff;
    entry3.stream = 255;
    entry3.type = 0xffffffff;
    decl0 = 0;
    decl1 = 0;
    decl2 = 0;
    decl3 = 0;
    vs0 = 0;
    vs1 = 0;
    vs2 = 0;
    vs3 = 0;
    ps0 = 0;
    ps1 = 0;
    ps2 = 0;
    ps3 = 0;
    decl0 = fn_82631BF8(&entry0);
    if (creationResult(decl0) < 0)
        goto cleanup;
    decl1 = fn_82631BF8(&entry1);
    if (creationResult(decl1) < 0)
        goto cleanup;
    decl2 = fn_82631BF8(&entry2);
    if (creationResult(decl2) < 0)
        goto cleanup;
    decl3 = fn_82631BF8(&entry3);
    if (creationResult(decl3) < 0)
        goto cleanup;
    vs0 = fn_82631830(lbl_820AA9B0);
    if (creationResult(vs0) < 0)
        goto cleanup;
    /* The shader binaries precede the texture data in the same read-only section. */
    vs1 = fn_82631830((const void *)((unsigned int)lbl_820AC4E8 - 0x1460));
    if (creationResult(vs1) < 0)
        goto cleanup;
    vs2 = fn_82631830((const void *)((unsigned int)lbl_820AC4E8 - 0xe18));
    if (creationResult(vs2) < 0)
        goto cleanup;
    vs3 = fn_82631830((const void *)((unsigned int)lbl_820AC4E8 - 0x7f0));
    if (creationResult(vs3) < 0)
        goto cleanup;
    ps0 = fn_82631488((const void *)((unsigned int)lbl_820AC4E8 - 0x1660));
    if (creationResult(ps0) < 0)
        goto cleanup;
    ps1 = fn_82631488((const void *)((unsigned int)lbl_820AC4E8 - 0xfd0));
    if (creationResult(ps1) < 0)
        goto cleanup;
    ps2 = fn_82631488((const void *)((unsigned int)lbl_820AC4E8 - 0x9f0));
    if (creationResult(ps2) < 0)
        goto cleanup;
    ps3 = fn_82631488((const void *)((unsigned int)lbl_820AC4E8 - 0x200));
    if (creationResult(ps3) < 0)
        goto cleanup;
    lbl_832234A0 = 0;
    lbl_832234A0 = fn_8263C7F0(128, 128, 1, 1, 0, 0x18280186, 0, 3);
    if (creationResult(lbl_832234A0) < 0)
        goto cleanup;
    fn_8263C7D8(lbl_832234A0, 0, &lock, 0, 0);
    fn_82A98CB8(lock.bits, 128, 128, 0, lbl_820AC4E8, 512, 0, 4);
    fn_8263C620(lbl_832234A0, 0);
    lbl_83223460[0].declaration = decl0;
    lbl_83223460[0].vertex = vs0;
    lbl_83223460[0].extra = 0;
    lbl_83223460[0].pixel = ps0;
    fn_8262FE50(lbl_83223460[0].declaration);
    fn_8262FE50(lbl_83223460[0].vertex);
    fn_8262FE50(lbl_83223460[0].pixel);
    lbl_83223460[1].declaration = decl1;
    lbl_83223460[1].vertex = vs1;
    lbl_83223460[1].extra = 0;
    lbl_83223460[1].pixel = ps1;
    fn_8262FE50(lbl_83223460[1].declaration);
    fn_8262FE50(lbl_83223460[1].vertex);
    fn_8262FE50(lbl_83223460[1].pixel);
    lbl_83223460[2].declaration = decl2;
    lbl_83223460[2].vertex = vs2;
    lbl_83223460[2].extra = 0;
    lbl_83223460[2].pixel = ps2;
    fn_8262FE50(lbl_83223460[2].declaration);
    fn_8262FE50(lbl_83223460[2].vertex);
    fn_8262FE50(lbl_83223460[2].pixel);
    lbl_83223460[3].declaration = decl3;
    lbl_83223460[3].vertex = vs3;
    lbl_83223460[3].extra = 0;
    lbl_83223460[3].pixel = ps3;
    fn_8262FE50(lbl_83223460[3].declaration);
    fn_8262FE50(lbl_83223460[3].vertex);
    fn_8262FE50(lbl_83223460[3].pixel);
    lbl_83223458 = 1;
cleanup:
    if (decl0)
        fn_8262FEC8(decl0);
    if (vs0)
        fn_8262FEC8(vs0);
    if (ps0)
        fn_8262FEC8(ps0);
    if (decl1)
        fn_8262FEC8(decl1);
    if (vs1)
        fn_8262FEC8(vs1);
    if (ps1)
        fn_8262FEC8(ps1);
    if (decl2)
        fn_8262FEC8(decl2);
    if (vs2)
        fn_8262FEC8(vs2);
    if (ps2)
        fn_8262FEC8(ps2);
    if (decl3)
        fn_8262FEC8(decl3);
    if (vs3)
        fn_8262FEC8(vs3);
    if (ps3)
        fn_8262FEC8(ps3);
    return lbl_83223458 ? 0 : 0x80004005;
}
