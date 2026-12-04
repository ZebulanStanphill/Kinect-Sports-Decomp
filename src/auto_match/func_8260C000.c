#include <string.h>

typedef struct Param_8260C000 {
    unsigned int kind;
    const char *name; /* 0x4 */
    unsigned int pad8;
    unsigned int offset; /* 0xc */
} Param_8260C000;

typedef struct ParamTable_8260C000 {
    Param_8260C000 *params;
    unsigned int count;
} ParamTable_8260C000;

typedef struct Shader_8260C000 {
    char pad0[0x24];
    ParamTable_8260C000 *table; /* 0x24 */
    unsigned int data;          /* 0x28 */
} Shader_8260C000;

typedef struct Self_8260C000 {
    unsigned int handle;   /* 0x0 */
    unsigned int resource; /* 0x4 */
} Self_8260C000;

/* "R1::shaderTextureInstance" */
extern const char lbl_821CAA5C[];

extern Shader_8260C000 *fn_827D5070(unsigned int handle);
extern unsigned int fn_8265BF48(unsigned int address, int flags);
extern void fn_82569C38(unsigned int *value, void *buffer, unsigned int arg);
extern void fn_822315A0(unsigned int resource);

void fn_8260C000(Self_8260C000 *self, int unused, unsigned int arg)
{
    Shader_8260C000 *shader = fn_827D5070(self->handle);
    unsigned int value[4];
    char buffer[32];
    unsigned int i;

    for (i = 0; i < shader->table->count; i++) {
        Param_8260C000 *param = &shader->table->params[i];

        if (strcmp(param->name, lbl_821CAA5C) == 0) {
            unsigned int address = param->offset + shader->data;

            value[0] = fn_8265BF48(address, 0);
            fn_82569C38(value, buffer, arg);
        }
    }
    if (self->resource != 0) {
        fn_822315A0(self->resource);
    }
}
