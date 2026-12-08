typedef struct Function_82989A78 {
    char pad0[0x28];
    void *returnType; /* 0x28 */
    char pad2C[8];
    void *conversion; /* 0x34 */
} Function_82989A78;

typedef struct Name_82989A78 {
    char pad0[0x14];
    const char *text; /* 0x14 */
} Name_82989A78;

typedef struct Context_82989A78 {
    char pad0[0x14];
    Name_82989A78 *name; /* 0x14 */
    char pad18[8];
    Function_82989A78 *function; /* 0x20 */
    char pad24[4];
    char location[0x48]; /* 0x28 */
    int serial;          /* 0x70 */
} Context_82989A78;

typedef struct Node_82989A78 {
    char pad0[0x10];
    int kind;         /* 0x10 */
    void *expression; /* 0x14 */
    void *statements; /* 0x18 */
    char pad1C[0x14];
    unsigned int serial; /* 0x30 */
} Node_82989A78;

extern void *fn_82930318(unsigned int size);
extern Node_82989A78 *fn_82932B38(void *memory);
extern void *fn_82933088(void *, int, int, int, int, int, void *);
extern void *fn_829304E0(void *, Node_82989A78 *, int, const char *);
extern void fn_82980C18(Context_82989A78 *, void *, int, const char *, ...);
extern void *fn_829891B8(Context_82989A78 *, int, void *, void *, int, int);

void *fn_82989A78(Context_82989A78 *self, void *expression)
{
    Node_82989A78 *node;
    void *memory;
    void *result;
    void *statements;
    Function_82989A78 *function;
    int line;
    const char *message;
    if (self->function != 0) {
        memory = fn_82930318(0x34);
        node = memory ? fn_82932B38(memory) : 0;
        if (node != 0) {
            node->kind = 1;
            node->serial = self->serial;
            self->serial++;
            function = self->function;
            if (expression == 0) {
                if (function->returnType == 0) {
                    goto build;
                }
                line = 0xc08;
                message = "'%s': function must return a value";
            } else {
                if (function->returnType != 0) {
                    node->expression = fn_829891B8(self, 0x1b, function->conversion, expression, 1, 0);
                    goto build;
                }
                line = 0xc07;
                message = "'%s': void functions cannot return a value";
            }
            fn_82980C18(self, self->location, line, message, self->name->text);
        build:
            memory = fn_82930318(0x50);
            statements = memory ? fn_82933088(memory, 0, 0, 0, 0, 1, self->location) : 0;
            if (statements != 0) {
                node->statements = statements;
                memory = fn_82930318(0x14);
                result = memory ? fn_829304E0(memory, node, 0, "Stmts") : 0;
                if (result != 0) {
                    return result;
                }
            }
        }
    }
    return 0;
}
