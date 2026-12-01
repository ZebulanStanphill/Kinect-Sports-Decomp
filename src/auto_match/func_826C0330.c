typedef struct Value_826C0330 {
    unsigned char type; /* 0x00 */
    char pad1[7];
} Value_826C0330;

typedef struct Entry_826C0330 {
    char pad0[0x18];
    Value_826C0330 value; /* 0x18 */
} Entry_826C0330;

typedef struct Table_826C0330 {
    Entry_826C0330 *entries;
} Table_826C0330;

typedef struct Iterator_826C0330 {
    Table_826C0330 *table;
    int index;
} Iterator_826C0330;

typedef struct StringNode_826C0330 {
    char pad0[4];
    unsigned int lowercase; /* 0x04 */
} StringNode_826C0330;

typedef struct String_826C0330 {
    StringNode_826C0330 *node;
} String_826C0330;

typedef struct NoCaseKey_826C0330 {
    String_826C0330 *name;
} NoCaseKey_826C0330;

typedef struct Context_826C0330 {
    char pad0[0x134];
    StringNode_826C0330 *thisName; /* 0x134 */
    char pad138[0x144 - 0x138];
    StringNode_826C0330 *superName; /* 0x144 */
} Context_826C0330;

typedef struct Environment_826C0330 {
    Context_826C0330 *context; /* 0x00 */
    unsigned char version;     /* 0x04 */
} Environment_826C0330;

typedef struct Object_826C0330 Object_826C0330;

typedef struct ObjectVtbl_826C0330 {
    void *slots[11];
    int (*GetMember)(Object_826C0330 *self, Environment_826C0330 *env, String_826C0330 *name,
                     Value_826C0330 *result); /* 0x2c */
} ObjectVtbl_826C0330;

struct Object_826C0330 {
    ObjectVtbl_826C0330 *vtbl;
};

typedef struct Scope_826C0330 {
    char pad0[0x10];
    Object_826C0330 object;      /* 0x10 */
    struct Scope_826C0330 *next; /* 0x14 */
    Table_826C0330 *members;     /* 0x18 */
    void *prototype;             /* 0x1c */
} Scope_826C0330;

extern void fn_82694D70(StringNode_826C0330 *node);
extern void fn_826959C8(Value_826C0330 *value);
extern void fn_82695FA0(Value_826C0330 *value, Value_826C0330 *source);
extern void fn_826964E0(Value_826C0330 *value, void **prototype);
extern void fn_82696588(Value_826C0330 *value, void **prototype);
extern void fn_82696BC8(Value_826C0330 *value, Scope_826C0330 *scope);
extern unsigned char fn_826A8E58(Iterator_826C0330 *a, Iterator_826C0330 *b);
extern Iterator_826C0330 *fn_826BF0F8(Iterator_826C0330 *out, Table_826C0330 **table, String_826C0330 *name);
extern Iterator_826C0330 *fn_826BF258(Iterator_826C0330 *out, Table_826C0330 **table,
                                      NoCaseKey_826C0330 *key);

int fn_826C0330(Object_826C0330 *self, Environment_826C0330 *env, String_826C0330 *name,
                Value_826C0330 *result)
{
    Scope_826C0330 *scope = (Scope_826C0330 *)((char *)self - 0x10);
    unsigned char found = 0;

    if (env->version > 6) {
        for (; scope != 0; scope = scope->next) {
            Iterator_826C0330 it;
            Iterator_826C0330 end;
            Iterator_826C0330 copy;

            if (name->node == env->context->thisName) {
                if (scope->next != 0) {
                    fn_82696BC8(result, scope->next);
                } else {
                    fn_826959C8(result);
                    result->type = 0;
                }
                return 1;
            }
            if (name->node == env->context->superName) {
                if (scope->prototype != 0) {
                    fn_826964E0(result, &scope->prototype);
                } else {
                    fn_826959C8(result);
                    result->type = 0;
                }
                return 1;
            }
            fn_826BF0F8(&it, &scope->members, name);
            end.table = 0;
            end.index = 0;
            copy = it;
            if (!fn_826A8E58(&copy, &end)) {
                Value_826C0330 *value = &it.table->entries[it.index].value;

                if (value->type == 10 && scope != (Scope_826C0330 *)((char *)self - 0x10)) {
                    return scope->object.vtbl->GetMember(&scope->object, env, name, result);
                }
                fn_82695FA0(result, value);
                return 1;
            }
            if (!found && scope->prototype != 0) {
                fn_82696588(result, &scope->prototype);
                found = 1;
            }
        }
    } else {
        NoCaseKey_826C0330 key;

        if (name->node->lowercase == 0) {
            fn_82694D70(name->node);
        }
        key.name = name;
        if (name->node->lowercase == 0) {
            fn_82694D70(name->node);
        }
        for (; scope != 0; scope = scope->next) {
            Iterator_826C0330 it;
            Iterator_826C0330 end;
            Iterator_826C0330 copy;

            if (env->context->thisName->lowercase == name->node->lowercase) {
                if (scope->next != 0) {
                    fn_82696BC8(result, scope->next);
                } else {
                    fn_826959C8(result);
                    result->type = 0;
                }
                return 1;
            }
            if (env->context->superName->lowercase == name->node->lowercase) {
                if (scope->prototype != 0) {
                    fn_826964E0(result, &scope->prototype);
                } else {
                    fn_826959C8(result);
                    result->type = 0;
                }
                return 1;
            }
            fn_826BF258(&it, &scope->members, &key);
            end.table = 0;
            end.index = 0;
            copy = it;
            if (!fn_826A8E58(&copy, &end)) {
                Value_826C0330 *value = &it.table->entries[it.index].value;

                if (value->type == 10 && scope != (Scope_826C0330 *)((char *)self - 0x10)) {
                    return scope->object.vtbl->GetMember(&scope->object, env, name, result);
                }
                fn_82695FA0(result, value);
                return 1;
            }
            if (!found && scope->prototype != 0) {
                fn_82696588(result, &scope->prototype);
                found = 1;
            }
        }
    }
    return 0;
}
