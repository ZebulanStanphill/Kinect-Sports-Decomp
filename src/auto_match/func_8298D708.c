typedef struct AstNode_8298D708 AstNode_8298D708;
typedef struct ListNode_8298D708 ListNode_8298D708;
typedef struct FuncDecl_8298D708 FuncDecl_8298D708;
typedef struct Scope_8298D708 Scope_8298D708;

typedef struct AstVtbl_8298D708 {
    void *f00;
    AstNode_8298D708 *(*Clone)(AstNode_8298D708 *self);
} AstVtbl_8298D708;

typedef struct Loc_8298D708 {
    unsigned int f00;
    unsigned int f04;
    const char *name; /* 0x08 (0x18 on IdentNode) */
} Loc_8298D708;

typedef struct ExprRef_8298D708 {
    char pad00[0x18];
    unsigned int slot; /* 0x18 */
} ExprRef_8298D708;

typedef struct ExprLink_8298D708 {
    char pad00[0x08];
    ExprRef_8298D708 *ref; /* 0x08 */
    char pad0c[0x14];
    struct ExprLink_8298D708 *inner; /* 0x20 */
} ExprLink_8298D708;

typedef struct ParamDecl_8298D708 {
    char pad00[0x10];
    unsigned int f10; /* 0x10 */
    unsigned int f14; /* 0x14 */
    unsigned int f18; /* 0x18 */
    unsigned int f1c; /* 0x1c */
} ParamDecl_8298D708;

typedef struct AstSpec_8298D708 {
    unsigned int flags;    /* 0x10 */
    AstNode_8298D708 *f14; /* 0x14 */
    void *f18;             /* 0x18 */
} AstSpec_8298D708;

typedef union AstPayload_8298D708 {
    Loc_8298D708 loc;
    AstSpec_8298D708 s;
} AstPayload_8298D708;

struct AstNode_8298D708 {
    AstVtbl_8298D708 *vt; /* 0x00 */
    int kind;             /* 0x04 */
    char pad08[0x08];
    AstPayload_8298D708 u; /* 0x10..0x18 */
    char pad1c[0x04];
    ExprLink_8298D708 *f20; /* 0x20 */
    void *f24;              /* 0x24 */
    void *f28;              /* 0x28 */
};

struct ListNode_8298D708 {
    char pad00[0x08];
    AstNode_8298D708 *node;  /* 0x08 */
    ListNode_8298D708 *next; /* 0x0c */
    const char *tag;         /* 0x10 */
};

struct FuncDecl_8298D708 {
    char pad00[0x10];
    unsigned int slotStart; /* 0x10 */
    unsigned int slotCount; /* 0x14 */
    char pad18[0x08];
    unsigned int flags;        /* 0x20 */
    void *annot;               /* 0x24 */
    void *retType;             /* 0x28 */
    ListNode_8298D708 *params; /* 0x2c */
    char pad30[0x04];
    void *retVar;                 /* 0x34 */
    void *semantic;               /* 0x38 */
    ListNode_8298D708 *semantics; /* 0x3c */
    char pad40[0x04];
    void *attrs; /* 0x44 */
};

typedef struct RetVar_8298D708 {
    unsigned int hdr[4];    /* 0x00 */
    unsigned int slotStart; /* 0x10 */
    unsigned int slotCount; /* 0x14 */
    unsigned int pad18[4];  /* 0x18 */
    unsigned int flags;     /* 0x28 */
    unsigned int f2c;       /* 0x2c */
    void *type;             /* 0x30 */
    unsigned int pad34[2];  /* 0x34 */
    void *semantics;        /* 0x3c */
    unsigned int pad40[6];  /* 0x40..0x54 */
} RetVar_8298D708;

struct Scope_8298D708 {
    char pad00[0x14];
    const char *funcName; /* 0x14 */
    char pad18[0x08];
    Scope_8298D708 *parent; /* 0x20 */
};

typedef struct Compiler_8298D708 {
    char pad00[0x14];
    Scope_8298D708 *scope;        /* 0x14 */
    ListNode_8298D708 *typeStack; /* 0x18 */
    char pad1c[0x04];
    FuncDecl_8298D708 *curFunc; /* 0x20 */
    char pad24[0x40];
    int funcCount;         /* 0x64 */
    unsigned int nextSlot; /* 0x68 */
} Compiler_8298D708;

extern void *fn_82930318(unsigned int size);
extern int fn_82930430(void *a, void *b);
extern void *fn_82930458(void *p);
extern ListNode_8298D708 *fn_829304E0(void *mem, void *node, ListNode_8298D708 *next, const char *tag);
extern AstNode_8298D708 *fn_82930FC0(void *mem, int kind, int a3, int a4, int a5, int a6);
extern FuncDecl_8298D708 *fn_82931F90(void *mem);
extern void fn_82932548(RetVar_8298D708 *v);
extern ListNode_8298D708 *fn_8297F4D8(Compiler_8298D708 *c, Loc_8298D708 *loc, Scope_8298D708 *scope);
extern int fn_8297F6B8(Compiler_8298D708 *c, void *a, void *b);
extern void fn_82980C18(Compiler_8298D708 *c, Loc_8298D708 *loc, int code, const char *fmt, ...);
extern int fn_82981050(Compiler_8298D708 *c, AstNode_8298D708 *node, int flags);
extern void fn_829814B0(Compiler_8298D708 *c, void *type, int flag);
extern int fn_82981668(Compiler_8298D708 *c, void *type);
extern unsigned int fn_82981738(Compiler_8298D708 *c, void *type);
extern int fn_829873C0(Compiler_8298D708 *c, int kind, Loc_8298D708 *loc, void *annot,
                       ListNode_8298D708 *params, Scope_8298D708 *scope, int flags,
                       FuncDecl_8298D708 **outDecl, ListNode_8298D708 **outList);
extern void *fn_82988378(Compiler_8298D708 *c, AstNode_8298D708 *ident, RetVar_8298D708 *retVar);

ListNode_8298D708 *fn_8298D708(Compiler_8298D708 *c, void *attrs, AstNode_8298D708 *ident,
                               ListNode_8298D708 *params, ListNode_8298D708 *semantics)
{
    FuncDecl_8298D708 *foundDecl;
    ListNode_8298D708 *foundList = 0;
    RetVar_8298D708 retVar;
    AstNode_8298D708 *typeSpec;
    Loc_8298D708 *loc;
    void *retType;
    int hasDefault;
    ListNode_8298D708 *cur;
    ListNode_8298D708 *stmtList;
    AstNode_8298D708 *funcNode;
    FuncDecl_8298D708 *decl;
    void *mem;
    int res;

    if (c->typeStack == 0) {
        typeSpec = 0;
    } else {
        typeSpec = c->typeStack->node;
    }
    fn_82932548(&retVar);
    if (typeSpec == 0 || ident == 0) {
        return 0;
    }

    loc = &ident->u.loc;
    retType = typeSpec->u.s.f18;
    if ((typeSpec->u.s.flags & 0x40) != 0) {
        fn_82980C18(c, loc, 0xbe7, "'%s': functions cannot be declared 'uniform'", loc->name);
    }
    if ((typeSpec->u.s.flags & 1) != 0) {
        fn_82980C18(c, loc, 0xbbe, "'%s': functions cannot be declared 'extern'", loc->name);
    }
    if (fn_82981668(c, retType) == 0) {
        fn_82980C18(c, loc, 0xbde, "'%s': function return value must be numeric", loc->name);
    }

    hasDefault = 0;
    for (cur = params; cur != 0; cur = cur->next) {
        AstNode_8298D708 *p = cur->node;
        if (p != 0 && p->kind == 6) {
            ListNode_8298D708 *next = cur->next;
            if (next != 0 && next->node->kind == 0xc) {
                hasDefault = 1;
                cur = next;
            } else if (hasDefault != 0) {
                fn_82980C18(c, loc, 0xbe4, "'%s': missing default value for parameter '%s'", loc->name,
                            p->u.s.f14->u.loc.name);
            }
        }
    }

    mem = fn_82930318(0x14);
    stmtList = mem != 0 ? fn_829304E0(mem, 0, 0, "Stmts") : 0;
    if (stmtList == 0) {
        return 0;
    }

    mem = fn_82930318(0x34);
    funcNode = mem != 0 ? fn_82930FC0(mem, 2, 0, 0, 0, 0) : 0;
    if (funcNode == 0) {
        return 0;
    }
    stmtList->node = funcNode;

    funcNode->u.s.f14 = (AstNode_8298D708 *)fn_82930458(ident);
    if (funcNode->u.s.f14 == 0) {
        return 0;
    }

    mem = fn_82930318(0x50);
    decl = mem != 0 ? fn_82931F90(mem) : 0;
    if (decl == 0) {
        return 0;
    }
    funcNode->u.s.f18 = decl;
    decl->flags = typeSpec->u.s.flags;

    if (typeSpec->u.s.f14 != 0) {
        void **pAnnot = &decl->annot;
        (*pAnnot) = fn_82930458(typeSpec->u.s.f14);
        if ((*pAnnot) == 0) {
            return 0;
        }
    }
    if (retType != 0) {
        decl->retType = fn_82930458(retType);
        if (decl->retType == 0) {
            return 0;
        }
    }
    if (attrs != 0) {
        decl->attrs = fn_82930458(attrs);
        if (decl->attrs == 0) {
            return 0;
        }
    }

    fn_829814B0(c, decl->retType, 1);

    if (semantics != 0) {
        if (decl->retType == 0) {
            fn_82980C18(c, loc, 0xc04, "'%s': void function cannot have a semantic", loc->name);
            semantics = 0;
        }
        if (semantics != 0) {
            decl->semantics = (ListNode_8298D708 *)fn_82930458(semantics);
            if (decl->semantics == 0) {
                return 0;
            }
            for (; semantics != 0; semantics = semantics->next) {
                if (semantics->node != 0 && semantics->node->kind == 3) {
                    decl->semantic = fn_82930458(semantics->node);
                    if (decl->semantic == 0) {
                        return 0;
                    }
                }
            }
        }
    }

    if (params != 0 && params->node != 0) {
        decl->params = (ListNode_8298D708 *)fn_82930458(params);
        if (decl->params == 0) {
            return 0;
        }
    }

    res = fn_829873C0(c, 2, loc, decl->annot, decl->params, c->scope->parent, 10, &foundDecl, &foundList);
    if (res < 0) {
        fn_82980C18(c, loc, 0xbbb, "redefinition of '%s'", loc->name);
    } else {
        if (res == 0) {
            ListNode_8298D708 *prevProto;
            ListNode_8298D708 *prevCur;
            ListNode_8298D708 *protoParam;
            ListNode_8298D708 *curParam;

            if (fn_8297F6B8(c, decl->retType, foundDecl->retType) == 0) {
                fn_82980C18(c, loc, 0xbfc, "'%s': function return value differs from prototype", loc->name);
                goto fail;
            }
            prevProto = 0;
            prevCur = 0;

            {
                ListNode_8298D708 *fl = foundList;
                decl->slotStart = foundDecl->slotStart;
                decl->slotCount = foundDecl->slotCount;
                funcNode->f28 = fl->node->u.s.f18;
            }

            curParam = decl->params;
            for (protoParam = foundDecl->params; protoParam != 0 && protoParam->node != 0;
                 protoParam = protoParam->next, curParam = curParam->next) {
                AstNode_8298D708 *pNode = protoParam->node;
                AstNode_8298D708 *cNode;

                if (pNode->kind == 0xc) {
                    if (curParam == 0 || curParam->node == 0 || curParam->node->kind != 0xc) {
                        AstNode_8298D708 *cloned = pNode->vt->Clone(pNode);
                        ListNode_8298D708 *newItem;

                        if (cloned == 0) {
                            return 0;
                        }
                        mem = fn_82930318(0x14);
                        newItem = mem != 0 ? fn_829304E0(mem, cloned, curParam, protoParam->tag) : 0;
                        if (newItem == 0) {
                            return 0;
                        }
                        prevCur->next = newItem;
                        curParam = newItem;
                    }
                    if (fn_82930430(pNode->u.s.f14->f24, curParam->node->u.s.f14->f24) == 0) {
                        fn_82980C18(c, loc, 0xbfc,
                                    "'%s': default value differs from prototype for parameter '%s'",
                                    loc->name, prevProto->node->u.s.f14->u.loc.name);
                        return 0;
                    }
                }

                if (curParam == 0) {
                    return 0;
                }
                cNode = curParam->node;
                if (cNode == 0) {
                    return 0;
                }
                if (cNode->kind == 0xc) {
                    cNode->u.s.f14->f20->inner->ref->slot =
                        ((ParamDecl_8298D708 *)prevProto->node->u.s.f18)->f10;
                    if (protoParam->node->kind != 0xc) {
                        protoParam = prevProto;
                    }
                } else {
                    ListNode_8298D708 *sym = fn_8297F4D8(c, &cNode->u.s.f14->u.loc, c->scope);
                    ParamDecl_8298D708 *dstA;
                    ParamDecl_8298D708 *dstB;
                    ParamDecl_8298D708 *srcP;

                    if (sym == 0 || sym->node == 0) {
                        return 0;
                    }
                    dstA = (ParamDecl_8298D708 *)cNode->u.s.f18;
                    dstB = (ParamDecl_8298D708 *)sym->node->u.s.f18;
                    srcP = (ParamDecl_8298D708 *)protoParam->node->u.s.f18;
                    dstB->f10 = dstA->f10 = srcP->f10;
                    dstB->f18 = dstA->f18 = srcP->f18;
                    dstB->f1c = dstA->f1c = srcP->f1c;
                    prevProto = protoParam;
                    prevCur = curParam;
                }
            }

            for (; curParam != 0 && curParam->node != 0; curParam = curParam->next) {
                curParam->node->u.s.f14->f20->inner->ref->slot =
                    ((ParamDecl_8298D708 *)prevProto->node->u.s.f18)->f10;
            }
        } else {
            unsigned int *pNextSlot = &c->nextSlot;
            decl->slotStart = (*pNextSlot);
            decl->slotCount = fn_82981738(c, decl->retType);
            (*pNextSlot) += decl->slotCount;
        }

        retVar.slotStart = decl->slotStart;
        retVar.slotCount = decl->slotCount;
        retVar.flags = 3;
        retVar.f2c = 0;
        retVar.type = fn_82930458(decl->retType);
        retVar.semantics = fn_82930458(semantics);
        if ((decl->retType != 0 && retVar.type == 0) || (semantics != 0 && retVar.semantics == 0)) {
            return 0;
        }

        fn_829814B0(c, retVar.type, 0);
        decl->retVar = fn_82988378(c, ident, &retVar);
        if (decl->retVar == 0) {
            return 0;
        }

        if (foundDecl == 0) {
            Scope_8298D708 *savedScope = c->scope;
            c->scope = savedScope->parent;
            res = fn_82981050(c, funcNode, 0);
            c->scope = savedScope;
            if (res < 0) {
                return 0;
            }
            c->funcCount++;
        }

        c->scope->funcName = loc->name;
        c->curFunc = decl;
        return stmtList;
    }
fail:
    return 0;
}
