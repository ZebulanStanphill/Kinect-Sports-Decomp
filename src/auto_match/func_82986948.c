/* Call match cost: compares the semantics of a function and a candidate (usage/index pairs,
   or the plain strings when either does not parse), then walks the parameters against the
   argument list. Returns -1 when they do not match. */
typedef struct Semantic_82986948 {
    char pad0[0x18];
    char *name; /* 0x18 */
} Semantic_82986948;

typedef struct Type_82986948 {
    char pad0[0x2c];
    unsigned int flags; /* 0x2c */
    int type;           /* 0x30 */
} Type_82986948;

typedef struct Param_82986948 {
    int pad0;
    int kind; /* 0x04 */
    char pad8[0x10];
    Type_82986948 *info; /* 0x18 */
} Param_82986948;

typedef struct ParamNode_82986948 {
    char pad0[0x8];
    Param_82986948 *param;           /* 0x08 */
    struct ParamNode_82986948 *next; /* 0x0c */
} ParamNode_82986948;

typedef struct Value_82986948 {
    char pad0[0x10];
    int type; /* 0x10 */
} Value_82986948;

typedef struct ArgNode_82986948 {
    char pad0[0x8];
    Value_82986948 *value;         /* 0x08 */
    struct ArgNode_82986948 *next; /* 0x0c */
} ArgNode_82986948;

typedef struct Function_82986948 {
    char pad0[0x24];
    Semantic_82986948 *semantic; /* 0x24 */
    int pad28;
    ParamNode_82986948 *params; /* 0x2c */
} Function_82986948;

typedef struct SemanticInfo_82986948 {
    int pad0;
    unsigned int usage; /* 0x04: usage << 16 | index */
    int pad8;
    int padc;
} SemanticInfo_82986948;

extern int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)

extern int fn_828F0170(const char *name, int flags, SemanticInfo_82986948 *info);
extern int fn_82981598(void *ctx, int type);
extern int fn_82984260(void *ctx, int from, int to);
extern int fn_829846B0(void *ctx, int from, int to, int flags);

static __forceinline int IsNull(Semantic_82986948 *semantic)
{
    return 0 == semantic;
}

int fn_82986948(void *ctx, Function_82986948 *function, Semantic_82986948 *semantic, ArgNode_82986948 *args,
                unsigned int flags)
{
    SemanticInfo_82986948 functionInfo;
    SemanticInfo_82986948 semanticInfo;
    ParamNode_82986948 *node;
    ArgNode_82986948 *arg;
    int cost;

    cost = 0;
    if (semantic != 0 && function->semantic != 0) {
        if (fn_828F0170(function->semantic->name, 0, &functionInfo) < 0 ||
            fn_828F0170(semantic->name, 0, &semanticInfo) < 0) {
            if (strcmp(semantic->name, function->semantic->name) != 0) {
                return -1;
            }
        } else if (functionInfo.usage != semanticInfo.usage) {
            if (((semanticInfo.usage ^ functionInfo.usage) & 0xffff0000) != 0) {
                return -1;
            }
            if ((functionInfo.usage & 0xffff) != 0 && (semanticInfo.usage & 0xffff) != 0) {
                return -1;
            }
            cost = ((semanticInfo.usage & 0xffff) == 0) + 1;
        }
    } else {
        if (IsNull(semantic) != IsNull(function->semantic)) {
            cost = 2;
        }
    }

    node = function->params;
    arg = args;
    while (node != 0) {
        Param_82986948 *param = node->param;
        int optional = 0;
        node = node->next;
        if (node != 0 && node->param->kind == 0xc) {
            node = node->next;
            optional = 1;
        }
        if ((flags & 0x10) == 0 || (param->info->flags & 0x40) != 0) {
            if (arg != 0) {
                Type_82986948 *info = param->info;
                int paramType = info->type;
                int argType;
                if (arg->value != 0) {
                    argType = arg->value->type;
                } else {
                    argType = 0;
                }
                if ((info->flags & 0x10) != 0) {
                    if (fn_829846B0(ctx, paramType, argType, 0) == 0) {
                        return -1;
                    }
                    cost += fn_82984260(ctx, paramType, argType);
                }
                if ((info->flags & 0x20) != 0) {
                    if (fn_82981598(ctx, argType) != 0) {
                        return -1;
                    }
                    if (fn_829846B0(ctx, argType, paramType, 0) == 0) {
                        return -1;
                    }
                    cost += fn_82984260(ctx, argType, paramType);
                }
                arg = arg->next;
            } else if (!optional) {
                return -1;
            }
        }
    }
    if (arg != 0) {
        return -1;
    }
    return cost;
}
