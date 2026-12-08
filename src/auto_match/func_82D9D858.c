typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct Param_82D9D858 {
    char pad0[4];
    float value; /* 0x04 */
} Param_82D9D858;

typedef struct Atom_82D9D858 {
    __vector4 pivot;             /* 0x00 */
    __vector4 axis;              /* 0x10 */
    float rhsScale;              /* 0x20 */
    const Param_82D9D858 *param; /* 0x24 */
} Atom_82D9D858;

typedef struct Registers_82D9D858 {
    __vector4 vectors[11]; /* 0x0 */
    char padb0[0x8];
    int paramCount; /* 0xb8 */
} Registers_82D9D858;

typedef struct QueryIn_82D9D858 {
    char pad0[0x4c];
    Param_82D9D858 *params; /* 0x4c */
} QueryIn_82D9D858;

extern void fn_830A5FF8(const Atom_82D9D858 *atom, const QueryIn_82D9D858 *in, char **schema);

void fn_82D9D858(void *context, int **code, float **data, void *unused, Registers_82D9D858 *regs,
                 QueryIn_82D9D858 *in, char **schema)
{
    Atom_82D9D858 atom;
    Param_82D9D858 *params;
    int index;
    float *values = *data;
    index = *++*code;
    params = in->params;
    atom.axis = regs->vectors[index + 2];
    *data = values + 4;
    atom.pivot = __vsubfp(regs->vectors[0], regs->vectors[1]);
    atom.rhsScale = values[0];
    atom.param = &params[regs->paramCount];
    fn_830A5FF8(&atom, in, schema);
    regs->paramCount++;
}
