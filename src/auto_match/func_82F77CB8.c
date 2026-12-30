typedef struct DNameNode_82F77CB8 DNameNode_82F77CB8;

typedef struct DNameNodeVtbl_82F77CB8 {
    int (*length)(DNameNode_82F77CB8 *self);
} DNameNodeVtbl_82F77CB8;

struct DNameNode_82F77CB8 {
    DNameNodeVtbl_82F77CB8 *vt;
};

typedef struct DName_82F77CB8 {
    DNameNode_82F77CB8 *node;
    int stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
} DName_82F77CB8;

extern char *(*lbl_832635A0)(unsigned int);
extern const char *lbl_832635C0;
extern const char *lbl_832635C4;
extern char *lbl_832635C8;
extern int lbl_832635CC;
extern unsigned int lbl_832635D0;

extern char *fn_82F72948(DName_82F77CB8 *self, char *buf, int size);
extern DName_82F77CB8 *fn_82F73308(DName_82F77CB8 *self, const char *s);
extern DName_82F77CB8 *fn_82F739E8(DName_82F77CB8 *out, const char *s, DName_82F77CB8 *rd);
extern DName_82F77CB8 *fn_82F75568(DName_82F77CB8 *out, int flag);
extern DName_82F77CB8 *fn_82F76B80(DName_82F77CB8 *out);

char *fn_82F77CB8(void)
{
    DName_82F77CB8 name;
    DName_82F77CB8 unDName;
    DName_82F77CB8 tmp;

    name.node = 0;
    name.stat = 0;
    name.isIndir = 0;
    name.isAUDC = 0;
    name.isUDC = 0;
    name.isArrayType = 0;
    name.NoTE = 0;
    name.pinPtr = 0;
    name.comArray = 0;
    name.vcallThunk = 0;

    unDName.node = 0;
    unDName.stat = 0;
    unDName.isIndir = 0;
    unDName.isAUDC = 0;
    unDName.isUDC = 0;
    unDName.isArrayType = 0;
    unDName.NoTE = 0;
    unDName.pinPtr = 0;
    unDName.comArray = 0;
    unDName.vcallThunk = 0;

    if (lbl_832635C4 != 0) {
        if (lbl_832635C4[0] == '?' && lbl_832635C4[1] == '@') {
            lbl_832635C0 += 2;
            name = *fn_82F739E8(&tmp, "CV: ", fn_82F76B80(&name));
        } else if (lbl_832635C4[0] == '?' && lbl_832635C4[1] == '$') {
            name = *fn_82F75568(&tmp, 0);
            if (name.stat == 2) {
                lbl_832635C0 = lbl_832635C4;
                name = *fn_82F76B80(&tmp);
            }
        } else {
            name = *fn_82F76B80(&tmp);
        }
    }

    if (name.stat == 3) {
        return 0;
    }

    if (name.stat == 2 || ((lbl_832635D0 & 0x1000) == 0 && *lbl_832635C0 != 0)) {
        fn_82F73308(&unDName, lbl_832635C4);
    } else {
        unDName = name;
    }

    if (lbl_832635C8 == 0) {
        lbl_832635CC = (unDName.node == 0 ? 0 : unDName.node->vt->length(unDName.node)) + 1;
        lbl_832635C8 = lbl_832635A0((lbl_832635CC + 7) & ~7);
    }

    if (lbl_832635C8 != 0) {
        char *p;
        char *q;

        fn_82F72948(&unDName, lbl_832635C8, lbl_832635CC);
        p = lbl_832635C8;
        q = p;
        while (*p != 0) {
            if (*p == ' ') {
                *q++ = ' ';
                if (*++p == ' ') {
                    do {
                    } while (*++p == ' ');
                }
            } else {
                *q++ = *p++;
            }
        }
        *q = *p;
    }

    return lbl_832635C8;
}
