/* XDK shader microcode disassembler. */

typedef char *va_list;

/* Each ALU or fetch instruction occupies three words. Control-flow words are six bytes. */
struct Instruction_82AB29E8 {
    unsigned int a, b, c;
};

struct Printer_82AB18E8 {
    virtual void vprint(const char *, va_list) = 0;
    unsigned char newline;
    unsigned int flags;
    Instruction_82AB29E8 *end;
    unsigned int labels[0x800]; /* 0x10, indexed by control-flow half-instruction */
};

extern "C" {
extern void __cdecl __va_start(va_list *, ...);
extern void fn_82A99B70(Printer_82AB18E8 *, const char *, ...);
extern unsigned int fn_82AB14E0(unsigned char *, int, int);
extern void fn_82AB15D0(int, const char *, ...);
extern char lbl_82196582[], lbl_82196824[], lbl_82196F10[], lbl_82196F18[], lbl_82196FAC[];
extern char lbl_821AA634[], lbl_821AC4B4[], lbl_821C5500[], lbl_821CE344[], lbl_821CE348[];
extern char lbl_82031774[], lbl_82031778[];

struct VectorOps_82AB1948 {
    const char *names[30];
};

struct VectorArgs_82AB1948 {
    int count[30];
    int attributes[30];
    const char *scalarNames[50];
};

struct ScalarArgs_82AB1948 {
    int count[50];
    int attributes[50];
};

extern VectorOps_82AB1948 lbl_83160640;
extern VectorArgs_82AB1948 lbl_831606B8;
extern ScalarArgs_82AB1948 lbl_83160870;
extern int lbl_83160A00[]; /* Scalar source widths */
extern const char *lbl_83160C5C[];
extern const char *lbl_83160C68[][2];

/* Select the five-bit vector opcode and the six-bit scalar opcode. */
#define VECTOR_OP(i) ((i)->c >> 24 & 31)
#define SCALAR_OP(i) ((i)->a >> 26)
#define VECTOR_NOP(i) ((bool)((((i)->a >> 16) & 15) == 0 && VECTOR_OP(i) == 2))
#define SCALAR_NOP(i) ((bool)((((i)->a >> 20) & 15) == 0 && SCALAR_OP(i) == 5 && (((i)->a >> 8) & 63) != 16))

/* The data block begins with the eight component selectors "xyzw01__".
 * The texture and vertex fetch tables share this base in the original object. */
struct FetchTables_82AB2FA8 {
    char component[9];
    unsigned char reserved[0x498 - 9];
    const char *mag[4], *min[4], *mip[4], *aniso[8], *arbitrary[8];
    const char *volMag[4], *volMin[4], *regLOD[4], *format[61];
};

extern FetchTables_82AB2FA8 fetchTables;
extern char lbl_821CE2B4[];

/* @@ end of shared declarations */

/* @@ begin fn_82AB18E8 */
void fn_82AB18E8(Printer_82AB18E8 *p, const char *fmt, ...)
{
    va_list ap;
    p->newline = 0;
    __va_start(&ap, fmt);
    p->vprint(fmt, ap);
}

/* @@ end fn_82AB18E8 */

/* @@ begin fn_82AB1948 */
void fn_82AB1948(void)
{
    lbl_83160640.names[0] = "add";
    lbl_83160640.names[1] = "mul";
    lbl_83160640.names[2] = "max";
    lbl_83160640.names[3] = "min";
    lbl_83160640.names[4] = "sete";
    lbl_83160640.names[5] = "setgt";
    lbl_83160640.names[6] = "setge";
    lbl_83160640.names[7] = "setne";
    lbl_83160640.names[8] = "fract";
    lbl_83160640.names[9] = "trunc";
    lbl_83160640.names[10] = "floor";
    lbl_83160640.names[11] = "mad";
    lbl_83160640.names[12] = "cnde";
    lbl_83160640.names[13] = "cndge";
    lbl_83160640.names[14] = "cndgt";
    lbl_83160640.names[15] = "dp4";
    lbl_83160640.names[16] = "dp3";
    lbl_83160640.names[17] = "dp2add";
    lbl_83160640.names[18] = lbl_821CE2B4;
    lbl_83160640.names[19] = "max4";
    lbl_83160640.names[20] = "pred_sete_push";
    lbl_83160640.names[21] = "pred_setne_push";
    lbl_83160640.names[22] = "pred_setgt_push";
    lbl_83160640.names[23] = "pred_setge_push";
    lbl_83160640.names[24] = "kille";
    lbl_83160640.names[25] = "killgt";
    lbl_83160640.names[26] = "killge";
    lbl_83160640.names[27] = "killne";
    lbl_83160640.names[28] = "dst";
    lbl_83160640.names[29] = "mova";

    lbl_831606B8.count[0] = 2;
    lbl_831606B8.count[1] = 2;
    lbl_831606B8.count[2] = 2;
    lbl_831606B8.count[3] = 2;
    lbl_831606B8.count[4] = 2;
    lbl_831606B8.count[5] = 2;
    lbl_831606B8.count[6] = 2;
    lbl_831606B8.count[7] = 2;
    lbl_831606B8.count[8] = 1;
    lbl_831606B8.count[9] = 1;
    lbl_831606B8.count[10] = 1;
    lbl_831606B8.count[11] = 3;
    lbl_831606B8.count[12] = 3;
    lbl_831606B8.count[13] = 3;
    lbl_831606B8.count[14] = 3;
    lbl_831606B8.count[15] = 2;
    lbl_831606B8.count[16] = 2;
    lbl_831606B8.count[17] = 3;
    lbl_831606B8.count[18] = 2;
    lbl_831606B8.count[19] = 1;
    lbl_831606B8.count[20] = 2;
    lbl_831606B8.count[21] = 2;
    lbl_831606B8.count[22] = 2;
    lbl_831606B8.count[23] = 2;
    lbl_831606B8.count[24] = 2;
    lbl_831606B8.count[25] = 2;
    lbl_831606B8.count[26] = 2;
    lbl_831606B8.count[27] = 2;
    lbl_831606B8.count[28] = 2;
    lbl_831606B8.count[29] = 1;

    lbl_831606B8.attributes[0] = 1;
    lbl_831606B8.attributes[1] = 1;
    lbl_831606B8.attributes[2] = 1;
    lbl_831606B8.attributes[3] = 1;
    lbl_831606B8.attributes[4] = 1;
    lbl_831606B8.attributes[5] = 1;
    lbl_831606B8.attributes[6] = 1;
    lbl_831606B8.attributes[7] = 1;
    lbl_831606B8.attributes[8] = 1;
    lbl_831606B8.attributes[9] = 1;
    lbl_831606B8.attributes[10] = 1;
    lbl_831606B8.attributes[11] = 1;
    lbl_831606B8.attributes[12] = 1;
    lbl_831606B8.attributes[13] = 1;
    lbl_831606B8.attributes[14] = 1;
    lbl_831606B8.attributes[15] = 1;
    lbl_831606B8.attributes[16] = 1;
    lbl_831606B8.attributes[17] = 1;
    lbl_831606B8.attributes[18] = 1;
    lbl_831606B8.attributes[19] = 1;
    lbl_831606B8.attributes[20] = 1;
    lbl_831606B8.attributes[21] = 1;
    lbl_831606B8.attributes[22] = 1;
    lbl_831606B8.attributes[23] = 1;
    lbl_831606B8.attributes[24] = 1;
    lbl_831606B8.attributes[25] = 1;
    lbl_831606B8.attributes[26] = 1;
    lbl_831606B8.attributes[27] = 1;
    lbl_831606B8.attributes[28] = 1;
    lbl_831606B8.attributes[29] = 1;

    lbl_831606B8.scalarNames[0] = "adds";
    lbl_831606B8.scalarNames[1] = "add_prev";
    lbl_831606B8.scalarNames[2] = "muls";
    lbl_831606B8.scalarNames[3] = "mul_prev";
    lbl_831606B8.scalarNames[4] = "mul_prev2";
    lbl_831606B8.scalarNames[5] = "maxs";
    lbl_831606B8.scalarNames[6] = "mins";
    lbl_831606B8.scalarNames[7] = "setes";
    lbl_831606B8.scalarNames[8] = "setgts";
    lbl_831606B8.scalarNames[9] = "setges";
    lbl_831606B8.scalarNames[10] = "setnes";
    lbl_831606B8.scalarNames[11] = "fracts";
    lbl_831606B8.scalarNames[12] = "truncs";
    lbl_831606B8.scalarNames[13] = "floors";
    lbl_831606B8.scalarNames[14] = "exp";
    lbl_831606B8.scalarNames[15] = "log_clamp";
    lbl_831606B8.scalarNames[16] = "log";
    lbl_831606B8.scalarNames[17] = "rcp_clamp";
    lbl_831606B8.scalarNames[18] = "rcp_ff";
    lbl_831606B8.scalarNames[19] = "rcp";
    lbl_831606B8.scalarNames[20] = "rsq_clamp";
    lbl_831606B8.scalarNames[21] = "rsq_ff";
    lbl_831606B8.scalarNames[22] = "rsq";
    lbl_831606B8.scalarNames[23] = "movas";
    lbl_831606B8.scalarNames[24] = "mova_floors";
    lbl_831606B8.scalarNames[25] = "subs";
    lbl_831606B8.scalarNames[26] = "sub_prev";
    lbl_831606B8.scalarNames[27] = "pred_sete";
    lbl_831606B8.scalarNames[28] = "pred_setne";
    lbl_831606B8.scalarNames[29] = "pred_setgt";
    lbl_831606B8.scalarNames[30] = "pred_setge";
    lbl_831606B8.scalarNames[31] = "pred_set_inv";
    lbl_831606B8.scalarNames[32] = "pred_set_pop";
    lbl_831606B8.scalarNames[33] = "pred_set_clr";
    lbl_831606B8.scalarNames[34] = "pred_set_restore";
    lbl_831606B8.scalarNames[35] = "kille";
    lbl_831606B8.scalarNames[36] = "killgt";
    lbl_831606B8.scalarNames[37] = "killge";
    lbl_831606B8.scalarNames[38] = "killne";
    lbl_831606B8.scalarNames[39] = "killone";
    lbl_831606B8.scalarNames[40] = "sqrt";
    /* Scalar opcode 41 keeps its initial data in all three tables. */
    lbl_831606B8.scalarNames[42] = "mul_const_0";
    lbl_831606B8.scalarNames[43] = "mul_const_1";
    lbl_831606B8.scalarNames[44] = "add_const_0";
    lbl_831606B8.scalarNames[45] = "add_const_1";
    lbl_831606B8.scalarNames[46] = "sub_const_0";
    lbl_831606B8.scalarNames[47] = "sub_const_1";
    lbl_831606B8.scalarNames[48] = "sin";
    lbl_831606B8.scalarNames[49] = "cos";

    lbl_83160870.count[0] = 1;
    lbl_83160870.count[1] = 1;
    lbl_83160870.count[2] = 1;
    lbl_83160870.count[3] = 1;
    lbl_83160870.count[4] = 1;
    lbl_83160870.count[5] = 1;
    lbl_83160870.count[6] = 1;
    lbl_83160870.count[7] = 1;
    lbl_83160870.count[8] = 1;
    lbl_83160870.count[9] = 1;
    lbl_83160870.count[10] = 1;
    lbl_83160870.count[11] = 1;
    lbl_83160870.count[12] = 1;
    lbl_83160870.count[13] = 1;
    lbl_83160870.count[14] = 1;
    lbl_83160870.count[15] = 1;
    lbl_83160870.count[16] = 1;
    lbl_83160870.count[17] = 1;
    lbl_83160870.count[18] = 1;
    lbl_83160870.count[19] = 1;
    lbl_83160870.count[20] = 1;
    lbl_83160870.count[21] = 1;
    lbl_83160870.count[22] = 1;
    lbl_83160870.count[23] = 1;
    lbl_83160870.count[24] = 1;
    lbl_83160870.count[25] = 1;
    lbl_83160870.count[26] = 1;
    lbl_83160870.count[27] = 1;
    lbl_83160870.count[28] = 1;
    lbl_83160870.count[29] = 1;
    lbl_83160870.count[30] = 1;
    lbl_83160870.count[31] = 1;
    lbl_83160870.count[32] = 1;
    lbl_83160870.count[33] = 0;
    lbl_83160870.count[34] = 1;
    lbl_83160870.count[35] = 1;
    lbl_83160870.count[36] = 1;
    lbl_83160870.count[37] = 1;
    lbl_83160870.count[38] = 1;
    lbl_83160870.count[39] = 1;
    lbl_83160870.count[40] = 1;
    lbl_83160870.count[42] = 2;
    lbl_83160870.count[43] = 2;
    lbl_83160870.count[44] = 2;
    lbl_83160870.count[45] = 2;
    lbl_83160870.count[46] = 2;
    lbl_83160870.count[47] = 2;
    lbl_83160870.count[48] = 1;
    lbl_83160870.count[49] = 1;

    lbl_83160870.attributes[0] = 1;
    lbl_83160870.attributes[1] = 1;
    lbl_83160870.attributes[2] = 1;
    lbl_83160870.attributes[3] = 1;
    lbl_83160870.attributes[4] = 1;
    lbl_83160870.attributes[5] = 1;
    lbl_83160870.attributes[6] = 1;
    lbl_83160870.attributes[7] = 1;
    lbl_83160870.attributes[8] = 1;
    lbl_83160870.attributes[9] = 1;
    lbl_83160870.attributes[10] = 1;
    lbl_83160870.attributes[11] = 1;
    lbl_83160870.attributes[12] = 1;
    lbl_83160870.attributes[13] = 1;
    lbl_83160870.attributes[14] = 1;
    lbl_83160870.attributes[15] = 1;
    lbl_83160870.attributes[16] = 1;
    lbl_83160870.attributes[17] = 1;
    lbl_83160870.attributes[18] = 1;
    lbl_83160870.attributes[19] = 1;
    lbl_83160870.attributes[20] = 1;
    lbl_83160870.attributes[21] = 1;
    lbl_83160870.attributes[22] = 1;
    lbl_83160870.attributes[23] = 1;
    lbl_83160870.attributes[24] = 1;
    lbl_83160870.attributes[25] = 1;
    lbl_83160870.attributes[26] = 1;
    lbl_83160870.attributes[27] = 1;
    lbl_83160870.attributes[28] = 1;
    lbl_83160870.attributes[29] = 1;
    lbl_83160870.attributes[30] = 1;
    lbl_83160870.attributes[31] = 1;
    lbl_83160870.attributes[32] = 1;
    lbl_83160870.attributes[33] = 1;
    lbl_83160870.attributes[34] = 1;
    lbl_83160870.attributes[35] = 1;
    lbl_83160870.attributes[36] = 1;
    lbl_83160870.attributes[37] = 1;
    lbl_83160870.attributes[38] = 1;
    lbl_83160870.attributes[39] = 1;
    lbl_83160870.attributes[40] = 1;
    lbl_83160870.attributes[42] = 1;
    lbl_83160870.attributes[43] = 1;
    lbl_83160870.attributes[44] = 1;
    lbl_83160870.attributes[45] = 1;
    lbl_83160870.attributes[46] = 1;
    lbl_83160870.attributes[47] = 1;
    lbl_83160870.attributes[48] = 1;
    lbl_83160870.attributes[49] = 1;
}

/* @@ end fn_82AB1948 */

/* @@ begin fn_82AB2168 */
void fn_82AB2168(Printer_82AB18E8 *o, const char *s)
{
    if (o->flags & 0x10)
        fn_82AB18E8(o, "%s", "\\cf2 ");
    fn_82AB18E8(o, "%s", s);
    if (o->flags & 0x10)
        fn_82AB18E8(o, "%s", "\\cf3 ");
}

/* @@ end fn_82AB2168 */

/* @@ begin fn_82AB21D8 */
void fn_82AB21D8(Printer_82AB18E8 *o, const char *s)
{
    if (o->flags & 0x10)
        fn_82AB18E8(o, "%s", "\\cf5 ");
    fn_82AB18E8(o, "%s", s);
    if (o->flags & 0x10)
        fn_82AB18E8(o, "%s", "\\cf3 ");
}

/* @@ end fn_82AB21D8 */

/* @@ begin fn_82AB2248 */
void fn_82AB2248(Printer_82AB18E8 *p, int reg, int mask, int output, int clamp, int relative, int zero,
                 int other)
{
    int abs = reg >> 7 & 1;
    int idx = reg & 63;
    bool indirect, discard;
    fn_82AB18E8(p, " ");
    if (abs)
        fn_82AB18E8(p, "|");
    indirect = !output && relative;
    discard = !mask && idx != 16;
    if (discard)
        fn_82AB18E8(p, lbl_821AA634);
    else
        fn_82AB18E8(p, "%s", output ? lbl_821CE344 : lbl_821CE348);
    if (indirect)
        fn_82AB18E8(p, "[");
    if (!discard) {
        if (output && (idx == 62 || idx == 63))
            fn_82AB18E8(p, "%s", idx == 62 ? lbl_82031774 : lbl_82031778);
        else
            fn_82AB18E8(p, "%d", idx);
    }
    if (!output && relative)
        fn_82AB18E8(p, "+a0");
    if (indirect)
        fn_82AB18E8(p, "]");
    if (!output) {
        if (mask != 15) {
            fn_82AB18E8(p, ".");
            if (mask & 1)
                fn_82AB18E8(p, "x");
            if (mask & 2)
                fn_82AB18E8(p, "y");
            if (mask & 4)
                fn_82AB18E8(p, "z");
            if (mask & 8)
                fn_82AB18E8(p, "w");
        }
    } else {
        fn_82AB18E8(p, ".");
        if (mask & 1) {
            if (other & 1)
                fn_82AB18E8(p, lbl_821C5500);
            else
                fn_82AB18E8(p, "x");
        } else if ((other & 1) == 1)
            fn_82AB18E8(p, lbl_821AC4B4);
        else if (zero)
            fn_82AB18E8(p, "0");
        else
            fn_82AB18E8(p, lbl_821AC4B4);
        if (mask & 2) {
            if (other & 2)
                fn_82AB18E8(p, lbl_821C5500);
            else
                fn_82AB18E8(p, "y");
        } else if ((other & 2) == 2)
            fn_82AB18E8(p, lbl_821AC4B4);
        else if (zero)
            fn_82AB18E8(p, "0");
        else
            fn_82AB18E8(p, lbl_821AC4B4);
        if (mask & 4) {
            if (other & 4)
                fn_82AB18E8(p, lbl_821C5500);
            else
                fn_82AB18E8(p, "z");
        } else if ((other & 4) == 4)
            fn_82AB18E8(p, lbl_821AC4B4);
        else if (zero)
            fn_82AB18E8(p, "0");
        else
            fn_82AB18E8(p, lbl_821AC4B4);
        if (mask & 8) {
            if (other & 8)
                fn_82AB18E8(p, lbl_821C5500);
            else
                fn_82AB18E8(p, "w");
        } else if ((other & 8) == 8)
            fn_82AB18E8(p, lbl_821AC4B4);
        else if (zero)
            fn_82AB18E8(p, "0");
        else
            fn_82AB18E8(p, lbl_821AC4B4);
    }
    fn_82AB18E8(p, abs ? "|" : lbl_82196582);
    if (clamp)
        fn_82AB18E8(p, " clamp");
}

/* @@ end fn_82AB2248 */

/* @@ begin fn_82AB25E0 */
void fn_82AB25E0(Printer_82AB18E8 *p, int temp, int reg, int relative, int useA0, int absConst, int neg,
                 int swizzle, int width)
{
    int abs = (!temp && absConst) || (temp == 1 && (reg & 128));
    int relTemp = (reg >> 6) & temp & 1;
    int relConst = !temp & relative;
    int index = reg & (temp ? 63 : 255);
    bool indirect, full;
    if (neg)
        fn_82AB18E8(p, lbl_821AA634);
    if (abs)
        fn_82AB18E8(p, "|");
    indirect = relTemp || relConst;
    fn_82AB18E8(p, "%c", temp ? 'r' : 'c');
    if (indirect)
        fn_82AB18E8(p, "[");
    fn_82AB18E8(p, "%d", index);
    if (relTemp)
        fn_82AB18E8(p, "+a0");
    if (relConst)
        fn_82AB18E8(p, useA0 ? "+a0" : "+aL");
    if (indirect)
        fn_82AB18E8(p, "]");
    full = width < 4;
    if (swizzle || full) {
        int x, y, z, w;
        fn_82AB18E8(p, ".");
        x = swizzle & 3;
        y = ((swizzle >> 2) + 1) & 3;
        z = ((swizzle >> 4) - 2) & 3;
        w = ((swizzle >> 6) - 1) & 3;
        fn_82AB18E8(p, "%c", "xyzw"[x]);
        if (width > 1 && (full || y != x || z != x || w != x)) {
            fn_82AB18E8(p, "%c", "xyzw"[y]);
            if (width > 2 && (full || z != y || w != y)) {
                fn_82AB18E8(p, "%c", "xyzw"[z]);
                if (width > 3 && (full || w != z))
                    fn_82AB18E8(p, "%c", "xyzw"[w]);
            }
        }
    }
    fn_82AB18E8(p, abs ? "|" : lbl_82196582);
}

/* @@ end fn_82AB25E0 */

/* @@ begin fn_82AB28A0 */
void fn_82AB28A0(Printer_82AB18E8 *l, int v, int neg, int swz)
{
    int abs = v >> 7 & 1;
    int idx = v & 0x3f;
    if (neg != 0)
        fn_82AB18E8(l, lbl_821AA634);
    if (abs != 0)
        fn_82AB18E8(l, "|");
    fn_82AB18E8(l, "k[%d", idx);
    fn_82AB18E8(l, "]");
    if (swz != 0) {
        fn_82AB18E8(l, ".");
        fn_82AB18E8(l, "%c", "xyzw"[swz & 3]);
        fn_82AB18E8(l, "%c", "yzwx"[swz >> 2 & 3]);
        fn_82AB18E8(l, "%c", "zwxy"[swz >> 4 & 3]);
        fn_82AB18E8(l, "%c", "wxyz"[swz >> 6 & 3]);
    }
    fn_82AB18E8(l, abs != 0 ? "|" : lbl_82196582);
}

/* @@ end fn_82AB28A0 */

/* @@ begin fn_82AB29E8 */
void fn_82AB29E8(Printer_82AB18E8 *p, Instruction_82AB29E8 *i)
{
    int useK = 0;
    int first = 0;
    int count = 0;
    if (VECTOR_NOP(i))
        return;
    fn_82AB2168(p, lbl_83160640.names[VECTOR_OP(i)]);
    fn_82AB2248(p, i->a & 63, i->a >> 16 & 15, i->a >> 15 & 1, i->a >> 24 & 1, i->a >> 6 & 1, i->a >> 14 & 1,
                i->a >> 20 & 15);
    fn_82AB18E8(p, lbl_82196824);
    if (!(i->b >> 31) && !(i->b >> 30 & 1) && (i->b >> 29 & 1))
        useK = 1;
    if (lbl_831606B8.count[VECTOR_OP(i)] >= 1) {
        first = !(i->c >> 31 & 1);
        count += !(i->c >> 31 & 1);
        if (!(i->c >> 31) && useK)
            fn_82AB28A0(p, i->c >> 16 & 255, i->b >> 26 & 1, i->b >> 16 & 255);
        else
            fn_82AB25E0(p, i->c >> 31, i->c >> 16 & 255, i->b >> 31, i->b >> 29 & 1, i->a >> 7 & 1,
                        i->b >> 26 & 1, i->b >> 16 & 255, 4);
    }
    if (lbl_831606B8.count[VECTOR_OP(i)] >= 2) {
        if (!(i->c >> 30 & 1) && !first)
            first = 2;
        count += !(i->c >> 30 & 1);
        fn_82AB18E8(p, lbl_82196824);
        if (!(i->c >> 30 & 1) && useK)
            fn_82AB28A0(p, i->c >> 8 & 255, i->b >> 25 & 1, i->b >> 8 & 255);
        else
            fn_82AB25E0(p, i->c >> 30 & 1, i->c >> 8 & 255, first == 2 ? i->b >> 31 : i->b >> 30 & 1,
                        i->b >> 29 & 1, i->a >> 7 & 1, i->b >> 25 & 1, i->b >> 8 & 255, 4);
    }
    if (lbl_831606B8.count[VECTOR_OP(i)] >= 3) {
        if (!(i->c >> 29 & 1) && !first)
            first = 3;
        count += !(i->c >> 29 & 1);
        fn_82AB18E8(p, lbl_82196824);
        if (!(i->c >> 29 & 1) && useK)
            fn_82AB28A0(p, i->c & 255, i->b >> 24 & 1, i->b & 255);
        else {
            int rel;
            if (first == 3)
                rel = i->b >> 31;
            else if (count == 2)
                rel = i->b >> 30 & 1;
            else
                rel = i->b >> 31;
            fn_82AB25E0(p, i->c >> 29 & 1, i->c & 255, rel, i->b >> 29 & 1, i->a >> 7 & 1, i->b >> 24 & 1,
                        i->b & 255, 4);
        }
    }
}

/* @@ end fn_82AB29E8 */

/* @@ begin fn_82AB2CC0 */
void fn_82AB2CC0(Printer_82AB18E8 *p, Instruction_82AB29E8 *i)
{
    int useK = 0;
    if (!(i->b >> 31) && !(i->b >> 30 & 1) && (i->b >> 29 & 1))
        useK = 1;
    /* The scalar names begin three 50-word arrays before the source widths. */
    fn_82AB2168(p, *(const char **)(((int)lbl_83160A00 - 0x258) + (unsigned int)(SCALAR_OP(i) * 4)));
    fn_82AB2248(p, i->a >> 15 & 1 ? i->a & 63 : i->a >> 8 & 63, i->a >> 20 & 15, i->a >> 15 & 1,
                i->a >> 25 & 1, i->a >> 15 & 1 ? i->a >> 6 & 1 : i->a >> 14 & 1, i->a >> 14 & 1,
                i->a >> 16 & 15);
    fn_82AB18E8(p, lbl_82196824);
    if (lbl_83160870.count[SCALAR_OP(i)] >= 1) {
        int selector = 3 - (i->c >> 31) + (i->c >> 30 & 1) + (i->c >> 29 & 1);
        int first = i->c >> 31 ? 1 : i->c >> 30 & 1 ? 2 : i->c >> 29 & 1 ? 3 : 0;
        if (!(i->c >> 29 & 1) && useK)
            fn_82AB28A0(p, i->c & 255, i->b >> 24 & 1, i->b & 255);
        else
            fn_82AB25E0(p, i->c >> 29 & 1, i->c & 255,
                        first != 3 && selector == 2 ? i->b >> 30 & 1 : i->b >> 31, i->b >> 29 & 1,
                        i->a >> 7 & 1, i->b >> 24 & 1, i->b & 255, lbl_83160A00[SCALAR_OP(i)]);
    }
}

/* @@ end fn_82AB2CC0 */

/* @@ begin fn_82AB2E60 */
void fn_82AB2E60(Printer_82AB18E8 *p)
{
    if (!p->newline) {
        if (p->flags & 16)
            fn_82A99B70(p, "\\line");
        else
            fn_82A99B70(p, "\n");
        p->newline = 1;
    }
}

/* @@ end fn_82AB2E60 */

/* @@ begin fn_82AB2EC0 */
static __forceinline void SetLabel(unsigned int *labels, unsigned int label)
{
    labels[label >> 5] |= 1u << (label & 31);
}

void fn_82AB2EC0(Printer_82AB18E8 *p, unsigned char *code, unsigned int length)
{
    bool more = 1;
    int first, i;
    fn_82AB1948();
    first = -1;
    i = -1;
    do {
        if (++i / 2 == first)
            break;
        switch (fn_82AB14E0(code, 45, 4)) {
        case 1:
        case 2: {
            int address = fn_82AB14E0(code, 1, 12);
            if (first == -1)
                first = address;
            break;
        }
        case 3:
            more = 0;
            break;
        case 4:
            more = 0;
            break;
        case 5:
            more = 0;
            break;
        case 6:
            more = 0;
            break;
        case 7:
            SetLabel(p->labels, fn_82AB14E0(code, 1, 13));
            break;
        case 8:
            SetLabel(p->labels, fn_82AB14E0(code, 1, 13));
            break;
        case 9:
            SetLabel(p->labels, fn_82AB14E0(code, 1, 13));
            break;
        case 11:
            SetLabel(p->labels, fn_82AB14E0(code, 1, 13));
            break;
        }
        code += 6;
    } while (more);
}

/* @@ end fn_82AB2EC0 */

/* @@ begin fn_82AB2FA8 */
void fn_82AB2FA8(Printer_82AB18E8 *p, Instruction_82AB29E8 *i, int extra)
{
    int op;
    if ((i->b & 0x80000000) == 0x80000000)
        fn_82AB18E8(p, "%s ", i->c & 0x80000000 ? "?p" : "?!p");
    op = i->a & 31;
    if (op != 0) {
        if (op > 0 && (op <= 4 || (op > 15 && (op <= 19 || (op > 23 && op <= 27))))) {
            const char *name = "FetchTextureBad";
            switch (op) {
            case 1:
                name = "tfetch";
                break;
            case 2:
                name = "fetch3DNoiseMap";
                break;
            case 3:
                name = "fetchShadowMap";
                break;
            case 4:
                name = "fetchMultiSample";
                break;
            case 16:
                name = "getBorderColorFraction";
                break;
            case 17:
                name = "getCompTexLOD";
                break;
            case 18:
                name = "getGradient";
                break;
            case 19:
                name = "getWeights";
                break;
            case 24:
                name = "setTexLOD";
                break;
            case 25:
                name = "setGradientH";
                break;
            case 26:
                name = "setGradientV";
                break;
            case 27:
                name = "setFilter4Weights";
                break;
            }
            fn_82AB2168(p, name);

            fn_82AB18E8(p, " ");
            {
                int dest = i->a >> 12 & 63;
                if (i->a & 0x40000)
                    fn_82AB18E8(p, "r[%d + aL]", dest);
                else
                    fn_82AB18E8(p, "r%d", dest);
            }
            fn_82AB18E8(p, ".");
            fn_82AB18E8(p, "%c", fetchTables.component[i->b & 7]);
            fn_82AB18E8(p, "%c", fetchTables.component[i->b >> 3 & 7]);
            fn_82AB18E8(p, "%c", fetchTables.component[i->b >> 6 & 7]);
            fn_82AB18E8(p, "%c", fetchTables.component[i->b >> 9 & 7]);
            fn_82AB18E8(p, lbl_82196824);
            fn_82AB25E0(p, 1, (i->a >> 5 & 63) | ((i->a >> 11 & 1) << 7), 0, 0, 0, 0, 0, 4);

            fn_82AB18E8(p, ".");
            fn_82AB18E8(p, "%c", fetchTables.component[i->a >> 26 & 3]);
            fn_82AB18E8(p, "%c", fetchTables.component[i->a >> 28 & 3]);
            if ((i->a & 31) != 18)
                fn_82AB18E8(p, "%c", fetchTables.component[i->a >> 30]);
            fn_82AB18E8(p, ", f%d", i->a >> 20 & 31);
            if (i->a & 0x2000000)
                fn_82AB18E8(p, ", UnnormalizedTextureCoords=TRUE");
            if ((i->b >> 12 & 3) != 3)
                fn_82AB18E8(p, ", MagFilter=%s", fetchTables.mag[i->b >> 12 & 3]);
            if ((i->b >> 14 & 3) != 3)
                fn_82AB18E8(p, ", MinFilter=%s", fetchTables.min[i->b >> 14 & 3]);
            if ((i->b >> 16 & 3) != 3)
                fn_82AB18E8(p, ", MipFilter=%s", fetchTables.mip[i->b >> 16 & 3]);
            if ((i->b >> 18 & 7) != 7)
                fn_82AB18E8(p, ", AnisoFilter=%s", fetchTables.aniso[i->b >> 18 & 7]);
            if ((i->b >> 21 & 7) != 7)
                fn_82AB18E8(p, ", %s", fetchTables.arbitrary[i->b >> 21 & 7]);
            if ((i->b >> 24 & 3) != 3)
                fn_82AB18E8(p, ", VolMagFilter=%s", fetchTables.volMag[i->b >> 24 & 3]);
            if ((i->b >> 26 & 3) != 3)
                fn_82AB18E8(p, ", VolMinFilter=%s", fetchTables.volMin[i->b >> 26 & 3]);

            if (i->b >> 28 & 1)
                fn_82AB18E8(p, ", UseComputedLOD=%d", i->b >> 28 & 1);
            if (i->b >> 29 & 3)
                fn_82AB18E8(p, ", UseRegisterLOD=%s", fetchTables.regLOD[i->b >> 29 & 3]);
            if (i->c & 1)
                fn_82AB18E8(p, ", UseRegisterGradients=%d", i->c & 1);
            if (i->c & 2)
                fn_82AB18E8(p, ", SampleLocation=centroid");
            if (i->c >> 2 & 127)
                fn_82AB18E8(p, ", LODBias=%d", i->c >> 2 & 127);
            if (i->c >> 16 & 31)
                fn_82AB18E8(p, ", OffsetX=%d", i->c >> 16 & 31);
            if (i->c >> 21 & 31)
                fn_82AB18E8(p, ", OffsetY=%d", i->c >> 21 & 31);
            if (i->c >> 26 & 31)
                fn_82AB18E8(p, ", OffsetZ=%d ", i->c >> 26 & 31);
        } else {
            fn_82AB18E8(p, " ?? some other fetch");
        }
    } else {
        fn_82AB2168(p, "vfetch");

        fn_82AB18E8(p, " ");
        {
            int dest = i->a >> 12 & 63;
            if (i->a & 0x40000)
                fn_82AB18E8(p, "r[%d + aL]", dest);
            else
                fn_82AB18E8(p, "r%d", dest);
        }
        fn_82AB18E8(p, ".");
        fn_82AB18E8(p, "%c", fetchTables.component[i->b & 7]);
        fn_82AB18E8(p, "%c", fetchTables.component[i->b >> 3 & 7]);
        fn_82AB18E8(p, "%c", fetchTables.component[i->b >> 6 & 7]);
        fn_82AB18E8(p, "%c", fetchTables.component[i->b >> 9 & 7]);
        fn_82AB18E8(p, lbl_82196824);
        fn_82AB25E0(p, 1, (i->a >> 5 & 63) | ((i->a >> 11 & 1) << 7), 0, 0, 0, 0, 0, 4);

        fn_82AB18E8(p, ".%c", fetchTables.component[i->a >> 30]);
        if (!(p->flags & 2))
            fn_82AB18E8(p, ", f%d.%s", i->a >> 20 & 31, lbl_83160C5C[i->a >> 25 & 3]);
        fn_82AB18E8(p, lbl_82196FAC);
        if (p->flags & 16)
            fn_82AB18E8(p, "%s", "\\cf4");
        if (!(p->flags & 2)) {
            fn_82AB2E60(p);
            fn_82AB18E8(p, "        ");
            fn_82AB18E8(p, "Stride=0x%x, Offset=0x%x, ", i->c & 255, i->c >> 8 & 0x7fffff);
            fn_82AB18E8(p, "DataFormat=%s,", fetchTables.format[i->b >> 16 & 63]);
        }
        fn_82AB2E60(p);
        fn_82AB18E8(p, "        ");
        if (i->b & 0x1000)
            fn_82AB18E8(p, "Signed=%s, ", "TRUE");
        fn_82AB18E8(p, "NumFormat=");
        if (i->b & 0x2000)
            fn_82AB18E8(p, "GPUNUMFORMAT_INTEGER");
        else
            fn_82AB18E8(p, "GPUNUMFORMAT_FRACTION");
        fn_82AB18E8(p, lbl_82196824);
        fn_82AB2E60(p);
        fn_82AB18E8(p, "        ");
        fn_82AB18E8(p, "RoundIndex=");
        if (i->b & 0x8000)
            fn_82AB18E8(p, "TRUE");
        else
            fn_82AB18E8(p, "FALSE");
        if (i->b >> 24 & 63)
            fn_82AB18E8(p, ", ExpAdjust=%d ", i->b >> 24 & 63);
        if (extra && !(p->flags & 2)) {
            fn_82AB18E8(p, lbl_82196FAC);
            fn_82AB2E60(p);
            fn_82AB18E8(p, "        ");
            if (!(i->b & 0x40000000))
                fn_82AB18E8(p, "MiniFetch=FALSE, PrefetchCount=%d", (i->a >> 27 & 7) + 1);
            else
                fn_82AB18E8(p, "MiniFetch=TRUE");
        }
        if (p->flags & 16)
            fn_82AB18E8(p, "%s", "\\cf3");
    }
}

/* @@ end fn_82AB2FA8 */

/* @@ begin fn_82AB3890 */
void fn_82AB3890(Printer_82AB18E8 *p, int address, Instruction_82AB29E8 *i, int count, int types,
                 int prefetch)
{
    for (; count; --count) {
        int fetch = types & 1;
        int extra = prefetch & 1;
        prefetch >>= 1;
        types >>= 2;
        if (fetch == 1) {
            fn_82AB2E60(p);
            fn_82AB18E8(p, "    ");
            fn_82AB2FA8(p, i, extra);
        } else {
            if ((i->b >> 27 & 3) >= 2)
                fn_82AB18E8(p, " %s", (i->b >> 27 & 1) == 1 ? "?p" : "?!p");
            if (!VECTOR_NOP(i)) {
                fn_82AB2E60(p);
                fn_82AB18E8(p, "    ");
                fn_82AB29E8(p, i);
            }
            if (lbl_831606B8.count[VECTOR_OP(i)] >= 3) {
                if (i->a >> 20 & 15)
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10,
                                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                                "compiler\\asm\\disasm.cpp",
                                1151);
            } else if (!SCALAR_NOP(i)) {
                fn_82AB2E60(p);
                if (!VECTOR_NOP(i))
                    fn_82AB18E8(p, "  + ");
                else
                    fn_82AB18E8(p, "    ");
                fn_82AB2CC0(p, i);
            }
        }
        ++i;
    }
    p->end = i;
}

/* @@ end fn_82AB3890 */

/* @@ begin fn_82AB3A98 */
Instruction_82AB29E8 *fn_82AB3A98(Printer_82AB18E8 *p, unsigned char *code, unsigned int length,
                                  unsigned int flags)
{
    bool printCF;
    int label;
    bool printCode;
    int first, last;
    p->flags = flags;
    p->newline = 1;
    printCF = 1;
    label = 0;
    printCode = !(flags & 1);
    fn_82AB1948();
    first = -1;
    last = -1;
    fn_82AB2EC0(p, code, length);
    /* Flag 1 defers the instruction bodies until a second pass over the control words. */
    do {
        unsigned char *cf = code;
        int index = -1;
        bool more;
        do {
            int op, target, value;
            if (++index / 2 == first)
                break;
            op = fn_82AB14E0(cf, 45, 4);
            more = 1;
            if (printCF) {
                fn_82AB2E60(p);
                if (p->labels[(unsigned int)label >> 5] & (1u << (label & 31))) {
                    fn_82AB18E8(p, "%d_%d:", label / 2, label % 2);
                    fn_82AB2E60(p);
                }
            }
            switch (op) {
            case 0:
                if (printCF && (p->flags & 4)) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "nop");
                }
                break;
            case 2:
                if (printCF && (p->flags & 4)) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB18E8(p, "exec_end ");
                }
                /* fall through */
            case 1: {
                int address = fn_82AB14E0(cf, 1, 12);
                int count, types, prefetch;
                if (first == -1)
                    first = address;
                count = fn_82AB14E0(cf, 13, 4);
                types = fn_82AB14E0(cf, 17, 12);
                prefetch = fn_82AB14E0(cf, 29, 6);
                fn_82AB14E0(cf, 35, 9);
                fn_82AB14E0(cf, 44, 1);
                if (printCode && address > last) {
                    fn_82AB3890(p, address, (Instruction_82AB29E8 *)code + address, count, types, prefetch);
                    last = address + count - 1;
                }
                if (printCF && (unsigned int)(address + count) * 3 > length)
                    fn_82AB18E8(p, "Length and code parse disagree. Length = %d parse = %d\n", length,
                                (address + count) * 3);
                break;
            }

            case 3:
                if (printCF) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "cexec");
                }
                more = 0;
                break;

            case 4:
                if (printCF) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "cexec_end");
                }
                more = 0;
                break;

            case 5:
                if (printCF) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "cexecp");
                }
                more = 0;
                break;

            case 6:
                if (printCF) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "cexecp_end");
                }
                more = 0;
                break;

            case 7:
                if (printCF) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "loop");
                    fn_82AB18E8(p, " ");
                    target = fn_82AB14E0(cf, 1, 13);
                    fn_82AB18E8(p, "%d_%d", target / 2, target & 1);
                    value = fn_82AB14E0(cf, 14, 3);
                    if (value)
                        fn_82AB18E8(p, ", *** reserved = 0x%x", value);
                    fn_82AB18E8(p, ", loop_id=%d", fn_82AB14E0(cf, 17, 5));
                    value = fn_82AB14E0(cf, 22, 22);
                    if (value)
                        fn_82AB18E8(p, ", *** reserved2=0x%x", value);
                    value = fn_82AB14E0(cf, 44, 1);
                    if (value)
                        fn_82AB18E8(p, ", addressing=0x%x", value);
                }
                break;
            case 8:
                if (printCF) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "loop_end");
                    fn_82AB18E8(p, " ");
                    target = fn_82AB14E0(cf, 1, 13);
                    fn_82AB18E8(p, "%d_%d", target / 2, target & 1);
                    value = fn_82AB14E0(cf, 14, 3);
                    if (value)
                        fn_82AB18E8(p, ", *** reserved =0x%x", value);
                    fn_82AB18E8(p, ", loop_id=%d", fn_82AB14E0(cf, 17, 5));
                    fn_82AB18E8(p, ", pred_break=0x%x ", fn_82AB14E0(cf, 22, 1));
                    value = fn_82AB14E0(cf, 23, 12);
                    if (value)
                        fn_82AB18E8(p, ",*** reserved2=0x%x", value);
                    fn_82AB18E8(p, ", pred_vector=0x%x", fn_82AB14E0(cf, 35, 2));
                    value = fn_82AB14E0(cf, 37, 6);
                    if (value)
                        fn_82AB18E8(p, ", *** reserved3=0x%x", value);
                    fn_82AB18E8(p, ", cond =%d", fn_82AB14E0(cf, 43, 1));
                    value = fn_82AB14E0(cf, 44, 1);
                    if (value)
                        fn_82AB18E8(p, ", addressing=0x%x", value);
                }
                break;
            case 9:
                if (printCF) {
                    target = fn_82AB14E0(cf, 1, 13);
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "ccall");
                    fn_82AB18E8(p, " (target = %d.%d)", target / 2, target % 2);
                }
                break;
            case 10:
                if (printCF) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "ret");
                }
                break;
            case 11:
                if (printCF) {
                    bool unconditional;
                    fn_82AB18E8(p, "    ");
                    unconditional = 0;
                    if ((int)fn_82AB14E0(cf, 14, 1))
                        unconditional = 1;
                    if (unconditional) {
                        fn_82AB21D8(p, "jmp");
                        fn_82AB18E8(p, " ");
                    } else {
                        fn_82AB21D8(p, "cjmp ");
                        fn_82AB18E8(p, " ");
                        fn_82AB18E8(p, "b%d", fn_82AB14E0(cf, 35, 8));
                        fn_82AB18E8(p, " == %s", (int)fn_82AB14E0(cf, 43, 1) ? lbl_82196F18 : lbl_82196F10);
                        fn_82AB18E8(p, lbl_82196824);
                    }
                    target = fn_82AB14E0(cf, 1, 13);
                    fn_82AB18E8(p, "%d_%d", target / 2, target & 1);
                    value = fn_82AB14E0(cf, 15, 19);
                    if (value)
                        fn_82AB18E8(p, ", *** reserved=0x%x", value);
                    if (p->flags & 4)
                        fn_82AB18E8(p, ", fw_only=0x%x", fn_82AB14E0(cf, 34, 1));
                    value = fn_82AB14E0(cf, 44, 1);
                    if (value)
                        fn_82AB18E8(p, "addressing = 0x%x ", value);
                }
                break;
            case 12:
                if (printCF) {
                    int type;
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "alloc");
                    fn_82AB18E8(p, " ");
                    type = fn_82AB14E0(cf, 42, 2);
                    fn_82AB18E8(p, "%s", lbl_83160C68[type][p->flags >> 3 & 1]);
                    if (type == 3)
                        fn_82AB18E8(p, ", size=%d", fn_82AB14E0(cf, 1, 3));
                    value = fn_82AB14E0(cf, 44, 1);
                    if (value)
                        fn_82AB18E8(p, ", *** debug=%d", value);
                    value = fn_82AB14E0(cf, 4, 38);
                    if (value)
                        fn_82AB18E8(p, ", *** reserved=%d", value);
                }
                break;
            default:
                if (printCF) {
                    fn_82AB18E8(p, "    ");
                    fn_82AB21D8(p, "unknown cf opcode");
                    fn_82AB18E8(p, " = 0x%x ", op);
                }
            }
            ++label;
            cf += 6;
        } while (more);
        printCF = !printCF;
        printCode = !printCode;
    } while (printCode);
    fn_82AB2E60(p);
    return p->end;
}
} // extern "C"
/* @@ end fn_82AB3A98 */
