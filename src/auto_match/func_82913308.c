typedef struct Info_82913308 {
    unsigned char pad0[0x1c];
    int regCount; /* 0x1c */
} Info_82913308;

typedef struct Node_82913308 {
    unsigned char pad0[0x30];
    unsigned int reg; /* 0x30 */
    unsigned char pad34[0x2c];
    void *stmt;       /* 0x60 */
    unsigned int idx; /* 0x64 */
} Node_82913308;

typedef struct InstTag_82913308 {
    int pad0;
    int kind; /* 0x04 */
    unsigned char pad8[0x3c];
    unsigned int version; /* 0x44 */
} InstTag_82913308;

typedef struct Inst_82913308 {
    unsigned int opcode; /* 0x00 */
    unsigned char pad4[0x34];
    unsigned int scope;    /* 0x38 */
    InstTag_82913308 *tag; /* 0x3c */
} Inst_82913308;

typedef struct Desc_82913308 {
    int pad0[2];
    unsigned int nodeCount; /* 0x08 */
    unsigned int instCount; /* 0x0c */
    int pad10;
    Node_82913308 **nodes; /* 0x14 */
    Inst_82913308 **insts; /* 0x18 */
    unsigned char pad1C[0x58];
    int type74; /* 0x74 */
    int pad78;
    int type7C; /* 0x7c */
} Desc_82913308;

typedef struct Decl1_82913308 {
    unsigned char pad0[0x10];
    unsigned int regStart; /* 0x10 */
    unsigned int regCount; /* 0x14 */
    unsigned char pad18[0x10];
    int hasInit;        /* 0x28 */
    unsigned int flags; /* 0x2c */
    unsigned int sym;   /* 0x30 */
    int pad34;
    void *expr; /* 0x38 */
    int pad3C;
    int field40; /* 0x40 */
} Decl1_82913308;

typedef struct Decl2_82913308 {
    unsigned char pad0[0x10];
    unsigned int regStart; /* 0x10 */
    unsigned int regCount; /* 0x14 */
    unsigned char pad18[0x08];
    unsigned int flags; /* 0x20 */
    int pad24;
    unsigned int sym; /* 0x28 */
    unsigned char pad2C[0x10];
    int field3C; /* 0x3c */
} Decl2_82913308;

typedef struct Stmt_82913308 {
    int pad0;
    int type;                   /* 0x04 */
    void *first;                /* 0x08 */
    struct Stmt_82913308 *next; /* 0x0c */
    int kind;                   /* 0x10 */
    void *field14;              /* 0x14 */
    void *field18;              /* 0x18 */
    void *field1C;              /* 0x1c */
    void *field20;              /* 0x20 */
    int pad24;
    unsigned int field28; /* 0x28 */
} Stmt_82913308;

typedef struct Compiler_82913308 {
    int pad0;
    Info_82913308 *info; /* 0x04 */
    Desc_82913308 *desc; /* 0x08 */
    unsigned char padC[0x0c];
    unsigned int *regs; /* 0x18 */
    unsigned char pad1C[0x0c];
    unsigned char state28[0x10]; /* 0x28 */
    unsigned int scope;          /* 0x38 */
    unsigned char pad3C[0x14];
    int hasBreak;  /* 0x50 */
    int hasReturn; /* 0x54 */
} Compiler_82913308;

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern int fn_829020B8(Compiler_82913308 *, void *);
extern int fn_82904258(Compiler_82913308 *, void *, int, const char *, ...);
extern int fn_82907868(Compiler_82913308 *, void *, void *, int);
extern int fn_82907D40(Compiler_82913308 *, unsigned int, unsigned int *, unsigned int);
extern int fn_829080F8(Compiler_82913308 *, unsigned int, unsigned int *, int, int, int, int, int);
extern int fn_829088E0(Compiler_82913308 *, void *, unsigned int, void *, void *, int);
extern int fn_82913188(Compiler_82913308 *, Stmt_82913308 *, void *, void *, void *);
extern int fn_82914750(Compiler_82913308 *, void *, unsigned int *, int);
extern void fn_829304E0(void *, void *, unsigned int, const char *);
extern void fn_829639F0(Inst_82913308 *);
extern unsigned int fn_82964628(Desc_82913308 *, int, int, int, double);
extern void fn_82BA02A8(Inst_82913308 *);

int fn_82913308(Compiler_82913308 *self, Stmt_82913308 *stmt, unsigned int *savedRegs)
{
    int hr;
    unsigned int savedInstCount;

    if (stmt == 0 || self->hasBreak != 0 || self->hasReturn != 0) {
        return 0;
    }

    savedInstCount = self->desc->instCount;

    if (stmt->type == 6) {
        unsigned int regStart;
        unsigned int regCount;
        unsigned int sym;
        int field40;
        int isInit;
        int skipExisting;
        int hasExpr;

        if (stmt->kind == 1) {
            Decl1_82913308 *decl = (Decl1_82913308 *)stmt->field18;
            regStart = decl->regStart;
            regCount = decl->regCount;
            isInit = (decl->hasInit == 0 && (decl->flags & 0x40) != 0);
            skipExisting = (decl->hasInit != 0 && (decl->flags & 2) != 0);
            sym = decl->sym;
            field40 = decl->field40;
            hasExpr = (decl->flags & 0x80);
            decl->flags &= 0xfffff3ff;
        } else if (stmt->kind == 2) {
            Decl2_82913308 *decl = (Decl2_82913308 *)stmt->field18;
            isInit = 0;
            skipExisting = 0;
            hasExpr = 0;
            regStart = decl->regStart;
            regCount = decl->regCount;
            sym = decl->sym;
            field40 = decl->field3C;
            decl->flags &= 0xfffff3ff;
        } else {
            return 0;
        }

        if (hasExpr != 0) {
            Decl1_82913308 *decl = (Decl1_82913308 *)stmt->field18;
            fn_82914750(self, decl->expr, self->regs + regStart, 0);
        } else {
            unsigned int i;
            for (i = 0; i < regCount; i++) {
                if (!skipExisting || *(self->regs + regStart + i) == 0xffffffff) {
                    Desc_82913308 *desc = self->desc;
                    int ty = isInit ? desc->type7C : desc->type74;
                    unsigned int id = fn_82964628(desc, ty, 0, 0, 0.0);
                    Desc_82913308 *d2 = self->desc;
                    Node_82913308 *node = (id < d2->nodeCount) ? d2->nodes[id] : 0;
                    if (node != 0) {
                        node->stmt = stmt;
                        node->idx = i;
                        node->reg = i + regStart;
                    }
                    *(self->regs + regStart + i) = id;
                }
            }
            if (isInit) {
                unsigned int **pRegs = &self->regs;
                hr = fn_82907D40(self, sym, &(*pRegs)[regStart], regCount);
                if (hr < 0) {
                    return hr;
                }
                hr = fn_829080F8(self, sym, &(*pRegs)[regStart], self->desc->type7C, 1, 0, 0, field40);
                if (hr < 0) {
                    return hr;
                }
                hr = fn_829020B8(self, stmt->field18);
                if (hr < 0) {
                    return hr;
                }
            }
        }
    } else if (stmt->type == 0xc) {
        switch (stmt->kind) {
        case 0:
        case 1: {
            unsigned int startInst = self->desc->instCount;
            InstTag_82913308 *bestTag;
            unsigned int bestVer;
            unsigned int i;

            hr = fn_82914750(self, stmt->field14, 0, 0);
            if (hr < 0) {
                return hr;
            }
            bestTag = 0;
            bestVer = 0;
            for (i = startInst; i < self->desc->instCount; i++) {
                Inst_82913308 *inst = self->desc->insts[i];
                if (inst->scope == self->scope) {
                    InstTag_82913308 *tag = inst->tag;
                    if (tag != 0 && tag->kind == 0xe && tag->version >= bestVer) {
                        bestTag = tag;
                        bestVer = tag->version;
                    }
                }
            }
            for (i = startInst; i < self->desc->instCount; i++) {
                Inst_82913308 *inst = self->desc->insts[i];
                if (inst->scope == self->scope) {
                    inst->tag = bestTag;
                }
            }
            self->hasBreak = (stmt->kind == 1);
            break;
        }
        case 2: {
            unsigned int condReg = 0xffffffff;
            hr = fn_82914750(self, stmt->field18, &condReg, 0);
            if (hr < 0) {
                return hr;
            }
            hr = fn_829088E0(self, stmt->field18, condReg, stmt->field1C, stmt->field20, 0);
            if (hr < 0) {
                return hr;
            }
            break;
        }
        case 3: {
            unsigned char buf[28];
            fn_829304E0(buf, stmt->field1C, stmt->field28, "Stmts");
            hr = fn_82913188(self, stmt, stmt->field14, stmt->field18, buf);
            if (hr < 0) {
                return hr;
            }
            break;
        }
        case 4:
            hr = fn_82913188(self, stmt, 0, stmt->field18, stmt->field1C);
            if (hr < 0) {
                return hr;
            }
            break;
        case 5:
            hr = fn_82913188(self, stmt, stmt->field1C, stmt->field18, stmt->field1C);
            if (hr < 0) {
                return hr;
            }
            break;
        case 6:
            hr = fn_82907868(self, stmt->field18, self->state28, 1);
            if (hr < 0) {
                return hr;
            }
            self->hasReturn = 1;
            break;
        }
    } else if (stmt->type == 1) {
        do {
            if (self->hasBreak != 0 || self->hasReturn != 0) {
                break;
            }
            hr = fn_82913308(self, (Stmt_82913308 *)stmt->first, 0);
            if (hr < 0) {
                return hr;
            }
            stmt = stmt->next;
        } while (stmt != 0);
    } else {
        fn_82904258(self, 0, 0, "internal error: unrecognized statement");
        return (int)0x80004005;
    }

    if (self->hasReturn != 0 && savedRegs != 0) {
        void *retTag = 0;
        unsigned int i;

        for (i = savedInstCount; i < self->desc->instCount; i++) {
            Inst_82913308 *inst = self->desc->insts[i];
            if ((inst->opcode & 0xfff00000) == 0x11000000) {
                retTag = inst->tag;
            }
            fn_82BA02A8(inst);
            fn_829639F0(inst);
            self->desc->insts[i] = 0;
        }
        self->desc->instCount = savedInstCount;
        memcpy(self->regs, savedRegs, (unsigned int)self->info->regCount * 4);
        hr = fn_82907868(self, retTag, self->state28, 1);
        if (hr < 0) {
            return hr;
        }
    }
    return 0;
}
