extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Character_827145C8 Character_827145C8;

typedef struct CharacterVtbl_827145C8 {
    void *pad0;
    void (*invalidate)(Character_827145C8 *self); /* 0x04 */
    void *pad8[3];
    void (*setDirty)(Character_827145C8 *self, int flag); /* 0x14 */
} CharacterVtbl_827145C8;

typedef struct ColorTransform_827145C8 {
    float m[4][2];
} ColorTransform_827145C8;

struct Character_827145C8 {
    CharacterVtbl_827145C8 *vtbl; /* 0x00 */
    int refs;                     /* 0x04 */
    char pad8[0x1c];
    ColorTransform_827145C8 cxform; /* 0x24 */
};

typedef struct CharacterRef_827145C8 {
    Character_827145C8 *p;
} CharacterRef_827145C8;

typedef struct Value_827145C8 {
    unsigned char type;
    char pad1[0xf];
} Value_827145C8;

typedef struct Environment_827145C8 {
    char pad0[0x78];
    char stringContext[4]; /* 0x78 */
} Environment_827145C8;

typedef struct Call_827145C8 {
    int pad0;
    void *result;  /* 0x04 */
    char *thisPtr; /* 0x08 */
    char padc[0xc];
    Environment_827145C8 *env; /* 0x18 */
    int argCount;              /* 0x1c */
} Call_827145C8;

extern unsigned char fn_82695468(Call_827145C8 *call, int type);
extern void fn_826954C0(Call_827145C8 *call, const char *name, int a, int b);
extern void fn_8269CEE0(CharacterRef_827145C8 *out, void *weak);
extern void fn_8267C498(Character_827145C8 *character);
extern Value_827145C8 *fn_826957D0(Call_827145C8 *call, int index);
extern void *fn_82696AD0(Value_827145C8 *value, Environment_827145C8 *env);
extern unsigned char fn_82681B80(void *members, void *context, const char *name, Value_827145C8 *out);
extern double fn_826972E0(Value_827145C8 *value, Environment_827145C8 *env);
extern void fn_82696330(Value_827145C8 *value);

void fn_827145C8(Call_827145C8 *call)
{
    char *color;

    if (fn_82695468(call, 0x15) == 0) {
        fn_826954C0(call, "Color", 0, 0);
        return;
    }
    color = call->thisPtr ? call->thisPtr - 0x10 : 0;
    if (color != 0) {
        CharacterRef_827145C8 ref;
        Character_827145C8 *target;

        fn_8269CEE0(&ref, color + 0x30);
        target = ref.p;
        if (target != 0) {
            target->refs++;
            fn_8267C498(target);
        }
        if (call->argCount >= 1) {
            void *object;

            if (target == 0) {
                return;
            }
            object = fn_82696AD0(fn_826957D0(call, 0), call->env);
            if (object != 0) {
                ColorTransform_827145C8 cxform;
                Value_827145C8 value;
                void *context;

                cxform = target->cxform;
                value.type = 0;
                context = call->env->stringContext;
                if (fn_82681B80(object, context, "ba", &value)) {
                    cxform.m[2][0] = (float)fn_826972E0(&value, call->env) * 0.01f;
                }
                if (fn_82681B80(object, context, "ga", &value)) {
                    cxform.m[1][0] = (float)fn_826972E0(&value, call->env) * 0.01f;
                }
                if (fn_82681B80(object, context, "ra", &value)) {
                    cxform.m[0][0] = (float)fn_826972E0(&value, call->env) * 0.01f;
                }
                if (fn_82681B80(object, context, "aa", &value)) {
                    cxform.m[3][0] = (float)fn_826972E0(&value, call->env) * 0.01f;
                }
                if (fn_82681B80(object, context, "bb", &value)) {
                    cxform.m[2][1] = (float)fn_826972E0(&value, call->env);
                }
                if (fn_82681B80(object, context, "gb", &value)) {
                    cxform.m[1][1] = (float)fn_826972E0(&value, call->env);
                }
                if (fn_82681B80(object, context, "rb", &value)) {
                    cxform.m[0][1] = (float)fn_826972E0(&value, call->env);
                }
                if (fn_82681B80(object, context, "ab", &value)) {
                    cxform.m[3][1] = (float)fn_826972E0(&value, call->env);
                }
                target->cxform = cxform;
                target->vtbl->invalidate(target);
                target->vtbl->setDirty(target, 0);
                fn_82696330(&value);
            }
            fn_8267C498(target);
        } else if (target != 0) {
            fn_8267C498(target);
        }
    }
}
