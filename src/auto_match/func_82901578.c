#include <string.h>

#pragma intrinsic(strcmp)

typedef struct UnkCom_82901578 UnkCom_82901578;

typedef struct {
    void *pad00;
    void (*Release)(UnkCom_82901578 *);
    void *pad08[2];
    int (*End)(UnkCom_82901578 *);
} UnkComVtable_82901578;

struct UnkCom_82901578 {
    UnkComVtable_82901578 *vtable;
};

typedef struct {
    unsigned short kind;
    unsigned char major;
    unsigned char minor;
} ShaderVer_82901578;

typedef union {
    unsigned int val;
    ShaderVer_82901578 ver;
} TokenVal_82901578;

typedef struct {
    int type;
    unsigned int pad04;
    TokenVal_82901578 u;
} Token_82901578;

typedef struct {
    void *errLog;           /* 0x00 */
    unsigned char *preproc; /* 0x04 */
    UnkCom_82901578 *com;   /* 0x08 */
    unsigned int pad0c;     /* 0x0c */
    Token_82901578 tok;     /* 0x10 */
    unsigned char pad1c[0x14];
    unsigned int f30;   /* 0x30 */
    unsigned int f34;   /* 0x34 */
    int targetIdx;      /* 0x38 */
    unsigned int flags; /* 0x3c */
    unsigned char pad40[0x0c];
    int hasError;        /* 0x4c */
    unsigned int f50;    /* 0x50 */
    unsigned int pad54;  /* 0x54 */
    unsigned int f58;    /* 0x58 */
    void *buf5c;         /* 0x5c */
    unsigned int f60;    /* 0x60 */
    unsigned int f64;    /* 0x64 */
    unsigned int f68;    /* 0x68 */
    unsigned int f6c;    /* 0x6c */
    const char *srcPtr;  /* 0x70 */
    unsigned int srcLen; /* 0x74 */
    unsigned int f78;    /* 0x78 */
    void *frag;          /* 0x7c */
    void *fragArg;       /* 0x80 */
} Assembler_82901578;

typedef struct {
    const char *name;
    unsigned int val;
    unsigned int flags;
} TokInfo_82901578;

typedef struct {
    unsigned char data[0xbd8];
    Assembler_82901578 *owner;
} Parser_82901578;

extern const char lbl_8202D59C[];
extern const char lbl_8202D594[];

extern void fn_8265C990(void *, unsigned int);
extern void fn_828FCF88(void *);
extern void fn_828F48A8(void *, unsigned int *, int);
extern void fn_828F48D8(void *, const char **, unsigned int *);
extern int fn_828F5D48(void *, int);
extern void fn_82900D80(Assembler_82901578 *);
extern int fn_828F0170(unsigned int, int, TokInfo_82901578 *);
extern void fn_828FFA80(Assembler_82901578 *, const char *, ...);
extern int fn_8293F7D8(void *, Token_82901578 *, unsigned int, void *, unsigned int *, void *);
extern void fn_828FAB00(void *, Token_82901578 *, int, const char *, ...);
extern void fn_828FA8D8(void *, Token_82901578 *, int, const char *, ...);
extern void *fn_8265C940(unsigned int, unsigned int);
extern void *fn_828FCEB8(void *, int);
extern int fn_828FDF18(Assembler_82901578 *, unsigned int);
extern int fn_828FC7D8(Assembler_82901578 *, Token_82901578 *);
extern int fn_82900F20(Parser_82901578 *);
extern int fn_828FE958(Assembler_82901578 *);
extern int fn_828FED80(Assembler_82901578 *);
extern unsigned int fn_82897B18(void *);
extern int fn_828FF198(Assembler_82901578 *, unsigned int *, void *);
extern void fn_828F8E78(void *);

int fn_82901578(Assembler_82901578 *self, unsigned char *preproc, unsigned int flags, void *fragArg,
                unsigned int *outShader, void *outConst)
{
    int hr;
    unsigned int tmp84;
    TokInfo_82901578 tokInfo;
    int errCode;
    const char *errMsg;

    if ((flags & 0xffe5ff3cU) != 0) {
        return (int)0x8876086cU;
    }
    if (outShader == 0) {
        return (int)0x8876086cU;
    }

    *outShader = 0;
    fn_8265C990(self->buf5c, 0x24810000U);
    if (self->frag != 0) {
        void *f = self->frag;
        fn_828FCF88(f);
        fn_8265C990(f, 0x24810000U);
    }

    self->preproc = preproc;
    self->flags = flags;
    self->com = 0;
    self->f30 = 0;
    self->errLog = preproc + 0x18;
    self->f34 = 0;
    self->buf5c = 0;
    self->f60 = 0;
    self->f64 = 0;
    self->f68 = 0;
    self->f6c = 0;
    self->hasError = 0;
    self->f50 = 0;
    self->f58 = 0;
    self->srcPtr = 0;
    self->srcLen = 0;
    self->targetIdx = -1;
    self->f78 = 0;

    fn_828F48A8(preproc, &tmp84, 0);
    if (tmp84 == 0) {
        fn_828F48D8(self->preproc, &self->srcPtr, &self->srcLen);
    }

    hr = fn_828F5D48(self->preproc, 2);
    if (hr < 0) {
        return hr;
    }

    fn_82900D80(self);
    if (self->tok.type == 9 && fn_828F0170(self->tok.u.val, 1, &tokInfo) >= 0) {
        self->tok.type = 0;
        self->tok.u.val = tokInfo.val;
    }

    if (self->tok.type == 9 && (strcmp((const char *)self->tok.u.val, lbl_8202D59C) == 0 ||
                                strcmp((const char *)self->tok.u.val, lbl_8202D594) == 0)) {
        if ((flags & 0x100000U) != 0) {
            fn_828FFA80(self,
                        "You can only specify the microcode target \"%s\" when assembling for the Final GPU.",
                        (const char *)self->tok.u.val);
            hr = (int)0x80004005U;
            goto fail;
        }
        hr = fn_8293F7D8(self->preproc, &self->tok, flags, self->errLog, outShader, outConst);
        if (hr < 0) {
            goto fail;
        }
        goto cleanup;
    }

    if (self->tok.type != 0) {
        errCode = 0x7d1;
        errMsg = "shader version expected";
        goto log_err;
    }

    if (self->tok.u.val == 0xfffe0100U) {
        fn_828FAB00(self->errLog, &self->tok, 0x7df, "vs_1_0 is no longer supported; using vs_1_1");
        self->tok.u.val = 0xfffe0101U;
    }
    if (self->tok.u.val == 0xffff0100U) {
        fn_828FAB00(self->errLog, &self->tok, 0x7df, "ps_1_0 is no longer supported; using ps_1_1");
        self->tok.u.val = 0xffff0101U;
    }
    if (self->tok.u.val == 0xffff0202U) {
        self->tok.u.val = 0xffff0201U;
    }

    if (((flags & 0x40U) != 0 && (self->tok.u.val & 0xffff0000U) == 0xfffe0000U) ||
        ((flags & 0x80U) != 0 && (self->tok.u.val & 0xffff0000U) == 0xffff0000U)) {
        self->flags |= 1U;
    }

    switch (self->tok.u.val) {
    case 0xfffe0101U:
        self->targetIdx = 0;
        break;
    case 0xfffe0200U:
        self->targetIdx = 1;
        break;
    case 0xfffe0201U:
        self->targetIdx = 2;
        break;
    case 0xfffe02ffU:
        self->targetIdx = 3;
        break;
    case 0xfffe0300U:
        self->targetIdx = 4;
        break;
    case 0xfffe03ffU:
        self->targetIdx = 5;
        break;
    case 0xffff0101U:
        self->targetIdx = 6;
        break;
    case 0xffff0102U:
        self->targetIdx = 7;
        break;
    case 0xffff0103U:
        self->targetIdx = 8;
        break;
    case 0xffff0104U:
        self->targetIdx = 9;
        break;
    case 0xffff0200U:
        self->targetIdx = 10;
        break;
    case 0xffff0264U:
        self->targetIdx = 11;
        break;
    case 0xffff0201U:
        self->targetIdx = 12;
        break;
    case 0xffff02ffU:
        self->targetIdx = 13;
        break;
    case 0xffff0300U:
        self->targetIdx = 14;
        break;
    case 0xffff03ffU:
        self->targetIdx = 15;
        break;
    default:
        errCode = 0x7d2;
        errMsg = "unrecognized shader version";
    log_err:
        fn_828FA8D8(self->errLog, &self->tok, errCode, errMsg);
        goto err_invalid;
    }

    if (fragArg != 0) {
        void *mem;
        self->fragArg = fragArg;
        self->flags |= 2U;
        mem = fn_8265C940(0xb8, 0x24810000U);
        self->frag = (mem != 0) ? fn_828FCEB8(mem, self->targetIdx) : 0;
        if (self->frag == 0) {
            return (int)0x8007000eU;
        }
        if (self->targetIdx >= 0 && self->targetIdx <= 5) {
            self->tok.u.val =
                0x7ffe0000U | ((unsigned int)self->tok.u.ver.major << 8) | self->tok.u.ver.minor;
        } else if (self->targetIdx >= 10 && self->targetIdx <= 15) {
            self->tok.u.val =
                0x7fff0000U | ((unsigned int)self->tok.u.ver.major << 8) | self->tok.u.ver.minor;
        } else {
            fn_828FA8D8(self->errLog, &self->tok, 0x7d1,
                        "only vs_1_1, vs_2_0, vs_2_x, vs_2_sw, ps_2_0, ps_2_x, "
                        "and ps_2_sw are supported for assembly fragments");
        }
    }

    if ((self->flags & 2U) == 0) {
        self->com = 0;
    }

    hr = fn_828FDF18(self, self->tok.u.val);
    if (hr < 0) {
        goto fail;
    }
    hr = fn_828FC7D8(self, &self->tok);
    if (hr < 0) {
        goto fail;
    }

    if (self->hasError == 0) {
        Parser_82901578 parser;
        memset(&parser, 0, sizeof(parser));
        parser.owner = self;
        if (fn_82900F20(&parser) != 0) {
            self->hasError = 1;
        }
    }
    if (self->hasError != 0) {
        goto err_invalid;
    }

    if (self->srcPtr != 0) {
        const char *endPtr;
        const char **pp = &self->srcPtr;
        unsigned int *pl = &self->srcLen;
        fn_828F48D8(self->preproc, &endPtr, 0);
        if (*pp < endPtr && *pp + *pl > endPtr) {
            *pl = (unsigned int)(endPtr - *pp);
        }
    }

    if (self->frag != 0) {
        hr = fn_828FE958(self);
        if (hr < 0) {
            goto fail;
        }
    }
    if ((self->flags & 1U) != 0) {
        hr = fn_828FED80(self);
        if (hr < 0) {
            goto fail;
        }
    }

    hr = fn_828FDF18(self, 0xffffU);
    if (hr < 0) {
        goto fail;
    }
    hr = fn_828FC7D8(self, &self->tok);
    if (hr < 0) {
        goto fail;
    }

    if (self->com != 0) {
        hr = self->com->vtable->End(self->com);
        if (hr < 0) {
            goto fail;
        }
    }

    if (fn_82897B18(self->errLog) != 0) {
    err_invalid:
        hr = (int)0x88760b59U;
        goto fail;
    }

    hr = fn_828FF198(self, outShader, outConst);
    if (hr < 0) {
        switch (hr) {
        case (int)0x88760b69U:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b59, "too many microcode instructions");
            break;
        case (int)0x88760b68U:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b5b,
                        "empty shader program. No microcode instructions generated.");
            break;
        case (int)0x88760b6aU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b5a,
                        "microcode assembler does not support this shader language target");
            break;
        case (int)0x88760b6bU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b58, "shader optimizer internal error.");
            break;
        case (int)0x88760b6cU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b5c,
                        "microcode assembler required too many levels of "
                        "texture indirection to assemble this shader.");
            break;
        case (int)0x88760b6dU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b5d, "Alpha GPU shader requires too many registers.");
            break;
        case (int)0x88760b6eU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b5e, "Alpha GPU shader requires too many constants.");
            break;
        case (int)0x88760b6fU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b5f,
                        "Alpha GPU shader requires too many RS instructions.");
            break;
        case (int)0x88760b70U:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b60,
                        "Alpha GPU shader requires too many Texture instructions.");
            break;
        case (int)0x88760b71U:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b61,
                        "Alpha GPU shader requires too many ALU instructions.");
            break;
        case (int)0x88760b72U:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b62,
                        "Alpha GPU shader requires too many CF instructions.");
            break;
        case (int)0x88760b73U:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b63,
                        "Alpha GPU shader requires too many total instructions.");
            break;
        case (int)0x88760b75U:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b64,
                        "a boolean constant was defined out of the range b0..b127.");
            break;
        case (int)0x88760b76U:
        case (int)0x88760b79U:
        case (int)0x88760b7cU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b65,
                        "an integer constant was defined out of the range i0..i15.");
            break;
        case (int)0x88760b77U:
        case (int)0x88760b7dU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b66,
                        "a floating-point constant was defined out of the range c0..c255.");
            break;
        case (int)0x88760b78U:
        case (int)0x88760b7bU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b64,
                        "a boolean constant was defined out of the range b0..b15.");
            break;
        case (int)0x88760b7aU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b66,
                        "a floating-point constant was defined out of the range c0..c31.");
            break;
        case (int)0x88760b7eU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b67, "a boolean constant was defined more than once.");
            break;
        case (int)0x88760b7fU:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b68, "an integer constant was defined more than once.");
            break;
        case (int)0x88760b80U:
            fn_828FA8D8(self->errLog, &self->tok, 0x1b69,
                        "a floating-point constant was defined more than once.");
            break;
        default:
            fn_828FA8D8(self->errLog, &self->tok, hr, "Internal error while assembling microcode");
            break;
        }
        goto fail;
    }
    hr = 0;
    goto cleanup;

fail:
    self->hasError = 1;
cleanup:
    if (self->com != 0) {
        self->com->vtable->Release(self->com);
        self->com = 0;
    }
    fn_828F8E78(self->preproc);
    return hr;
}
