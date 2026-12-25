typedef struct {
    const char *directory;
    unsigned int directoryLength;
    const char *name;
    unsigned int nameLength;
    const char *extension;
    unsigned int extensionLength;
} PathParts_82A22D48;

typedef struct {
    unsigned short len;
    unsigned short pad;
    const char *str;
} Arg_82A22D48;

typedef struct {
    char pad[4];
    unsigned short ofs;
    unsigned short pad6;
    unsigned short cnt;
    unsigned short pada;
    unsigned short base;
} Blk_82A22D48;

typedef struct {
    Blk_82A22D48 **arr;
    unsigned int count;
} Tbl_82A22D48;

extern struct {
    char pad[0x11c];
    int h;
    Tbl_82A22D48 *tbl;
} lbl_83219B90;

extern int fn_82A1F648(void);
extern void fn_82A204C8(const char *, unsigned int, PathParts_82A22D48 *);
extern unsigned int fn_82A22B20(int, const char *, unsigned int, int);
extern int fn_82A203C0(const char *, unsigned int, const char *, unsigned int);
extern int RtlCompareStringN(const char *, unsigned int, const char *, unsigned int, int);

int fn_82A22D48(Arg_82A22D48 *arg)
{
    PathParts_82A22D48 b;
    PathParts_82A22D48 a;
    unsigned int i;
    unsigned int j;

    if (fn_82A1F648() != 0) {
        fn_82A204C8(arg->str, arg->len, &a);
        if (fn_82A22B20(lbl_83219B90.h, a.directory, a.directoryLength + a.nameLength, 1) == 0 &&
            (a.extension == 0 || fn_82A22B20(lbl_83219B90.h, a.extension, a.extensionLength, 1) == 0)) {
            for (i = 0; i < lbl_83219B90.tbl->count; i++) {
                Blk_82A22D48 *blk = lbl_83219B90.tbl->arr[i];
                unsigned int cnt = blk->cnt;
                for (j = 0; j < cnt; j++) {
                    unsigned int *w = (unsigned int *)((char *)blk + blk->ofs + (j - blk->base) * 4);
                    unsigned int wv = *w;
                    const char *s = (const char *)blk + (unsigned short)wv + 1;
                    fn_82A204C8(s, ((unsigned char *)w)[1] - 1, &b);
                    if (b.directoryLength == a.directoryLength &&
                        RtlCompareStringN(s, b.directoryLength, a.directory, b.directoryLength, 1) == 0) {
                        if (b.nameLength == 0) {
                            return 0;
                        }
                        if (fn_82A203C0(b.name, b.nameLength, a.name, a.nameLength) != 0) {
                            return 0;
                        }
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
