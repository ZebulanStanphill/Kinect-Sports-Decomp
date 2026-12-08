typedef struct Location_829B4E30 {
    int data[4];
} Location_829B4E30;

typedef struct Call_829B4E30 {
    int unk0;                       /* 0x00 */
    int kind;                       /* 0x04 */
    int unk8[2];                    /* 0x08 */
    Location_829B4E30 location;     /* 0x10 */
} Call_829B4E30;

typedef struct Signature_829B4E30 {
    int unk0;                       /* 0x00 */
    int returnType;                 /* 0x04 */
    int unk8[3];                    /* 0x08 */
    void *returnClass;              /* 0x14 */
} Signature_829B4E30;

typedef struct Variable_829B4E30 {
    char pad0[0x10];
    int type;                       /* 0x10 */
    void *function;                 /* 0x14 */
} Variable_829B4E30;

typedef struct Value_829B4E30 {
    char pad0[8];
    void *expression;               /* 0x08 */
} Value_829B4E30;

typedef struct Node_829B4E30 {
    char pad0[0x10];
    void *type;                     /* 0x10 */
    char pad14[0xc];
    Value_829B4E30 *value;          /* 0x20 */
} Node_829B4E30;

extern void *fn_82930318(unsigned int size);
extern Variable_829B4E30 *fn_82932F78(void *memory);
extern Node_829B4E30 *fn_82933088(void *memory, int a, int b, int c, int d, int e, Location_829B4E30 *location);
extern void *fn_82931D88(void *memory, int a, void *b, int c, int d, unsigned int e, int f);
extern Value_829B4E30 *fn_829304E0(void *memory, void *a, int b, const char *name);
extern void *fn_829334D8(void *memory, int kind, Variable_829B4E30 *variable, Location_829B4E30 *location);
extern void fn_82980C18(void *self, int code, int error, const char *message, ...);
extern int fn_829B4AD0(void *self, Call_829B4E30 *call, void *function, int first, int second,
                       Signature_829B4E30 **out);
extern void fn_82983380(void *self, Node_829B4E30 *node);

int fn_829B4E30(void *self, Call_829B4E30 *call, void *function, Node_829B4E30 **out)
{
    Node_829B4E30 *node;
    Variable_829B4E30 *variable;
    Signature_829B4E30 *signature;
    Signature_829B4E30 *returned;
    void *expression;
    Location_829B4E30 *location;
    void *memory;
    int hr;

    node = 0;
    if (call->kind != 3) {
        fn_82980C18(self, 0, 3000, "invalid function call");
        hr = 0x80004005;
    failed:
        node = 0;
    done:
        *out = node;
        return hr;
    }
    location = &call->location;
    hr = fn_829B4AD0(self, call, function, 0, 0, &signature);
    if (hr < 0) {
        goto failed;
    }
    if (hr != 1) { } else {
        goto done;
    }
    memory = fn_82930318(0x18);
    variable = memory != 0 ? fn_82932F78(memory) : 0;
    if (variable == 0) {
    outOfMemory:
        hr = 0x8007000e;
        goto failed;
    }
    returned = signature;
    variable->type = returned->returnType;
    variable->function = function;
    memory = fn_82930318(0x50);
    node = memory != 0 ? fn_82933088(memory, 0, 0, 0, 0, 1, location) : 0;
    if (node == 0) {
        goto outOfMemory;
    }
    memory = fn_82930318(0x28);
    node->type = memory != 0 ? fn_82931D88(memory, 3, returned->returnClass, 0, 1, 1, 0x200) : 0;
    if (node->type == 0) {
        goto outOfMemory;
    }
    memory = fn_82930318(0x14);
    node->value = memory != 0 ? fn_829304E0(memory, 0, 0, "Value") : 0;
    if (node->value == 0) {
        goto outOfMemory;
    }
    memory = fn_82930318(0x40);
    expression = memory != 0 ? fn_829334D8(memory, 4, variable, location) : 0;
    node->value->expression = expression;
    if (expression == 0) {
        goto outOfMemory;
    }
    fn_82983380(self, node);
    *out = node;
    return hr;
}
