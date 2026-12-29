typedef struct Group_829A8998 {
    unsigned int packed;
    char pad[0x38];
    int line;
} Group_829A8998;

typedef struct Compiler_829A8998 {
    char p0[0xc];
    unsigned int count;
    char p1[0x18 - 0x10];
    Group_829A8998 **items;
    char p2[0x30 - 0x1c];
    unsigned int relativeAddressing;
    char p3[0x5c - 0x34];
    unsigned int f5c;
    unsigned int f60;
    char p4[0xcc - 0x64];
    unsigned int flags;
    char p5[0x100 - 0xd0];
    unsigned int currentIndex;
    Group_829A8998 *currentGroup;
} Compiler_829A8998;

extern void fn_8294B7A8(Compiler_829A8998 *);
extern int fn_8294BB48(Compiler_829A8998 *);
extern int fn_8294C180(Compiler_829A8998 *);
extern int fn_8294D3A8(Compiler_829A8998 *);
extern int fn_829581E8(Compiler_829A8998 *);
extern int fn_82964868(Compiler_829A8998 *, Group_829A8998 *);
extern int fn_82969030(Compiler_829A8998 *);
extern int fn_82971580(Compiler_829A8998 *);
extern int fn_82975B00(Compiler_829A8998 *, int, int, const char *, ...);
extern int fn_829A7050(Compiler_829A8998 *);
extern int fn_829A8088(Compiler_829A8998 *);

int fn_829A8998(Compiler_829A8998 *compiler)
{
    int ok;
    int hr;
    unsigned int i;
    unsigned int n;
    unsigned int tries;
    unsigned int j;

    if (compiler->f5c != 0) {
        ok = 0;
        for (compiler->currentIndex = 0; compiler->currentIndex < compiler->count; compiler->currentIndex++) {
            compiler->currentGroup = compiler->items[compiler->currentIndex];
            if ((compiler->currentGroup->packed & 0xfff00000) == 0x20800000) {
                hr = fn_8294BB48(compiler);
                if (hr < 0)
                    goto done;
                ok = (0 == hr) | ok;
            }
        }
        if (ok)
            fn_8294B7A8(compiler);
    }
    if ((compiler->flags & 4) == 0) {
        for (i = 0; i < compiler->count; i++) {
            compiler->currentIndex = i;
            compiler->currentGroup = compiler->items[i];
            if (fn_829A8088(compiler) == 0)
                fn_8294B7A8(compiler);
        }
        for (i = 0; i < compiler->count; i++) {
            compiler->currentIndex = i;
            compiler->currentGroup = compiler->items[i];
            if ((compiler->currentGroup->packed & 0xfff00000) == 0x50000000) {
                hr = fn_829A7050(compiler);
                if (hr < 0)
                    goto done;
            }
        }
        fn_8294B7A8(compiler);
        for (i = 0; i < compiler->count; i++) {
            unsigned int kind;
            compiler->currentIndex = i;
            compiler->currentGroup = compiler->items[i];
            kind = compiler->currentGroup->packed & 0xfff00000;
            if ((kind == 0x10300000 || kind == 0x10500000 || kind == 0x10600000 || kind == 0x10700000 ||
                 kind == 0x50000000)) {
                hr = fn_8294D3A8(compiler);
                if (hr < 0)
                    goto done;
            }
        }
    }
    if (compiler->relativeAddressing != 0) {
        tries = 0;
        do {
            if (tries >= 0x10)
                goto last;
            n = compiler->count;
            ok = 1;
            for (j = 0; j < n; j++) {
                compiler->currentGroup = compiler->items[j];
                hr = fn_8294C180(compiler);
                if (hr < 0)
                    goto done;
                ok = (hr != 0) ? ok : 0;
                hr = fn_82964868(compiler, compiler->currentGroup);
                if (hr < 0)
                    goto done;

                compiler->currentGroup->packed = 0;
            }
            hr = fn_82969030(compiler);
            if (hr < 0)
                goto done;
            tries++;
        } while (!ok);
        if (tries >= 0x10) {
        last:
            n = compiler->count;
            ok = 1;
            for (j = 0; j < n; j++) {
                compiler->currentGroup = compiler->items[j];
                hr = fn_8294C180(compiler);
                if (hr < 0)
                    goto done;
                if (hr == 0) {
                    fn_82975B00(compiler, compiler->currentGroup->line, 0x11c9,
                                "relative address refrences too deep");
                    ok = 0;
                }
                hr = fn_82964868(compiler, compiler->currentGroup);
                if (hr < 0)
                    goto done;

                compiler->currentGroup->packed = 0;
            }
            hr = fn_82969030(compiler);
            if (hr < 0)
                goto done;
            if (!ok)
                return (int)0x80004005;
        }
    }
    if (compiler->f60 != 0) {
        hr = fn_829581E8(compiler);
        if (hr < 0)
            goto done;
        fn_8294B7A8(compiler);
        hr = fn_82971580(compiler);
        if (hr < 0)
            goto done;
    }
    hr = 0;
done:
    return hr;
}
