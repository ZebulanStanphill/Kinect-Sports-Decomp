#include <string.h>

typedef struct Value_827217C8 {
    unsigned char type;
    char pad1[7];
    int data;
    int pad12;
} Value_827217C8;

typedef struct StringNode_827217C8 {
    const char *chars;
} StringNode_827217C8;

typedef struct StringContext_827217C8 {
    char pad0[0x208];
    StringNode_827217C8 *builtins[7];
    char pad224[0x80];
    unsigned char caseSensitive;
} StringContext_827217C8;

typedef struct Environment_827217C8 {
    char pad0[0x78];
    StringContext_827217C8 *context;
} Environment_827217C8;

typedef struct Object_827217C8 {
    char pad0[0x38];
    char target[4];
} Object_827217C8;

typedef void (*Function_827217C8)(void *call);

extern void fn_82720A88(void *call);
extern void fn_82721190(void *call);
extern void fn_82721670(void *call);
extern void fn_82681898(Value_827217C8 *value, double number);
extern Value_827217C8 *fn_82695598(Value_827217C8 *value, StringContext_827217C8 **context,
                                   Function_827217C8 function);
extern void fn_82695FA0(Value_827217C8 *dst, const Value_827217C8 *src);
extern void fn_82696330(Value_827217C8 *value);
extern void fn_826964E0(Value_827217C8 *value, void *object);
extern unsigned char fn_82713EE8(Object_827217C8 *self, Environment_827217C8 *environment,
                                 StringNode_827217C8 **name, Value_827217C8 *value);

unsigned char fn_827217C8(Object_827217C8 *self, Environment_827217C8 *environment,
                          StringNode_827217C8 **name, Value_827217C8 *value)
{
    StringContext_827217C8 *context = environment->context;

    if (context->caseSensitive == 1) {
        StringNode_827217C8 *node = *name;
        Value_827217C8 method;

        if (node == context->builtins[0]) {
            fn_826964E0(value, self->target);
            return 1;
        }
        if (node == context->builtins[1]) {
            fn_82681898(value, 1.0);
        } else if (node == context->builtins[2]) {
            fn_82681898(value, 2.0);
        } else if (node == context->builtins[3]) {
            fn_82681898(value, 3.0);
        } else if (node == context->builtins[4]) {
            fn_82681898(value, 0.0);
        } else if (node == context->builtins[5]) {
            fn_82681898(value, 1.0);
        } else if (node == context->builtins[6]) {
            fn_82681898(value, 2.0);
        } else {
            if (strcmp(node->chars, "getTopMostEntity") == 0) {
                fn_82695FA0(value, fn_82695598(&method, &environment->context, fn_82721190));
                fn_82696330(&method);
                return 1;
            }
            if (strcmp(node->chars, "getPosition") == 0) {
                fn_82695FA0(value, fn_82695598(&method, &environment->context, fn_82721670));
                fn_82696330(&method);
                return 1;
            }
            if (strcmp(node->chars, "getButtonsState") == 0) {
                fn_82695FA0(value, fn_82695598(&method, &environment->context, fn_82720A88));
                fn_82696330(&method);
                return 1;
            }
        }
    }
    return fn_82713EE8(self, environment, name, value);
}
