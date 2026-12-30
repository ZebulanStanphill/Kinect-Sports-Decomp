typedef struct Writer_82AA4500 Writer_82AA4500;

typedef struct FieldDesc_82AA4500 {
    const char *name;
    int validForA;
    int validForB;
    int flagC;
    int flagD;
    unsigned char kind;
    unsigned char pad[3];
} FieldDesc_82AA4500;

extern void fn_82AA1C90(Writer_82AA4500 *, const char *, ...);
extern void fn_82AA2720(Writer_82AA4500 *, const char *);
extern void fn_82AA4498(Writer_82AA4500 *, const char *);

extern const FieldDesc_82AA4500 lbl_8315FC98[18];
extern const char *lbl_8315FE68[4];
extern const char *lbl_8315FF88[];
extern char lbl_82196F10[];
extern char lbl_82196F18[];

void fn_82AA4500(Writer_82AA4500 *w, int kind, int showAll, int mode, unsigned int word0, unsigned int word1,
                 unsigned char *wroteAny)
{
    unsigned char any = *wroteAny;
    const char *prefix = lbl_8315FF88[kind];
    const FieldDesc_82AA4500 *desc = lbl_8315FC98;
    int i;

    for (i = 0; i < 18; i++, desc++) {
        unsigned int val;
        unsigned char isBool;
        unsigned char show;
        unsigned char isConfig;
        unsigned char valid;

        if (kind != 0 && desc->flagD == 0) {
            continue;
        }
        val = 0;
        isBool = 0;
        switch (desc->kind) {
        case 0:
            val = word0 & 0x3f;
            break;
        case 1:
            val = (word0 >> 8) & 0x3f;
            break;
        case 2:
            val = (word0 >> 16) & 1;
            break;
        case 3:
            val = (word0 >> 17) & 1;
            break;
        case 4:
            val = (word0 >> 18) & 1;
            break;
        case 5:
            val = (word0 >> 19) & 1;
            isBool = 1;
            break;
        case 6:
            val = (word0 >> 20) & 0xf;
            break;
        case 7:
            val = (word0 >> 24) & 7;
            break;
        case 8:
            val = (word0 >> 27) & 1;
            isBool = 1;
            break;
        case 9:
            val = (word0 >> 28) & 7;
            break;
        case 10:
            val = word0 >> 31;
            isBool = 1;
            break;
        case 11:
            val = word1 & 1;
            break;
        case 12:
            val = (word1 >> 1) & 1;
            isBool = 1;
            break;
        case 13:
            val = (word1 >> 2) & 3;
            break;
        case 14:
            val = (word1 >> 8) & 0xff;
            break;
        case 15:
            val = (word1 >> 16) & 1;
            break;
        case 16:
            val = (word1 >> 17) & 1;
            break;
        case 17:
            val = (word1 >> 18) & 1;
            break;
        }

        show = (showAll != 0) || (val != 0);
        valid = ((mode != 0) ? desc->validForB : desc->validForA) != 0;
        isConfig = (desc->flagC != 0) && valid;
        if (kind != 0) {
            isConfig = 1;
        }
        if (mode != 0 && desc->kind == 14) {
            if ((word0 & 0x40000) != 0) {
                show = 1;
                isConfig = 1;
            } else {
                isConfig = 0;
            }
        }
        if (show) {
            any = 1;
            if (isConfig) {
                fn_82AA4498(w, "config");
            } else {
                fn_82AA2720(w, "\\cf4");
                fn_82AA1C90(w, "//");
            }
            fn_82AA1C90(w, " %s%s=", prefix, desc->name);
            if (desc->kind == 7) {
                fn_82AA1C90(w, "%s", (*(const char **)((unsigned int)lbl_8315FE68 - 0x20 + val * 4)));
            } else if (desc->kind == 13) {
                fn_82AA1C90(w, "%s", lbl_8315FE68[val]);
            } else if (isBool) {
                fn_82AA1C90(w, "%s", val != 0 ? lbl_82196F18 : lbl_82196F10);
            } else {
                fn_82AA1C90(w, "%d", val);
            }
            if (!isConfig) {
                fn_82AA2720(w, "\\cf3");
            }
            fn_82AA2720(w, "\\line");
            fn_82AA1C90(w, "\n");
        }
    }
    *wroteAny = any;
}
