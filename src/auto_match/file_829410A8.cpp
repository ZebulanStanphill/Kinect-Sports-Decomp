/* file_829410A8: functions fn_829410A8..fn_82949650, grouped as one unit because they appear
 * to come from one original source file.
 *
 * The game was built with link-time code generation. Once a variadic function
 * that uses va_start has been compiled, every call to it reserves an outgoing
 * parameter area of 8*(n+8) bytes instead of 8*max(n,8), so its callers have a
 * larger frame and cannot tail-call. Those callers only match when the
 * variadic function is defined in the same unit, as it was in the original
 * file (see CONTRIBUTING.md).
 *
 * Compiled as one unit with /O1 /Oi. Each function's declarations and
 * code sit between its @@ begin/end markers, in address order; the diff tool
 * replaces one region with a candidate to test it in place. */

struct EmitterVirtual {
    virtual void _v0() = 0;
    virtual void _v1() = 0;
    virtual void _v2() = 0;
    virtual void _v3() = 0;
    virtual void _v4() = 0;
    virtual void _v5() = 0;
    virtual void _v6() = 0;
    virtual void _v7() = 0;
    virtual void _v8() = 0;
    virtual void _v9() = 0;
    virtual void _v10() = 0;
    virtual void _v11() = 0;
    virtual void _v12() = 0;
    virtual void _v13() = 0;
    virtual void _v14() = 0;
    virtual void _v15() = 0;
    virtual void _v16() = 0;
    virtual void _v17() = 0;
    virtual void _v18() = 0;
    virtual void _v19() = 0;
    virtual void _v20() = 0;
    virtual void _v21() = 0;
    virtual void _v22() = 0;
    virtual void _v23() = 0;
    virtual void _v24() = 0;
    virtual void _v25() = 0;
    virtual void _v26() = 0;
    virtual void _v27() = 0;
    virtual void _v28() = 0;
    virtual void _v29() = 0;
    virtual void _v30() = 0;
    virtual void _v31() = 0;
    virtual void _v32() = 0;
    virtual void _v33() = 0;
    virtual void _v34() = 0;
    virtual void _v35() = 0;
    virtual void _v36() = 0;
    virtual void _v37() = 0;
    virtual void _v38() = 0;
    virtual void _v39() = 0;
    virtual void _v40() = 0;
    virtual void _v41() = 0;
    virtual void _v42() = 0;
    virtual void _v43() = 0;
    virtual void _v44() = 0;
    virtual void _v45() = 0;
    virtual void _v46() = 0;
    virtual void _v47() = 0;
    virtual void _v48() = 0;
    virtual void _v49() = 0;
    virtual void _v50() = 0;
    virtual void _v51() = 0;
    virtual void _v52() = 0;
    virtual void _v53() = 0;
    virtual void _v54() = 0;
    virtual void _v55() = 0;
    virtual void _v56() = 0;
    virtual void _v57() = 0;
    virtual void _v58() = 0;
    virtual void _v59() = 0;
    virtual void _v60() = 0;
    virtual void _v61() = 0;
    virtual void _v62() = 0;
    virtual void _v63() = 0;
    virtual void _v64() = 0;
    virtual void _v65() = 0;
    virtual void _v66() = 0;
    virtual void _v67() = 0;
    virtual void _v68() = 0;
    virtual void _v69() = 0;
    virtual void _v70() = 0;
    virtual void _v71() = 0;
    virtual void _v72() = 0;
    virtual void _v73() = 0;
    virtual void _v74() = 0;
    virtual void _v75() = 0;
    virtual void _v76() = 0;
    virtual void _v77() = 0;
    virtual void _v78() = 0;
    virtual void _v79() = 0;
    virtual void _v80() = 0;
    virtual void _v81() = 0;
    virtual void _v82() = 0;
    virtual void _v83() = 0;
    virtual void _v84() = 0;
    virtual void _v85() = 0;
    virtual void _v86() = 0;
    virtual void _v87() = 0;
    virtual void _v88() = 0;
    virtual void _v89() = 0;
    virtual void _v90() = 0;
    virtual void _v91() = 0;
    virtual void _v92() = 0;
    virtual void _v93() = 0;
    virtual void _v94() = 0;
    virtual void _v95() = 0;
    virtual void _v96() = 0;
    virtual void _v97() = 0;
    virtual void _v98() = 0;
    virtual void _v99() = 0;
    virtual void _v100() = 0;
    virtual void _v101() = 0;
    virtual void _v102() = 0;
    virtual void _v103() = 0;
    virtual void _v104() = 0;
    virtual void _v105() = 0;
    virtual void _v106() = 0;
    virtual void _v107() = 0;
    virtual void _v108() = 0;
    virtual void _v109() = 0;
    virtual void _v110() = 0;
    virtual void _v111() = 0;
    virtual void _v112() = 0;
    virtual void _v113() = 0;
    virtual void _v114() = 0;
    virtual void _v115() = 0;
    virtual void _v116() = 0;
    virtual void _v117() = 0;
    virtual void _v118() = 0;
    virtual void _v119() = 0;
    virtual void _v120() = 0;
    virtual int EmitOp(unsigned op, const char *dst, const char *x, const char *y) = 0;
};

extern "C" {

typedef char *va_list;

typedef struct Emitter {
    /* The VMX and XMVector backends share this virtual method table. */
    int (**ops)(...);
    unsigned field04, operandCount, field0c;
    unsigned **registers;
    unsigned **operands;
    char pad18[0x58];
    unsigned flags;
    char pad74[0x58];
    unsigned options;
    char padD0[0x34];

    struct {
        unsigned opcode, flags;
        unsigned *indices;
        unsigned dstCount;
        unsigned *dst;
    } *inst;

    char pad108[0x54];
    int disabled;
    char pad160[0x9c];
    char name[0x400]; /* Entry point name starts at 0x1fc. */
    char *text;
    unsigned int length;
    unsigned int unk604;
    unsigned int indent;

    struct {
        unsigned stream, index;
    } inputs[16];

    unsigned inputCount;
    int blocks[32]; /* Block kind at each nesting level. */
    unsigned int depth;
    unsigned int branchDepth;
    unsigned int count; /* Vertices per group. */
    unsigned overrideMask;
} Emitter;

extern int fn_828F6FA8(char *out, unsigned int size, const char *fmt, ...);
#define REG_TYPE(token) ((((token) >> 28) & 7) | (((token) >> 8) & 0x18))
#define EMIT(call)                                                                                           \
    do {                                                                                                     \
        int hr = (call);                                                                                     \
        if (hr < 0)                                                                                          \
            return hr;                                                                                       \
    } while (0)

/* @@ end of shared declarations */

/* @@ begin fn_829410A8 */
extern void __cdecl __va_start(va_list *, ...);
extern int fn_828F5960(char *buf, unsigned int size, const char *fmt, va_list ap);
extern int fn_82940C38(Emitter *e, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern unsigned int strlen(const char *s);

int fn_829410A8(Emitter *e, const char *fmt, ...)
{
    va_list ap;
    char buf[0x800];
    unsigned int n;
    int hr;
    __va_start(&ap, fmt);
    fn_828F5960(buf, sizeof(buf), fmt, ap);
    buf[sizeof(buf) - 1] = 0;
    n = strlen(buf);
    hr = fn_82940C38(e, n);
    if (hr >= 0) {
        memcpy(e->text + e->length, buf, n);
        e->length += n;
        hr = 0;
    }
    return hr;
}

/* @@ end fn_829410A8 */

/* @@ begin fn_82941178 */

int fn_82941178(Emitter *e)
{
    unsigned int i;
    for (i = 0; i < e->indent; i++) {
        int hr = fn_829410A8(e, "    ");
        if (hr < 0) {
            return hr;
        }
    }
    return 0;
}

/* @@ end fn_82941178 */

/* @@ begin fn_829411D0 */
int fn_829411D0(Emitter *e, const char *op, const char *dst, const char *x, const char *y, const char *z)
{
    unsigned i;

    struct {
        char first[32], out[32], extra[32];
    } names;

    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(names.out, 32, dst, i, i);
        fn_828F6FA8(names.first, 32, x, i, i);
        EMIT(fn_829410A8(e, "%s = %s(%s", names.out, op, names.first));
        if (y) {
            fn_828F6FA8(names.extra, 32, y, i, i);
            EMIT(fn_829410A8(e, ", %s", names.extra));
        }
        if (z) {
            fn_828F6FA8(names.extra, 32, z, i, i);
            EMIT(fn_829410A8(e, ", %s", names.extra));
        }
        EMIT(fn_829410A8(e, ");\r\n"));
    }
    return 0;
}

/* @@ end fn_829411D0 */

/* @@ begin fn_82941320 */
extern const char *lbl_8315B5D8[20];

int fn_82941320(Emitter *e, unsigned token, char *out, unsigned size, unsigned offset)
{
    unsigned type = REG_TYPE(token);

    switch (type) {
    case 0:
    case 1:
    case 5:
    case 6:
    case 15:
        return fn_828F6FA8(out, size, "p->%s[%d][%%d]", lbl_8315B5D8[REG_TYPE(token)], (token & 0x7ff));
    case 3:
        return fn_828F6FA8(out, size, "p->%s[%%d][%d]", lbl_8315B5D8[REG_TYPE(token)], (token & 0x7ff));
    case 14:
        return fn_828F6FA8(out, size, "(p->%s & (1 << %d))", lbl_8315B5D8[REG_TYPE(token)], (token & 0x7ff));
    case 19:
        return fn_828F6FA8(out, size, "p->%s[%%d]", lbl_8315B5D8[REG_TYPE(token)]);
    default:
        return fn_828F6FA8(out, size, "p->%s[%d]", lbl_8315B5D8[REG_TYPE(token)], (token & 0x7ff) + offset);
    }
}

/* @@ end fn_82941320 */

/* @@ begin fn_82941418 */
int fn_82941418(Emitter *e, unsigned mask)
{
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR0 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", (mask >> 16) & 1, (mask >> 17) & 1, (mask >> 18) & 1,
                           (mask >> 19) & 1));
    EMIT(fn_829410A8(e, ";\r\n"));
    return 0;
}

/* @@ end fn_82941418 */

/* @@ begin fn_829414C0 */
int fn_829414C0(Emitter *e)
{
    unsigned i;
    if (e->branchDepth) {
        for (i = 0; i < e->count; i++) {
            EMIT(fn_82941178(e));
            EMIT(fn_829410A8(e, "p->xSR1[%d] = ", i));
            EMIT(e->ops[0x1b4 / 4](e, "p->xBranchMask", i));
            EMIT(fn_829410A8(e, ";\r\n"));
        }
    }
    return 0;
}

/* @@ end fn_829414C0 */

/* @@ begin fn_82941580 */
int fn_82941580(Emitter *e, unsigned mask)
{
    unsigned i, lane;
    char src[32];
    if (mask) {
        lane = (mask & 0x550000) ? 1 : (mask & 0xaa0000) ? 2 : 3;
        for (i = 0; i < e->count; i++) {
            EMIT(fn_82941178(e));
            fn_828F6FA8(src, 32, "p->p[%d]", i);
            EMIT(fn_829410A8(e, "p->xSR1[%d] = ", i));
            EMIT(e->ops[0x184 / 4](e, src, lane, lane, lane, lane));
            EMIT(fn_829410A8(e, ";\r\n"));
        }
    }
    return 0;
}

/* @@ end fn_82941580 */

/* @@ begin fn_82941680 */
int fn_82941680(Emitter *e, const char *dst, unsigned mask, int branch, int temp, const char *src)
{
    unsigned i;
    char pred[32], target[32], scratch[32], value[32];
    const char *other;
    int hr;
    if (mask) {
        for (i = 0; i < e->count; i++) {
            EMIT(fn_82941178(e));
            fn_828F6FA8(scratch, 32, "p->xSR0[%d]", i);
            fn_828F6FA8(target, 32, dst, i, i);
            if (branch)
                fn_828F6FA8(pred, 32, "p->xSR1[%d]", i);
            else
                fn_828F6FA8(pred, 32, "p->p[%d]", i);
            if (temp)
                hr = fn_829410A8(e, "%s = ", scratch);
            else
                hr = fn_829410A8(e, "%s = ", target);
            if (hr < 0)
                return hr;
            if (!src)
                other = scratch;
            else {
                fn_828F6FA8(value, 32, src, i, i);
                other = value;
            }
            if (mask & 0xd000000) {
                EMIT(e->ops[0x190 / 4](e, other, target, pred));
            } else {
                EMIT(e->ops[0x190 / 4](e, target, other, pred));
            }
            EMIT(fn_829410A8(e, ";\r\n"));
        }
    }
    return 0;
}

/* @@ end fn_82941680 */

/* @@ begin fn_82941800 */
int fn_82941800(Emitter *e, const char *dst, unsigned mask, int temp, const char *src)
{
    unsigned i;
    char scratch[32], target[32], value[32];
    const char *other;
    int hr;
    if (mask != 0xf0000) {
        for (i = 0; i < e->count; i++) {
            EMIT(fn_82941178(e));
            fn_828F6FA8(scratch, 32, "p->xSR0[%d]", i);
            fn_828F6FA8(target, 32, dst, i, i);
            if (temp)
                hr = fn_829410A8(e, "%s = ", scratch);
            else
                hr = fn_829410A8(e, "%s = ", target);
            if (hr < 0)
                return hr;
            if (!src)
                other = scratch;
            else {
                fn_828F6FA8(value, 32, src, i, i);
                other = value;
            }
            EMIT(e->ops[0x190 / 4](e, target, other, "p->xUR0"));
            EMIT(fn_829410A8(e, ";\r\n"));
        }
    }
    return 0;
}

/* @@ end fn_82941800 */

/* @@ begin fn_82941938 */
int fn_82941938(Emitter *e, const char *dst, int temp, const char *src)
{
    unsigned i;
    char scratch[32], target[32], value[32], pred[32];
    const char *other;
    int hr;
    if (e->branchDepth) {
        for (i = 0; i < e->count; i++) {
            EMIT(fn_82941178(e));
            fn_828F6FA8(scratch, 32, "p->xSR0[%d]", i);
            fn_828F6FA8(target, 32, dst, i, i);
            fn_828F6FA8(pred, 32, "p->xSR1[%d]", i);
            if (temp)
                hr = fn_829410A8(e, "%s = ", scratch);
            else
                hr = fn_829410A8(e, "%s = ", target);
            if (hr < 0)
                return hr;
            if (!src)
                other = scratch;
            else {
                fn_828F6FA8(value, 32, src, i, i);
                other = value;
            }
            EMIT(e->ops[0x190 / 4](e, target, other, pred));
            EMIT(fn_829410A8(e, ";\r\n"));
        }
    }
    return 0;
}

/* @@ end fn_82941938 */

/* @@ begin fn_82941A88 */
int fn_82941A88(Emitter *e, const char *value, const char *stack, const char *pos)
{
    char name[64];
    EMIT(fn_82941178(e));
    fn_828F6FA8(name, 0x40, "&%s[%s]", stack, pos);
    EMIT(e->ops[0x1b8 / 4](e, name, value));
    EMIT(fn_829410A8(e, ";\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "++%s;\r\n\r\n", pos));
    return 0;
}

/* @@ end fn_82941A88 */

/* @@ begin fn_82941B40 */
int fn_82941B40(Emitter *e, const char *dst, const char *stack, const char *pos)
{
    char name[64];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "--%s;\r\n", pos));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "%s = ", dst));
    fn_828F6FA8(name, 0x40, "&%s[%s]", stack, pos);
    EMIT(e->ops[0x1d8 / 4](e, name));
    EMIT(fn_829410A8(e, ";\r\n\r\n"));
    return 0;
}

/* @@ end fn_82941B40 */

/* @@ begin fn_82941C10 */
int fn_82941C10(Emitter *e, const char *value, const char *stack, const char *pos)
{
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "%s[%s] = %s;\r\n", stack, pos, value));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "++%s;\r\n\r\n", pos));
    return 0;
}

/* @@ end fn_82941C10 */

/* @@ begin fn_82941C90 */
int fn_82941C90(Emitter *e, const char *dst, const char *stack, const char *pos)
{
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "--%s;\r\n", pos));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "%s = %s[%s];\r\n\r\n", dst, stack, pos));
    return 0;
}

/* @@ end fn_82941C90 */

/* @@ begin fn_82941D10 */
int fn_82941D10(Emitter *e)
{
    EMIT(e->ops[0x210 / 4](e, "p->xBranchMask", "p->xBranchMaskStack", "p->xBranchMaskStackIndex"));
    if (e->blocks[e->depth - 1] == 2 || e->blocks[e->depth - 1] == 3) {
        EMIT(e->ops[0x234 / 4](e, "p->xBreakMask"));
        EMIT(fn_829410A8(e, "\r\n"));
    } else {
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "p->xBranchMask = "));
        EMIT(e->ops[0x1cc / 4](e, "p->xBranchMask", "p->xBreakMask"));
        EMIT(fn_829410A8(e, ";\r\n\r\n"));
    }
    return 0;
}

/* @@ end fn_82941D10 */

/* @@ begin fn_82941E30 */
int fn_82941E30(Emitter *e, const char *dst)
{
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "%s = ", dst));
    EMIT(e->ops[0x188 / 4](e));
    EMIT(fn_829410A8(e, ";\r\n"));
    return 0;
}

/* @@ end fn_82941E30 */

/* @@ begin fn_82941EC0 */
extern int fn_8295EBC8(Emitter *);

int fn_82941EC0(Emitter *e)
{
    EMIT(e->ops[0x21c / 4](e));
    EMIT(e->ops[0x238 / 4](e, "p->xBranchMask", 1, 1));
    EMIT(e->ops[0x1e8 / 4](e, "p->xBranchMask", "p->xUR0"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "if ("));
    EMIT(e->ops[0x1ec / 4](e));
    EMIT(fn_829410A8(e, ")\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->branchDepth++;
    e->blocks[e->depth] = 1;
    e->depth++;
    e->indent++;
    return fn_8295EBC8(e);
}

/* @@ end fn_82941EC0 */

/* @@ begin fn_82942028 */
extern int fn_8295EEB8(Emitter *);

int fn_82942028(Emitter *e)
{
    char addr[64];
    switch (e->blocks[e->depth - 1]) {
    case 0:
        e->indent--;
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "}\r\n"));
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "else\r\n"));
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "{\r\n"));
        e->indent++;
        break;
    case 1:
        e->indent--;
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "}\r\n"));
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "p->xUR0 = "));
        fn_828F6FA8(addr, 64, "&%s[%s - 1]", "p->xBranchMaskStack", "p->xBranchMaskStackIndex");
        EMIT(e->ops[0x1d8 / 4](e, addr));
        EMIT(fn_829410A8(e, ";\r\n"));
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "p->xBranchMask = "));
        EMIT(e->ops[0x1cc / 4](e, "p->xUR0", "p->xBranchMask"));
        EMIT(fn_829410A8(e, ";\r\n"));
        EMIT(e->ops[0x1e8 / 4](e, "p->xBranchMask", "p->xUR0"));
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "if ("));
        EMIT(e->ops[0x1ec / 4](e));
        EMIT(fn_829410A8(e, ")\r\n"));
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "{\r\n"));
        e->indent++;
        break;
    }
    return fn_8295EEB8(e);
}

/* @@ end fn_82942028 */

/* @@ begin fn_82942290 */
extern int fn_8295EF20(Emitter *);

int fn_82942290(Emitter *e)
{
    switch (e->blocks[e->depth - 1]) {
    case 0:
        e->indent--;
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "}\r\n\r\n"));
        break;
    case 1:
        e->branchDepth--;
        e->indent--;
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "}\r\n\r\n"));
        EMIT(e->ops[0x220 / 4](e));
        break;
    }
    e->depth--;
    return fn_8295EF20(e);
}

/* @@ end fn_82942290 */

/* @@ begin fn_82942370 */
extern int fn_8295D9B8(Emitter *);
extern int fn_8295DA20(Emitter *);

int fn_82942370(Emitter *e, int loop)
{
    e->branchDepth--;
    EMIT(e->ops[0x234 / 4](e, "p->xUR0"));
    EMIT(e->ops[0x1e8 / 4](e, "p->xBranchMask", "p->xUR0"));
    e->indent--;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "}\r\n\r\n"));
    if (loop) {
        EMIT(e->ops[0x228 / 4](e));
    }
    EMIT(e->ops[0x230 / 4](e));
    EMIT(e->ops[0x220 / 4](e));
    e->depth--;
    if (loop)
        return fn_8295DA20(e);
    return fn_8295D9B8(e);
}

/* @@ end fn_82942370 */

/* @@ begin fn_82942498 */
extern int fn_8295DA88(Emitter *);

int fn_82942498(Emitter *e)
{
    EMIT(e->ops[0x238 / 4](e, "p->xBreakMask", 0, 0));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xBranchMask = "));
    EMIT(e->ops[0x1cc / 4](e, "p->xBranchMask", "p->xBreakMask"));
    EMIT(fn_829410A8(e, ";\r\n\r\n"));
    return fn_8295DA88(e);
}

/* @@ end fn_82942498 */

/* @@ begin fn_82942568 */
extern int fn_82936290(char *dst, unsigned size, const char *src);

int fn_82942568(Emitter *e, int invert, const char *dst, const char *x, const char *y)
{
    unsigned i, op = invert ? 0x73a00000 : 0x73900000;
    char tmp[32], name[32];
    fn_82936290(tmp, 32, "p->xSR0[%d]");
    EMIT(((EmitterVirtual *)e)->EmitOp(op, tmp, x, y));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 3, 3, 3, 3));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(name, 32, dst, i, i);
        fn_828F6FA8(tmp, 32, "p->xSR0[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", name));
        EMIT(e->ops[0x190 / 4](e, tmp, "p->xUR1", tmp));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    return 0;
}

/* @@ end fn_82942568 */

/* @@ begin fn_82942720 */
/* Operation callbacks take a destination and up to three source formats. */
extern int strncmp(const char *, const char *, unsigned);

int fn_82942720(Emitter *e, const char *dst, const char *x, const char *y, const char *z)
{
    unsigned i;
    char input[32], sr2[32], tmp[32], fmt[32], out[32];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 3, 0, 0, 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR2 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 0, 1, 0, 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, y, i, i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", sr2));
        EMIT(e->ops[0x190 / 4](e, "p->xUR1", input, "p->xUR2"));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 0, 0, 3, 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR2 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 0, 1, 0, 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    if (strncmp(x, "p->xSR1", 7))
        fn_82936290(fmt, 32, "p->xSR1[%d]");
    else
        fn_82936290(fmt, 32, "p->xSR0[%d]");
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, y, i, i);
        fn_828F6FA8(tmp, 32, fmt, i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x190 / 4](e, "p->xUR1", input, "p->xUR2"));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(out, 32, dst, i, i);
        fn_828F6FA8(input, 32, x, i, i);
        fn_828F6FA8(tmp, 32, fmt, i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", out));
        EMIT(e->ops[0x208 / 4](e, input, tmp, sr2));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    return 0;
}

/* @@ end fn_82942720 */

/* @@ begin fn_82942B98 */
int fn_82942B98(Emitter *e, const char *dst, const char *src, const char *y, const char *z)
{
    unsigned i;
    char tmp[32], other[32], input[32], out[32];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 3, 3, 3, 3));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 0x20, src, i, i);
        fn_828F6FA8(tmp, 0x20, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x184 / 4](e, input, 3, 3, 3, 3));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x19c / 4](e, "p->xUR1", 7));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 0x20, src, i, i);
        fn_828F6FA8(tmp, 0x20, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x184 / 4](e, input, 1, 1, 1, 1));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x198 / 4](e, "p->xUR1", 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR2 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR1", 0, 0, 0, 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(tmp, 0x20, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x1f0 / 4](e, tmp, "p->xUR1"));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x1d4 / 4](e, "p->xUR1", "p->xUR2"));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(tmp, 0x20, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x1f8 / 4](e, tmp));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(tmp, 0x20, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x1f4 / 4](e, tmp, "p->xUR1"));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(other, 0x20, "p->xSR1[%d]", i);
        fn_828F6FA8(tmp, 0x20, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x204 / 4](e, other, tmp));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(tmp, 0x20, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x1fc / 4](e, tmp));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x188 / 4](e));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 0x20, src, i, i);
        fn_828F6FA8(tmp, 0x20, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x184 / 4](e, input, 1, 1, 1, 1));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    fn_82936290(tmp, 0x20, "p->xSR1[%d]");
    EMIT(((EmitterVirtual *)e)->EmitOp(0x73a00000, tmp, "p->xUR1", tmp));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 0x20, src, i, i);
        fn_828F6FA8(other, 0x20, "p->xSR0[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", other));
        EMIT(e->ops[0x1dc / 4](e, input, 1));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(other, 0x20, "p->xSR1[%d]", i);
        fn_828F6FA8(tmp, 0x20, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x190 / 4](e, "p->xUR1", tmp, other));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR2 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 0, 1, 0, 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR3 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 3, 3, 3, 3));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(other, 0x20, "p->xSR0[%d]", i);
        fn_828F6FA8(tmp, 0x20, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x184 / 4](e, other, 1, 1, 1, 1));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    fn_82936290(tmp, 0x20, "p->xSR1[%d]");
    EMIT(((EmitterVirtual *)e)->EmitOp(0x73a00000, tmp, "p->xUR1", tmp));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(other, 0x20, "p->xSR1[%d]", i);
        fn_828F6FA8(tmp, 0x20, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x190 / 4](e, "p->xUR1", tmp, other));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(other, 0x20, "p->xSR0[%d]", i);
        fn_828F6FA8(tmp, 0x20, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", other));
        EMIT(e->ops[0x190 / 4](e, "p->xUR1", other, tmp));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 0, 1, 1, 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(other, 0x20, "p->xSR0[%d]", i);
        fn_828F6FA8(tmp, 0x20, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x190 / 4](e, tmp, other, "p->xUR2"));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(out, 0x20, dst, i, i);
        fn_828F6FA8(tmp, 0x20, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", out));
        EMIT(e->ops[0x190 / 4](e, "p->xUR3", tmp, "p->xUR1"));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    return 0;
}

/* @@ end fn_82942B98 */

/* @@ begin fn_829439C0 */
int fn_829439C0(Emitter *e, const char *dst, const char *x, const char *y, const char *z)
{
    unsigned i;
    char fmt[32], tmp[32], argY[32], argZ[32], out[32], argX[32];
    if (!strncmp(x, "p->xSR2", 7) || !strncmp(y, "p->xSR2", 7)) {
        if (!strncmp(x, "p->xSR1", 7) || !strncmp(y, "p->xSR1", 7)) {
            fn_82936290(fmt, 32, "p->xSR0[%d]");
        } else
            fn_82936290(fmt, 32, "p->xSR1[%d]");
    } else
        fn_82936290(fmt, 32, "p->xSR2[%d]");
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(argY, 32, y, i, i);
        fn_828F6FA8(argZ, 32, z, i, i);
        fn_828F6FA8(tmp, 32, fmt, i);
        EMIT(fn_829410A8(e, "%s = ", tmp));
        EMIT(e->ops[0x200 / 4](e, argZ, argY));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(argX, 32, x, i, i);
        fn_828F6FA8(argY, 32, y, i, i);
        fn_828F6FA8(out, 32, dst, i, i);
        fn_828F6FA8(tmp, 32, fmt, i);
        EMIT(fn_829410A8(e, "%s = ", out));
        EMIT(e->ops[0x208 / 4](e, tmp, argX, argY));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    return 0;
}

/* @@ end fn_829439C0 */

/* @@ begin fn_82943C38 */
extern int fn_8295D6A8(Emitter *, unsigned, const float *);

int fn_82943C38(Emitter *e, unsigned token, const float *values)
{
    char name[32], fmt[64];
    unsigned i;
    fn_82941320(e, (token & 0x7ff) | 0xa0000000, fmt, 64, 0);
    fn_828F6FA8(name, 32, fmt, 0, 0);
    for (i = 0; i < 4; i++) {
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "%s.v[%d] = %g;\r\n", name, i, values[i]));
    }
    return fn_8295D6A8(e, token, values);
}

/* @@ end fn_82943C38 */

/* @@ begin fn_82943CF0 */
int fn_82943CF0(Emitter *e, const char *src, unsigned x, unsigned y, unsigned z, unsigned w)
{
    if (x == y && x == z && x == w) {
        switch (x) {
        case 0:
            return fn_829410A8(e, "__vspltw(%s, 0)", src);
        case 1:
            return fn_829410A8(e, "__vspltw(%s, 1)", src);
        case 2:
            return fn_829410A8(e, "__vspltw(%s, 2)", src);
        case 3:
            return fn_829410A8(e, "__vspltw(%s, 3)", src);
        default:
            return 0x80004005;
        }
    }
    {
        unsigned ctrl = ((x | y | z | w) & ~3u) | x;
        ctrl = (ctrl << 2) | y;
        ctrl = (ctrl << 2) | z;
        return fn_829410A8(e, "__vpermwi(%s, 0x%X)", src, (ctrl << 2) | w);
    }
}

/* @@ end fn_82943CF0 */

/* @@ begin fn_82943DC8 */

void fn_82943DC8(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vand(%s, %s)", param_2, param_3);
}

/* @@ end fn_82943DC8 */

/* @@ begin fn_82943E00 */

void fn_82943E00(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vandc(%s, %s)", param_2, param_3);
}

/* @@ end fn_82943E00 */

/* @@ begin fn_82943E38 */

void fn_82943E38(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vor(%s, %s)", param_2, param_3);
}

/* @@ end fn_82943E38 */

/* @@ begin fn_82943E70 */

void fn_82943E70(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vxor(%s, %s)", param_2, param_3);
}

/* @@ end fn_82943E70 */

/* @@ begin fn_82943EA8 */

void fn_82943EA8(Emitter *param_1)
{
    fn_829410A8(param_1, "__vspltisw(0)");
}

/* @@ end fn_82943EA8 */

/* @@ begin fn_82943ED0 */

void fn_82943ED0(Emitter *param_1)
{
    fn_829410A8(param_1, "__vspltisw(-1)");
}

/* @@ end fn_82943ED0 */

/* @@ begin fn_82943EF8 */

void fn_82943EF8(Emitter *param_1, const char *param_2, const char *param_3, const char *param_4)
{
    fn_829410A8(param_1, "__vsel(%s, %s, %s)", param_2, param_3, param_4);
}

/* @@ end fn_82943EF8 */

/* @@ begin fn_82943F30 */

void fn_82943F30(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "__vrfin(%s)", param_2);
}

/* @@ end fn_82943F30 */

/* @@ begin fn_82943F60 */

void fn_82943F60(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vcfux(%s, %d)", param_2, param_3);
}

/* @@ end fn_82943F60 */

/* @@ begin fn_82943F98 */

void fn_82943F98(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vctuxs(%s, %d)", param_2, param_3);
}

/* @@ end fn_82943F98 */

/* @@ begin fn_82943FD0 */

void fn_82943FD0(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vcfsx(%s, %d)", param_2, param_3);
}

/* @@ end fn_82943FD0 */

/* @@ begin fn_82944008 */

void fn_82944008(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vctsxs(%s, %d)", param_2, param_3);
}

/* @@ end fn_82944008 */

/* @@ begin fn_82944040 */

void fn_82944040(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "__vupkhsh(%s)", param_2);
}

/* @@ end fn_82944040 */

/* @@ begin fn_82944070 */

void fn_82944070(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "__vupklsh(%s)", param_2);
}

/* @@ end fn_82944070 */

/* @@ begin fn_829440A0 */

void fn_829440A0(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vspltb(%s, %d)", param_2, param_3);
}

/* @@ end fn_829440A0 */

/* @@ begin fn_829440D8 */
int fn_829440D8(Emitter *e, const char *dst, const char *src)
{
    return fn_829410A8(e, "__stvx(%s, %s, 0)", src, dst);
}

/* @@ end fn_829440D8 */

/* @@ begin fn_82944108 */
int fn_82944108(Emitter *e, const char *address, const char *value)
{
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR0 = __lvx(%s, 0);\r\n", address));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR2 = __lvsl((CONST VOID*)%s, 0);\r\n", address));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = __lvx(%s, 15);\r\n", address));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "%s = __vperm(p->xUR0, p->xUR1, p->xUR2);\r\n", value));
    return 0;
}

/* @@ end fn_82944108 */

/* @@ begin fn_829441D8 */
int fn_829441D8(Emitter *e, const char *dst, const char *src)
{
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR0 = __lvsr((CONST VOID*)%s, 0);\r\n", dst));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR0 = __vperm(%s, %s, p->xUR0);\r\n", src, src));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "__stvewx(p->xUR0, (VOID*)%s, 0);\r\n", dst));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "__stvewx(p->xUR0, (VOID*)%s, 4);\r\n", dst));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "__stvewx(p->xUR0, (VOID*)%s, 8);\r\n", dst));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "__stvewx(p->xUR0, (VOID*)%s, 12);\r\n", dst));
    return 0;
}

/* @@ end fn_829441D8 */

/* @@ begin fn_82944300 */
int fn_82944300(Emitter *e, const char *dst, const char *src)
{
    EMIT(fn_829410A8(e, "__stvewx(%s, %s, 0);\r\n", src, dst));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "__stvewx(%s, %s, 4)", src, dst));
    return 0;
}

/* @@ end fn_82944300 */

/* @@ begin fn_82944368 */
int fn_82944368(Emitter *e, const char *src, unsigned index)
{
    return fn_829410A8(e, "__vsldoi(%s, %s, %d)", src, src, ((0U - index) & 3U) << 2);
}

/* @@ end fn_82944368 */

/* @@ begin fn_829443A8 */

void fn_829443A8(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vminfp(%s, %s)", param_2, param_3);
}

/* @@ end fn_829443A8 */

/* @@ begin fn_829443E0 */

void fn_829443E0(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vmaxfp(%s, %s)", param_2, param_3);
}

/* @@ end fn_829443E0 */

/* @@ begin fn_82944418 */

void fn_82944418(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "__vlogefp(%s)", param_2);
}

/* @@ end fn_82944418 */

/* @@ begin fn_82944448 */

void fn_82944448(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "__vexptefp(%s)", param_2);
}

/* @@ end fn_82944448 */

/* @@ begin fn_82944478 */

void fn_82944478(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vsubfp(%s, %s)", param_2, param_3);
}

/* @@ end fn_82944478 */

/* @@ begin fn_829444B0 */

void fn_829444B0(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vmulfp(%s, %s)", param_2, param_3);
}

/* @@ end fn_829444B0 */

/* @@ begin fn_829444E8 */

void fn_829444E8(Emitter *param_1, const char *param_2, const char *param_3, const char *param_4)
{
    fn_829410A8(param_1, "__vmaddfp(%s, %s, %s)", param_2, param_3, param_4);
}

/* @@ end fn_829444E8 */

/* @@ begin fn_82944520 */
int fn_82944520(Emitter *e, unsigned op, const char *dst, const char *x, const char *y)
{
    unsigned i;
    int hr;
    char out[32], right[32], left[32];
    for (i = 0; i < e->count; i++) {
        fn_828F6FA8(left, 32, x, i, i);
        fn_828F6FA8(right, 32, y, i, i);
        fn_828F6FA8(out, 32, dst, i, i);
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "%s = ", out));
        switch (op) {
        case 0x73900000:
        case 0x74700000:
            hr = fn_829410A8(e, "__vcmpgefp");
            break;
        case 0x73a00000:
        case 0x74600000:
            hr = fn_829410A8(e, "__vcmpgtfp");
            break;
        case 0x73b00000:
        case 0x74500000:
        case 0x73c00000:
        case 0x74400000:
            hr = fn_829410A8(e, "__vcmpeqfp");
            break;
        default:
            return 0x80004005;
        }
        if (hr < 0)
            return hr;
        EMIT(fn_829410A8(e, "(%s, %s);\r\n", left, right));
    }
    if (op == 0x73b00000 || op == 0x74400000) {
        for (i = 0; i < e->count; i++) {
            fn_828F6FA8(out, 32, dst, i, i);
            EMIT(fn_82941178(e));
            EMIT(fn_829410A8(e, "%s = __vnor(%s, %s);\r\n", out, out, out));
        }
    }
    return 0;
}

/* @@ end fn_82944520 */

/* @@ begin fn_82944730 */
void fn_82944730(Emitter *p, const char *a, const char *b)
{
    if (fn_82941178(p) >= 0)
        fn_829410A8(p, "__vcmpequwR(%s, %s, &p->xCondition);\r\n", a, b);
}

/* @@ end fn_82944730 */

/* @@ begin fn_82944778 */

void fn_82944778(Emitter *param_1)
{
    fn_829410A8(param_1, "(((p->xCondition) & 0x80) != 0x80)");
}

/* @@ end fn_82944778 */

/* @@ begin fn_829447A0 */
int fn_829447A0(Emitter *e, const char *dst, const char *src, const char *y, const char *z)
{
    unsigned i;
    char out[32], inName[32];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR1", 0, 0, 0, 0));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(out, 32, dst, i, i);
        fn_828F6FA8(inName, 32, src, i, i);
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "%s = ", out));
        EMIT(e->ops[0x1d4 / 4](e, inName, "p->xUR1"));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    return 0;
}

/* @@ end fn_829447A0 */

/* @@ begin fn_82944908 */
int fn_82944908(Emitter *e, const char *dst, const char *src)
{
    unsigned i;
    char sr1[32], sr2[32], input[32], sr0[32], out[32];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 3, 3, 3, 3));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vrefp(%s);\r\n", sr1, input));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vnmsubfp(%s, %s, %s);\r\n", sr2, input, sr1, "p->xUR1"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmaddfp(%s, %s, %s);\r\n", sr1, sr1, sr2, sr1));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vnmsubfp(%s, %s, %s);\r\n", sr2, input, sr1, "p->xUR1"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmaddfp(%s, %s, %s);\r\n", sr1, sr1, sr2, sr1));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vcmpeqfp(%s, %s);\r\n", sr2, sr1, sr1));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr0, 32, "p->xSR0[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vrefp(%s);\r\n", sr0, input));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(out, 32, dst, i, i);
        fn_828F6FA8(sr0, 32, "p->xSR0[%d]", i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        /* Both trailing operands use SR1 in the original. */
        EMIT(fn_829410A8(e, "%s = __vsel(%s, %s, %s);\r\n", out, sr0, sr1, sr1));
    }
    return 0;
}

/* @@ end fn_82944908 */

/* @@ begin fn_82944DF8 */
int fn_82944DF8(Emitter *e, const char *a, const char *b)
{
    char s0[32];
    char s1[32];
    char s2[32];
    unsigned int i = 0;
    int hr;
    if (e->count != 0) {
        do {
            hr = fn_82941178(e);
            if (hr < 0)
                return hr;
            fn_828F6FA8(s1, 0x20, b, i, i);
            fn_828F6FA8(s0, 0x20, "p->xSR1[%d]", i);
            hr = fn_829410A8(e, "%s = __vrfim(%s);\r\n", s0, s1);
            if (hr < 0)
                return hr;
            i++;
        } while (i < e->count);
    }
    i = 0;
    if (e->count != 0) {
        do {
            hr = fn_82941178(e);
            if (hr < 0)
                return hr;
            fn_828F6FA8(s2, 0x20, a, i, i);
            fn_828F6FA8(s1, 0x20, b, i, i);
            fn_828F6FA8(s0, 0x20, "p->xSR1[%d]", i);
            hr = fn_829410A8(e, "%s = __vsubfp(%s, %s);\r\n", s2, s1, s0);
            if (hr < 0)
                return hr;
            i++;
        } while (i < e->count);
    }
    return 0;
}

/* @@ end fn_82944DF8 */

/* @@ begin fn_82944F40 */
int fn_82944F40(Emitter *e, const char *dst, const char *src)
{
    unsigned i;
    char sr1[32], sr0[32], input[32], sr2[32], out[32];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = __vspltisw(1);\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x198 / 4](e, "p->xUR1", 1));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vrsqrtefp(%s);\r\n", sr1, input));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmulfp(%s, %s);\r\n", sr2, input, "p->xUR1"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr0, 32, "p->xSR0[%d]", i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmulfp(%s, %s);\r\n", sr0, sr1, sr1));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr0, 32, "p->xSR0[%d]", i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vnmsubfp(%s, %s, %s);\r\n", sr0, sr2, sr0, "p->xUR1"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(out, 32, dst, i, i);
        fn_828F6FA8(sr0, 32, "p->xSR0[%d]", i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmaddfp(%s, %s, %s);\r\n", out, sr1, sr0, sr1));
    }
    return 0;
}

/* @@ end fn_82944F40 */

/* @@ begin fn_829452B0 */
int fn_829452B0(Emitter *e, const char *dst, const char *src, const char *y, const char *z)
{
    unsigned i;
    char out[32], inName[32];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR1", 1, 1, 1, 1));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(out, 32, dst, i, i);
        fn_828F6FA8(inName, 32, src, i, i);
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "%s = ", out));
        EMIT(e->ops[0x1c8 / 4](e, inName, "p->xUR1"));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    return 0;
}

/* @@ end fn_829452B0 */

/* @@ begin fn_82945418 */
int fn_82945418(Emitter *e, const char *dst, const char *src)
{
    unsigned i;
    char sr1[32], sr2[32], input[32], sr3[32], sr0[32], out[32];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = __vspltisw(1);\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmsum3fp(%s, %s);\r\n", sr1, input, input));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = "));
    EMIT(e->ops[0x198 / 4](e, "p->xUR1", 1));
    EMIT(fn_829410A8(e, ";\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vrsqrtefp(%s);\r\n", sr2, sr1));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        fn_828F6FA8(sr3, 32, "p->xSR3[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmulfp(%s, %s);\r\n", sr3, sr2, sr2));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmulfp(%s, %s);\r\n", sr1, sr1, "p->xUR1"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr3, 32, "p->xSR3[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vnmsubfp(%s, %s, %s);\r\n", sr3, sr1, sr3, "p->xUR1"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmsum3fp(%s, %s);\r\n", sr1, input, input));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR1 = __vspltisw(0);\r\n"));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        fn_828F6FA8(sr3, 32, "p->xSR3[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmaddfp(%s, %s, %s);\r\n", sr2, sr2, sr3, sr2));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vmulfp(%s, %s);\r\n", sr2, input, sr2));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(sr0, 32, "p->xSR0[%d]", i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vcmpeqfp(%s, %s);\r\n", sr0, sr1, "p->xUR1"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(out, 32, dst, i, i);
        fn_828F6FA8(sr0, 32, "p->xSR0[%d]", i);
        fn_828F6FA8(sr1, 32, "p->xSR1[%d]", i);
        fn_828F6FA8(sr2, 32, "p->xSR2[%d]", i);
        EMIT(fn_829410A8(e, "%s = __vsel(%s, %s, %s);\r\n", out, sr2, sr1, sr0));
    }
    return 0;
}

/* @@ end fn_82945418 */

/* @@ begin fn_82945A10 */
int fn_82945A10(Emitter *e, unsigned token, const float *values)
{
    char name[32], fmt[64];
    EMIT(fn_82941178(e));
    fn_82941320(e, (token & 0x7ff) | 0xa0000000, fmt, 64, 0);
    fn_828F6FA8(name, 32, fmt, 0, 0);
    EMIT(fn_829410A8(e, "%s = XMVectorSet(%g, %g, %g, %g);\r\n", name, values[0], values[1], values[2],
                     values[3]));
    return fn_8295D6A8(e, token, values);
}

/* @@ end fn_82945A10 */

/* @@ begin fn_82945AD0 */
int fn_82945AD0(Emitter *e, const char *src, unsigned x, unsigned y, unsigned z, unsigned w)
{
    if (x == y && x == z && x == w) {
        switch (x) {
        case 0:
            return fn_829410A8(e, "XMVectorSplatX(%s)", src);
        case 1:
            return fn_829410A8(e, "XMVectorSplatY(%s)", src);
        case 2:
            return fn_829410A8(e, "XMVectorSplatZ(%s)", src);
        case 3:
            return fn_829410A8(e, "XMVectorSplatW(%s)", src);
        default:
            return 0x80004005;
        }
    }
    return fn_829410A8(e, "XMVectorSwizzle(%s, %d, %d, %d, %d)", src, x, y, z, w);
}

/* @@ end fn_82945AD0 */

/* @@ begin fn_82945B88 */

void fn_82945B88(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorAndInt(%s, %s)", param_2, param_3);
}

/* @@ end fn_82945B88 */

/* @@ begin fn_82945BC0 */

void fn_82945BC0(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorAndCInt(%s, %s)", param_2, param_3);
}

/* @@ end fn_82945BC0 */

/* @@ begin fn_82945BF8 */

void fn_82945BF8(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorOrInt(%s, %s)", param_2, param_3);
}

/* @@ end fn_82945BF8 */

/* @@ begin fn_82945C30 */

void fn_82945C30(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorXorInt(%s, %s)", param_2, param_3);
}

/* @@ end fn_82945C30 */

/* @@ begin fn_82945C68 */

void fn_82945C68(Emitter *param_1)
{
    fn_829410A8(param_1, "XMVectorZero()");
}

/* @@ end fn_82945C68 */

/* @@ begin fn_82945C90 */

void fn_82945C90(Emitter *param_1)
{
    fn_829410A8(param_1, "XMVectorTrueInt()");
}

/* @@ end fn_82945C90 */

/* @@ begin fn_82945CB8 */

void fn_82945CB8(Emitter *param_1, const char *param_2, const char *param_3, const char *param_4)
{
    fn_829410A8(param_1, "XMVectorSelect(%s, %s, %s)", param_2, param_3, param_4);
}

/* @@ end fn_82945CB8 */

/* @@ begin fn_82945CF0 */

void fn_82945CF0(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "XMVectorRound(%s)", param_2);
}

/* @@ end fn_82945CF0 */

/* @@ begin fn_82945D20 */

void fn_82945D20(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMConvertVectorUIntToFloat(%s, %d)", param_2, param_3);
}

/* @@ end fn_82945D20 */

/* @@ begin fn_82945D58 */

void fn_82945D58(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMConvertVectorFloatToUInt(%s, %d)", param_2, param_3);
}

/* @@ end fn_82945D58 */

/* @@ begin fn_82945D90 */

void fn_82945D90(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMConvertVectorIntToFloat(%s, %d)", param_2, param_3);
}

/* @@ end fn_82945D90 */

/* @@ begin fn_82945DC8 */

void fn_82945DC8(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMConvertVectorFloatToInt(%s, %d)", param_2, param_3);
}

/* @@ end fn_82945DC8 */

/* @@ begin fn_82945E00 */

void fn_82945E00(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "__vpkswss(%s, %s)", param_2, param_3);
}

/* @@ end fn_82945E00 */

/* @@ begin fn_82945E38 */

void fn_82945E38(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMStoreFloat4A16((XMFLOAT4A16*)%s, %s)", param_2, param_3);
}

/* @@ end fn_82945E38 */

/* @@ begin fn_82945E70 */
void fn_82945E70(Emitter *p, const char *a, const char *b)
{
    if (fn_82941178(p) >= 0)
        fn_829410A8(p, "%s = XMLoadFloat4((XMFLOAT4*)%s);\r\n", b, a);
}

/* @@ end fn_82945E70 */

/* @@ begin fn_82945EB8 */
void fn_82945EB8(Emitter *p, const char *a, const char *b)
{
    if (fn_82941178(p) >= 0)
        fn_829410A8(p, "XMStoreFloat4((XMFLOAT4*)%s, %s);\r\n", a, b);
}

/* @@ end fn_82945EB8 */

/* @@ begin fn_82945F00 */

void fn_82945F00(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "__lvx(%s, 0)", param_2);
}

/* @@ end fn_82945F00 */

/* @@ begin fn_82945F30 */

void fn_82945F30(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorRotateRight(%s, %d)", param_2, param_3);
}

/* @@ end fn_82945F30 */

/* @@ begin fn_82945F68 */
int fn_82945F68(Emitter *e, const char *src, unsigned index)
{
    return fn_829410A8(e, "__vsldoi(%s, %s, %d)", src, src, (0U - index) & 0xf);
}

/* @@ end fn_82945F68 */

/* @@ begin fn_82945FA8 */

void fn_82945FA8(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorMinimize(%s, %s)", param_2, param_3);
}

/* @@ end fn_82945FA8 */

/* @@ begin fn_82945FE0 */

void fn_82945FE0(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorMaximize(%s, %s)", param_2, param_3);
}

/* @@ end fn_82945FE0 */

/* @@ begin fn_82946018 */

void fn_82946018(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "XMVectorLogEst(%s)", param_2);
}

/* @@ end fn_82946018 */

/* @@ begin fn_82946048 */

void fn_82946048(Emitter *param_1, const char *param_2)
{
    fn_829410A8(param_1, "XMVectorExpEst(%s)", param_2);
}

/* @@ end fn_82946048 */

/* @@ begin fn_82946078 */

void fn_82946078(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorSubtract(%s, %s)", param_2, param_3);
}

/* @@ end fn_82946078 */

/* @@ begin fn_829460B0 */

void fn_829460B0(Emitter *param_1, const char *param_2, const char *param_3)
{
    fn_829410A8(param_1, "XMVectorMultiply(%s, %s)", param_2, param_3);
}

/* @@ end fn_829460B0 */

/* @@ begin fn_829460E8 */

void fn_829460E8(Emitter *param_1, const char *param_2, const char *param_3, const char *param_4)
{
    fn_829410A8(param_1, "XMVectorMultilyAdd(%s, %s, %s)", param_2, param_3, param_4);
}

/* @@ end fn_829460E8 */

/* @@ begin fn_82946120 */
int fn_82946120(Emitter *e, unsigned op, const char *dst, const char *x, const char *y)
{
    unsigned i;
    int hr;
    char out[32], right[32], left[32];
    for (i = 0; i < e->count; i++) {
        fn_828F6FA8(left, 32, x, i, i);
        fn_828F6FA8(right, 32, y, i, i);
        fn_828F6FA8(out, 32, dst, i, i);
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "%s = ", out));
        switch (op) {
        case 0x73900000:
        case 0x74700000:
            hr = fn_829410A8(e, "XMVectorGreaterOrEqual");
            break;
        case 0x73a00000:
        case 0x74600000:
            hr = fn_829410A8(e, "XMVectorLess");
            break;
        case 0x73b00000:
        case 0x74400000:
            hr = fn_829410A8(e, "XMVectorNotEqual");
            break;
        case 0x73c00000:
        case 0x74500000:
            hr = fn_829410A8(e, "XMVectorEqual");
            break;
        default:
            return 0x80004005;
        }
        if (hr < 0)
            return hr;
        EMIT(fn_829410A8(e, "(%s, %s);\r\n", left, right));
    }
    return 0;
}

/* @@ end fn_82946120 */

/* @@ begin fn_829462C8 */
void fn_829462C8(Emitter *p, const char *a, const char *b)
{
    if (fn_82941178(p) >= 0)
        fn_829410A8(p, "p->xCondition = XMVector4EqualIntR(%s, %s);\r\n", a, b);
}

/* @@ end fn_829462C8 */

/* @@ begin fn_82946310 */

void fn_82946310(Emitter *param_1)
{
    fn_829410A8(param_1, "XMComparisonAnyFalse(p->xCondition)");
}

/* @@ end fn_82946310 */

/* @@ begin fn_82946338 */
int fn_82946338(Emitter *e, const char *a, const char *b)
{
    char s0[32];
    char s1[32];
    char s2[32];
    unsigned int i = 0;
    int hr;
    if (e->count != 0) {
        do {
            hr = fn_82941178(e);
            if (hr < 0)
                return hr;
            fn_828F6FA8(s1, 0x20, b, i, i);
            fn_828F6FA8(s0, 0x20, "p->xSR1[%d]", i);
            hr = fn_829410A8(e, "%s = XMVectorFloor(%s);\r\n", s0, s1);
            if (hr < 0)
                return hr;
            i++;
        } while (i < e->count);
    }
    i = 0;
    if (e->count != 0) {
        do {
            hr = fn_82941178(e);
            if (hr < 0)
                return hr;
            fn_828F6FA8(s2, 0x20, a, i, i);
            fn_828F6FA8(s1, 0x20, b, i, i);
            fn_828F6FA8(s0, 0x20, "p->xSR1[%d]", i);
            hr = fn_829410A8(e, "%s = XMVectorSubtract(%s, %s);\r\n", s2, s1, s0);
            if (hr < 0)
                return hr;
            i++;
        } while (i < e->count);
    }
    return 0;
}

/* @@ end fn_82946338 */

/* @@ begin fn_82946480 */
typedef struct OutputBuffer_82946480 {
    void *(**ops)(...);
} OutputBuffer_82946480;

extern int fn_82960C40(Emitter *, OutputBuffer_82946480 **);
extern int fn_828F9A60(unsigned, OutputBuffer_82946480 **);

int fn_82946480(Emitter *e, OutputBuffer_82946480 **out)
{
    OutputBuffer_82946480 *temp, *result;
    int hr;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "#ifdef __cplusplus\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "extern \"C\"\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "#endif\r\n"));
    EMIT(fn_82941178(e));
    /* __restrict belongs to the shader text. */
    EMIT(fn_829410A8(e, "VOID %s(XGCPUSHADERCONTEXT* __restrict p)\r\n", e->name));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->indent++;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "UINT GroupIndex;\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "UINT ThreadIndex;\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "UINT PrefetchIndex;\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "UINT VertexIndex;\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "UINT ElementAddress;\r\n\r\n"));
    EMIT(fn_82960C40(e, &temp));
    EMIT(e->ops[0x180 / 4](e));
    e->indent--;
    EMIT(fn_829410A8(e, "}\r\n"));
    if (temp) {
        temp->ops[2](temp);
        temp = 0;
    }
    hr = fn_828F9A60(e->length, &result);
    if (hr >= 0) {
        memcpy(result->ops[3](result), e->text, e->length);
        *out = result;
    }
    return hr;
}

/* @@ end fn_82946480 */

/* @@ begin fn_829466F8 */

int fn_829466F8(Emitter *o)
{
    int hr;
    o->indent--;
    hr = fn_82941178(o);
    if (hr >= 0) {
        hr = fn_829410A8(o, "}\r\n\r\n");
        if (hr >= 0) {
            hr = 0;
        }
    }
    return hr;
}

/* @@ end fn_829466F8 */

/* @@ begin fn_82946750 */
int fn_82946750(Emitter *e)
{
    EMIT(fn_829410A8(e, "\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "for (GroupIndex = 0; GroupIndex < p->VertexCount; GroupIndex += %d)\r\n", e->count));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->indent++;
    return 0;
}

/* @@ end fn_82946750 */

/* @@ begin fn_829467F0 */
int fn_829467F0(Emitter *e)
{
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(
        e, "for (ThreadIndex = 0; ThreadIndex < min(p->VertexCount - GroupIndex, %d); ++ThreadIndex)\r\n",
        e->count));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->indent++;
    return 0;
}

/* @@ end fn_829467F0 */

/* @@ begin fn_82946878 */
int fn_82946878(Emitter *e, unsigned n, unsigned **items)
{
    unsigned i, best = ~0u, low = ~0u;
    for (i = 0; i < n; i++) {
        if (items[i]) {
            unsigned kind = e->ops[0x70 / 4](e, items[i][0x6c / 4]);
            unsigned index = e->ops[0x74 / 4](e, items[i][0x6c / 4]);
            unsigned rank;
            switch (kind) {
            case 0:
                return 1;
            case 1:
                rank = 0;
                break;
            case 2:
                rank = 1;
                break;
            case 3:
                rank = 2;
                break;
            case 4:
                rank = 3;
                break;
            case 5:
                rank = 4;
                break;
            case 6:
                rank = 5;
                break;
            case 7:
                rank = 6;
                break;
            case 8:
                rank = 7;
                break;
            case 9:
                rank = 8;
                break;
            case 10:
                rank = 9;
                break;
            case 11:
                rank = 10;
                break;
            case 12:
                rank = 11;
                break;
            case 13:
                rank = 12;
                break;
            case 14:
                rank = 13;
                break;
            case 17:
            case 18:
                rank = 0x80000000;
                break;
            default:
                return 0x80004005;
            }
            if (rank < best || (rank == best && index < low)) {
                best = rank;
                low = index;
            }
        }
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "for (PrefetchIndex = 0; PrefetchIndex < %s; ++PrefetchIndex)\r\n",
                     "p->PrefetchCount"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->indent++;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "__xdcbt(0, (CONST VOID*)(p->PrefetchStream[PrefetchIndex].BaseAddress + \r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e,
                     "                        p->PrefetchStream[PrefetchIndex].VertexStride * "
                     "min(GroupIndex + %d, p->VertexCount - 1)));\r\n\r\n",
                     e->count));
    e->indent--;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "}\r\n\r\n"));
    return e->ops[0x178 / 4](e);
}

/* @@ end fn_82946878 */

/* @@ begin fn_82946AD8 */
int fn_82946AD8(Emitter *e)
{
    unsigned i;
    if (!e->inputCount)
        return 0;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "if (p->InvalidateCache)\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->indent++;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "for (VertexIndex = 0; VertexIndex < p->VertexCount; ++VertexIndex)\r\n"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->indent++;
    for (i = 0; i < e->inputCount; i++) {
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "__dcbi(0, (CONST VOID*)(p->InputStream[%d][%d].BaseAddress + \r\n",
                         e->inputs[i].stream, e->inputs[i].index));
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(
            e, "                        p->InputStream[%d][%d].VertexStride * VertexIndex));\r\n\r\n",
            e->inputs[i].stream, e->inputs[i].index));
    }
    e->indent--;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "}\r\n"));
    e->indent--;
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "}\r\n\r\n"));
    return 0;
}

/* @@ end fn_82946AD8 */

/* @@ begin fn_82946CB8 */
extern int fn_8295D848(Emitter *, unsigned, const int *);

int fn_82946CB8(Emitter *e, unsigned token, const int *values)
{
    char name[32], fmt[64];
    unsigned i;
    fn_82941320(e, (token & 0x7ff) | 0xf0000000, fmt, 64, 0);
    fn_828F6FA8(name, 32, fmt, 0, 0);
    for (i = 0; i < 4; i++) {
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "%s[%d] = %d;\r\n", name, i, values[i]));
    }
    return fn_8295D848(e, token, values);
}

/* @@ end fn_82946CB8 */

/* @@ begin fn_82946D68 */
int fn_82946D68(Emitter *e, unsigned *item, unsigned unused, int input)
{
    unsigned kind = e->ops[0x70 / 4](e, item[27]);
    unsigned stream = e->ops[0x74 / 4](e, item[27]);
    unsigned slot, mask, special, indices[4], channels[5], n, i, token;

    struct {
        unsigned type, number;
    } code;

    unsigned *reg;
    char name[32];

    struct {
        char src[32], dst[32];
    } streamNames;

    if (!e->disabled) {
        special = 0;
        switch (kind) {
        case 1:
            slot = 0;
            break;
        case 2:
            slot = 1;
            break;
        case 3:
            slot = 2;
            break;
        case 4:
            slot = 3;
            break;
        case 5:
            slot = 4;
            break;
        case 6:
            slot = 5;
            break;
        case 7:
            slot = 6;
            break;
        case 8:
            slot = 7;
            break;
        case 9:
            slot = 8;
            break;
        case 10:
            slot = 9;
            break;
        case 11:
            slot = 10;
            break;
        case 12:
            slot = 11;
            break;
        case 13:
            slot = 12;
            break;
        case 14:
            slot = 13;
            break;
        case 17:
            special = 1;
            /* Fall through to the shared stream slot. */
        case 18:
            slot = 0x80000000;
            break;
        case 0:
            return 1;
        default:
            return 0x80004005;
        }
        reg = e->registers[item[1]];
        if (reg[1] & 0x10) {
            int (*getRegister)(...) = e->ops[0x15c / 4];
            special |= (int)(e->flags << 7) >> 31;
            EMIT(getRegister(e, item, &code.number, &code.type));
        } else {
            EMIT(e->ops[0x158 / 4](e, item, &code.number, &code.type, &special));
            special = 0;
        }
        n = 0;
        for (i = 0; i < 4; i++)
            indices[i] = ~0u;
        for (i = 0; i < e->operandCount; i++) {
            unsigned *operand = e->operands[i];
            if (item[1] == operand[1] && item[2] == operand[2] && item[3] == operand[3])
                indices[operand[4]] = i;
        }
        for (i = 0; i < 4; i++)
            if (indices[i] != ~0u)
                indices[n++] = indices[i];
        EMIT(e->ops[0x144 / 4](e, indices, n, &mask, special));
        if ((slot & 0x7fffffff) == e->ops[0x6c / 4](e, 4, 0))
            mask |= 0xf0000;
        mask &= ~0x100000;
        if (!(e->flags & 0x1000000) && ((e->options & 0x20) || (item[0] & 0x2000000)))
            mask |= 0x200000;
        token = 0x80000000 | ((code.type & 7) << 28) | ((code.type & 0x18) << 8) | (code.number & 0x7ff);
        fn_828F6FA8(name, 32, "p->%s[%d][ThreadIndex]", lbl_8315B5D8[REG_TYPE(token)], code.number);
        if ((reg[1] & 0x10) && input) {
            e->inputs[e->inputCount].stream = stream;
            e->inputs[e->inputCount].index = slot;
            e->inputCount++;
            EMIT(fn_82941178(e));
            EMIT(fn_829410A8(e, "ElementAddress = p->InputStream[%d][%d].BaseAddress + \r\n", stream, slot));
            EMIT(fn_82941178(e));
            EMIT(fn_829410A8(
                e,
                "                 p->InputStream[%d][%d].VertexStride * (GroupIndex + ThreadIndex);\r\n\r\n",
                stream, slot));
            if ((mask & 0xf0000) == 0xf0000)
                fn_82936290(streamNames.dst, 32, name);
            else {
                fn_82936290(streamNames.dst, 32, "p->xSR0[0]");
                EMIT(fn_82941418(e, mask));
            }
            EMIT(e->ops[0x1c4 / 4](e, "ElementAddress", streamNames.dst));
            EMIT(fn_829410A8(e, "\r\n"));
            if ((mask & 0xf0000) != 0xf0000) {
                EMIT(fn_82941178(e));
                EMIT(fn_829410A8(e, "%s = ", name));
                EMIT(e->ops[0x190 / 4](e, name, streamNames.dst, "p->xUR0"));
                EMIT(fn_829410A8(e, ";\r\n"));
            }
        } else if (!input) {
            EMIT(fn_82941178(e));
            EMIT(fn_829410A8(e, "ElementAddress = p->OutputStream[%d][%d].BaseAddress + \r\n", stream, slot));
            EMIT(fn_82941178(e));
            EMIT(fn_829410A8(
                e,
                "                 p->OutputStream[%d][%d].VertexStride * (GroupIndex + ThreadIndex);\r\n\r\n",
                stream, slot));
            if ((mask & 0xf0000) == 0xf0000)
                goto useDirect;
            {
                unsigned bits = mask;
                channels[0] = ~0u;
                for (i = 1; i <= 4; i++) {
                    channels[i] = channels[i - 1] + 1;
                    while (channels[i] < 4 && !(bits & 0x10000)) {
                        channels[i]++;
                        bits >>= 1;
                    }
                }
                for (i = 1; i <= 4; i++)
                    if (channels[i] >= 4)
                        channels[i] = i - 1;
                if (channels[1] == 0 && channels[2] == 1 && channels[3] == 2 && channels[4] == 3) {
                useDirect:
                    fn_82936290(streamNames.src, 32, name);
                } else {
                    fn_82936290(streamNames.src, 32, "p->xSR0[0]");
                    EMIT(fn_82941178(e));
                    EMIT(fn_829410A8(e, "%s = ", streamNames.src));
                    EMIT(e->ops[0x184 / 4](e, name, channels[1], channels[2], channels[3], channels[4]));
                    EMIT(fn_829410A8(e, ";\r\n"));
                }
            }
            EMIT(e->ops[0x1c0 / 4](e, "ElementAddress", streamNames.src));
            EMIT(fn_829410A8(e, "\r\n"));
        }
    }
    return 0;
}

/* @@ end fn_82946D68 */

/* @@ begin fn_82947448 */
extern int fn_829379A8(char *, unsigned, const char *);

void fn_82947448(Emitter *e, unsigned token, unsigned __int64 operand, char *out, unsigned size,
                 const unsigned *offset)
{
    char addr[32];
    if (token & 0x2000) {
        unsigned type;
        fn_828F6FA8(addr, 32, "p->%s", lbl_8315B5D8[3]);
        if (!offset) {
            type = REG_TYPE(token);
            fn_828F6FA8(out, size, "p->%s[%s[%%d][%d]]", lbl_8315B5D8[type], addr, e->operands[operand][4]);
            switch (type) {
            case 0:
            case 1:
            case 5:
            case 6:
            case 15:
                fn_829379A8(out, size, "[%%d]");
            }
        } else {
            type = REG_TYPE(token);
            fn_828F6FA8(out, size, "p->%s[%s[%%d][%d] + %d][%%d]", lbl_8315B5D8[type], addr,
                        e->operands[operand][4], *offset);
        }
    } else
        fn_82941320(e, token, out, size, 0);
}

/* @@ end fn_82947448 */

/* @@ begin fn_82947568 */
extern int strcmp(const char *, const char *);
#define NEEDS(stage, i)                                                                                      \
    (((stage) == 0 && swizzle[i] != 0xe40000) || ((stage) == 1 && (tokens[i] & 0xf000000)))
#define SAME(stage, i, j)                                                                                    \
    (((stage) == 0 && swizzle[i] == swizzle[j]) || ((stage) == 1 && !((tokens[i] ^ tokens[j]) & 0xf000000)))

/* Each instruction supplies one to three source operands. */
int fn_82947568(Emitter *e, const char *dst, unsigned n, const unsigned *tokensArg, const unsigned *ids,
                const unsigned *swizzle, char *x, unsigned nx, char *y, unsigned ny, char *z, unsigned nz,
                const unsigned *offset)
{
    unsigned i, j, k, p, pass, op, match, lanes, src, temp;
    int needNegate = 0, needAbs = 0;
    /* Stage 0 applies the swizzle. Stage 1 applies the source modifier. */
    int stages[2];
    unsigned order[3];
    char input[32], names[3][32], next[3][32], output[32];
    const unsigned *tokens = tokensArg;
    for (i = 0; i < n; ++i) {
        fn_82947448(e, tokens[i] & ~0xf000000, ids[i], names[i], 32, i == 1 ? offset : 0);
        if (REG_TYPE(tokens[i]) == 2 && !(tokens[i] & 0x2000)) {
            fn_828F6FA8(input, 32, names[i], 0, 0);
            fn_82936290(names[i], 32, input);
        }
    }
    /* Apply the most commonly shared operation first. */
    {
        unsigned shared[2] = {0};
        stages[0] = 0;
        stages[1] = 1;
        for (p = 0; p < 2; p++) {
            match = 1;
            for (i = 0; i < n - 1; i++) {
                if (NEEDS(stages[p], i)) {
                    for (j = i + 1; j < n; j++) {
                        if (SAME(stages[p], i, j) && !strcmp(names[i], names[j]))
                            match++;
                    }
                }
                if (match > shared[p])
                    shared[p] = match;
            }
        }
        if (shared[1] > shared[0]) {
            stages[0] = 1;
            stages[1] = 0;
        }
    }
    for (i = 0; i < n; i++) {
        op = tokens[i] & 0xf000000;
        if (op == 0x1000000 || op == 0xc000000)
            needNegate = 1;
        else if (op == 0xb000000)
            needAbs = 1;
    }
    if (needNegate) {
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "p->xUR1 = "));
        EMIT(e->ops[0x184 / 4](e, "p->xCR1", 0, 0, 0, 0));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    if (needAbs) {
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "p->xUR2 = "));
        EMIT(e->ops[0x184 / 4](e, "p->xCR1", 1, 1, 1, 1));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    /* Sort operands by the number of operations that cannot be shared. */
    {
        unsigned cost[3] = {0};
        order[0] = 0;
        order[1] = 1;
        order[2] = 2;
        for (p = 0; p < 2; ++p) {
            int reuse[3] = {0};
            for (i = 0; i < n - 1; i++) {
                if (NEEDS(stages[p], i)) {
                    for (j = i + 1; j < n; j++) {
                        if (SAME(stages[p], i, j) && !strcmp(names[i], names[j])) {
                            reuse[i] = 1;
                            reuse[j] = 1;
                        }
                    }
                }
            }
            for (i = 0; i < n; i++)
                if (NEEDS(stages[p], i) && !reuse[i])
                    cost[i]++;
        }
        for (i = 0; i < n - 1; i++) {
            for (j = i + 1; j < n; j++) {
                if (cost[j] < cost[i]) {
                    temp = cost[i];
                    cost[i] = cost[j];
                    cost[j] = temp;
                    temp = order[i];
                    order[i] = order[j];
                    order[j] = temp;
                }
            }
        }
        /* Reuse the cost array for the next pass order. */
        for (i = 0; i < n; i++)
            cost[i] = order[i];
        for (pass = 0; pass < 2; pass++) {
            for (i = 0; i < n; i++) {
                int stage = stages[pass];
                if ((stage == 0 && swizzle[order[i]] == 0xe40000) ||
                    (stage == 1 && !(tokens[order[i]] & 0xf000000))) {
                    fn_82936290(next[order[i]], 32, names[order[i]]);
                } else {
                    int last;
                    for (j = 0; j < i; j++) {
                        if (SAME(stage, order[i], order[j]) && !strcmp(names[order[i]], names[order[j]])) {
                            fn_82936290(next[order[i]], 32, next[order[j]]);
                            temp = cost[n - 1];
                            cost[n - 1] = cost[j];
                            cost[j] = temp;
                            break;
                        }
                    }
                    if (j < i)
                        continue;
                    if (pass == 1 || (stage == 1 && swizzle[order[i]] == 0xe40000) ||
                        (stage == 0 && !(tokens[order[i]] & 0xf000000))) {
                        last = 1;
                        if (dst) {
                            src = order[i];
                            fn_82936290(next[src], 32, dst);
                            goto formatted;
                        }
                    } else
                        last = 0;
                    src = order[i];
                    if (REG_TYPE(tokens[src]) == 2 && !(tokens[src] & 0x2000)) {
                        fn_828F6FA8(next[src], 32, "p->xSR%d[0]", src);
                    } else {
                        fn_828F6FA8(next[src], 32, "p->xSR%d[%%d]", src);
                    }
                formatted:
                    lanes = REG_TYPE(tokens[src]) == 2 && !(tokens[src] & 0x2000) && !(dst && last)
                                ? 1
                                : e->count;
                    for (k = 0; k < lanes; k++) {
                        EMIT(fn_82941178(e));
                        fn_828F6FA8(input, 32, names[src], k, k);
                        fn_828F6FA8(output, 32, next[src], k, k);
                        EMIT(fn_829410A8(e, "%s = ", output));
                        if (stage == 0) {
                            unsigned sw = swizzle[src];
                            EMIT(e->ops[0x184 / 4](e, input, (sw >> 16) & 3, (sw >> 18) & 3, (sw >> 20) & 3,
                                                   (sw >> 22) & 3));
                        } else {
                            int hr;
                            op = tokens[src] & 0xf000000;
                            if (op == 0x1000000)
                                hr = e->ops[0x1d4 / 4](e, input, "p->xUR1");
                            else if (op == 0xb000000)
                                hr = e->ops[0x1c8 / 4](e, input, "p->xUR2");
                            else
                                hr = e->ops[0x1d0 / 4](e, input, "p->xUR1");
                            if (hr < 0)
                                return hr;
                        }
                        EMIT(fn_829410A8(e, ";\r\n"));
                    }
                }
            }
            for (i = 0; i < n; i++) {
                fn_82936290(names[order[i]], 32, next[order[i]]);
                order[i] = cost[i];
            }
        }
        if (nx <= 0x7fffffff)
            fn_82936290(x, nx, names[0]);
        if (n > 1 && ny <= 0x7fffffff)
            fn_82936290(y, ny, names[1]);
        if (n > 2 && nz <= 0x7fffffff)
            fn_82936290(z, nz, names[2]);
    }
    return 0;
}

#undef NEEDS
#undef SAME
/* @@ end fn_82947568 */

/* @@ begin fn_82947FF0 */
int fn_82947FF0(Emitter *e, const char *dst, int invert, int clear)
{
    unsigned i, width, tokens[3], ids[3], sw[3];
    char left[32], right[32], tmp[32];
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "p->xUR0 = "));
    EMIT(e->ops[0x184 / 4](e, "p->xCR0", 2, 1, 1, 1));
    EMIT(fn_829410A8(e, ";\r\n"));
    width = e->inst->opcode & 0xfffff;
    EMIT(e->ops[0x148 / 4](e, e->operands[*e->inst->indices], &tokens[0], &ids[0]));
    EMIT(e->ops[0x14c / 4](e, e->inst->indices, width, 0xf0000, &sw[0]));
    EMIT(e->ops[0x148 / 4](e, e->operands[e->inst->indices[width]], &tokens[1], &ids[1]));
    EMIT(e->ops[0x14c / 4](e, e->inst->indices + width, width, 0xf0000, &sw[1]));
    EMIT(fn_82947568(e, 0, 2, tokens, ids, sw, left, 32, right, 32, 0, 0, 0));
    fn_82936290(tmp, 32, "p->xSR0[%d]");
    EMIT(((EmitterVirtual *)e)->EmitOp(e->inst->opcode & 0xfff00000, tmp, left, right));
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(right, 32, "p->xSR1[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", right));
        EMIT(e->ops[0x1e0 / 4](e, "p->xUR0", i));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        fn_828F6FA8(left, 32, "p->xSR0[%d]", i);
        fn_828F6FA8(right, 32, "p->xSR1[%d]", i);
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "%s = ", left));
        if (invert) {
            EMIT(e->ops[0x1d0 / 4](e, left, right));
        } else {
            EMIT(e->ops[0x1cc / 4](e, left, right));
        }
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    if (clear) {
        EMIT(e->ops[0x234 / 4](e, "p->xUR0"));
    }
    for (i = 0; i < e->count; i++) {
        fn_828F6FA8(left, 32, "p->xSR0[%d]", i);
        EMIT(fn_82941178(e));
        EMIT(fn_829410A8(e, "%s = ", dst));
        if (invert) {
            EMIT(e->ops[0x1c8 / 4](e, dst, left));
        } else {
            EMIT(e->ops[0x1d0 / 4](e, dst, left));
        }
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    return 0;
}

/* @@ end fn_82947FF0 */

/* @@ begin fn_82948438 */
extern int fn_8295E5E8(Emitter *);

int fn_82948438(Emitter *e)
{
    unsigned mask, dst, flags, tokens[2], sw[2], ids[2];
    unsigned i, width = e->inst->opcode & 0xfffff;
    int temp;
    char target[32], out[32], left[32], right[32], fmt[64];
    EMIT(e->ops[0x140 / 4](e, e->operands[*e->inst->dst], &dst, 0, &flags));
    EMIT(e->ops[0x144 / 4](e, e->inst->dst, e->inst->dstCount, &mask, flags));
    if ((e->inst->opcode & 0xfff00000) != 0x10f00000) {
        EMIT(e->ops[0x148 / 4](e, e->operands[*e->inst->indices], &tokens[0], &ids[0]));
        EMIT(e->ops[0x14c / 4](e, e->inst->indices, width, mask, &sw[0]));
        EMIT(e->ops[0x148 / 4](e, e->operands[e->inst->indices[width]], &tokens[1], &ids[1]));
        EMIT(e->ops[0x14c / 4](e, e->inst->indices + width, width, mask, &sw[1]));
        EMIT(fn_82947568(e, 0, 2, tokens, ids, sw, left, 32, right, 32, 0, 0, 0));
    }
    if (mask != 0xf0000) {
        EMIT(fn_82941418(e, mask));
    }
    temp = mask != 0xf0000 || e->branchDepth > 0;
    if ((e->inst->opcode & 0xfff00000) == 0x10f00000) {
        for (i = 0; i < e->count; i++) {
            EMIT(fn_82941178(e));
            if (temp) {
                fn_828F6FA8(target, 32, "p->xSR0[%d]", i);
            } else {
                fn_82941320(e, dst, fmt, 64, 0);
                fn_828F6FA8(target, 32, fmt, i, i);
            }
            EMIT(fn_829410A8(e, "%s = ", target));
            EMIT(e->ops[0x18c / 4](e));
        }
    } else {
        if (temp)
            fn_82936290(target, 32, "p->xSR0[%d]");
        else
            fn_82941320(e, dst, target, 32, 0);
        EMIT(((EmitterVirtual *)e)->EmitOp(e->inst->opcode & 0xfff00000, target, left, right));
    }
    if (temp) {
        EMIT(fn_829414C0(e));
        fn_82941320(e, dst, out, 32, 0);
        EMIT(fn_82941800(e, out, mask, e->branchDepth > 0, 0));
        EMIT(fn_82941938(e, out, 0, 0));
    }
    EMIT(fn_829410A8(e, "\r\n"));
    return fn_8295E5E8(e);
}

/* @@ end fn_82948438 */

/* @@ begin fn_82948820 */
extern int fn_8295EDC8(Emitter *, int);

int fn_82948820(Emitter *e, int equal)
{
    unsigned operand, token;
    char name[32], fmt[64];
    EMIT(fn_82941178(e));
    EMIT(e->ops[0x148 / 4](e, e->operands[e->inst->indices[0]], &token, &operand));
    fn_82947448(e, token, operand, fmt, 64, 0);
    fn_828F6FA8(name, 32, fmt, 0, 0);
    EMIT(fn_829410A8(e, "if (%s %s 0)\r\n", name, equal ? "==" : "!="));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->blocks[e->depth] = 0;
    e->depth++;
    e->indent++;
    return fn_8295EDC8(e, equal);
}

/* @@ end fn_82948820 */

/* @@ begin fn_82948968 */
extern const char lbl_82015E28[];
extern int fn_8295FE50(Emitter *);
extern int fn_8295FD80(Emitter *);

int fn_82948968(Emitter *e, int loop)
{
    unsigned operand, token;
    char name[32], fmt[64];
    EMIT(e->ops[0x21c / 4](e));
    EMIT(e->ops[0x22c / 4](e));
    if (loop) {
        EMIT(e->ops[0x224 / 4](e));
    }
    EMIT(e->ops[0x234 / 4](e, "p->xUR0"));
    EMIT(e->ops[0x148 / 4](e, e->operands[e->inst->indices[0]], &token, &operand));
    fn_82947448(e, token, operand, fmt, 64, 0);
    fn_828F6FA8(name, 32, fmt, 0, 0);
    EMIT(e->ops[0x1e8 / 4](e, "p->xBranchMask", "p->xUR0"));
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "for (p->xLoopRepeat = %s[0]", name));
    if (loop) {
        EMIT(fn_829410A8(e, ", p->l = %s[1];", name));
    } else {
        EMIT(fn_829410A8(e, lbl_82015E28));
    }
    EMIT(fn_829410A8(e, " p->xLoopRepeat > 0 && ", name));
    EMIT(e->ops[0x1ec / 4](e));
    EMIT(fn_829410A8(e, "; --p->xLoopRepeat"));
    if (loop) {
        EMIT(fn_829410A8(e, ", p->l += %s[2])\r\n", name));
    } else {
        EMIT(fn_829410A8(e, ")\r\n"));
    }
    EMIT(fn_82941178(e));
    EMIT(fn_829410A8(e, "{\r\n"));
    e->branchDepth++;
    e->blocks[e->depth] = 2;
    e->depth++;
    e->indent++;
    if (loop)
        return fn_8295FE50(e);
    return fn_8295FD80(e);
}

/* @@ end fn_82948968 */

/* @@ begin fn_82948BF8 */
int fn_82948BF8(Emitter *e, unsigned index, unsigned width, unsigned *predicate)
{
    unsigned mask, pred, dst, sw, token, flags, id, i;
    int temp, conditional;
    char src[32], out[32], target[32], inName[32], outName[32];
    const char *direct;
    if (predicate)
        pred = *predicate;
    else
        predicate = &pred;
    EMIT(e->ops[0x140 / 4](e, e->operands[*e->inst->dst], &dst, predicate, &flags));
    EMIT(e->ops[0x144 / 4](e, e->inst->dst, e->inst->dstCount, &mask, flags));
    temp = mask != 0xf0000 || pred != 0 || e->branchDepth > 0;
    conditional = (pred & 0xff0000) != 0;
    if (mask != 0xf0000) {
        EMIT(fn_82941418(e, mask));
    } else if (e->branchDepth > 0) {
        EMIT(fn_829414C0(e));
    } else if (conditional) {
        EMIT(fn_82941580(e, pred));
    }
    if (temp) {
        fn_82936290(target, 32, "p->xSR0[%d]");
        direct = 0;
    } else {
        fn_82941320(e, dst, target, 32, 0);
        direct = target;
    }
    EMIT(e->ops[0x148 / 4](e, e->operands[e->inst->indices[index]], &token, &id));
    EMIT(e->ops[0x14c / 4](e, e->inst->indices + index, width, mask, &sw));
    EMIT(fn_82947568(e, direct, 1, &token, &id, &sw, src, 32, 0, 0, 0, 0, 0));
    if (temp) {
        fn_82941320(e, dst, out, 32, 0);
        if (e->branchDepth > 0 && mask != 0xf0000) {
            EMIT(fn_829414C0(e));
        }
        if (mask != 0xf0000) {
            EMIT(fn_82941800(e, out, mask, pred != 0 || e->branchDepth > 0, src));
        }
        if (e->branchDepth > 0) {
            EMIT(fn_82941938(e, out, pred, mask == 0xf0000 ? src : 0));
        }
        if (pred) {
            if (conditional && (mask != 0xf0000 || e->branchDepth > 0)) {
                EMIT(fn_82941580(e, pred));
            }
            direct = 0;
            if (mask == 0xf0000 && !e->branchDepth)
                direct = src;
            EMIT(fn_82941680(e, out, pred, conditional, 0, direct));
        }
    } else if (sw == 0xe40000 && !(token & 0xf000000)) {
        for (i = 0; i < e->count; i++) {
            EMIT(fn_82941178(e));
            fn_828F6FA8(outName, 32, target, i, i);
            fn_828F6FA8(inName, 32, src, i, i);
            EMIT(fn_829410A8(e, "%s = %s;\r\n", outName, inName));
        }
    }
    EMIT(fn_829410A8(e, "\r\n"));
    return 0;
}

/* @@ end fn_82948BF8 */

/* @@ begin fn_82949020 */
int fn_82949020(Emitter *e)
{
    unsigned mask, pred, id, dst, token, flags, sw, i;
    int temp;
    char scratch[32], addr[32], out[32], src[32], input[32];
    EMIT(e->ops[0x140 / 4](e, e->operands[*e->inst->dst], &dst, &pred, &flags));
    EMIT(e->ops[0x144 / 4](e, e->inst->dst, e->inst->dstCount, &mask, flags));
    temp = mask != 0xf0000 || pred != 0 || e->branchDepth > 0;
    fn_82941320(e, dst, out, 32, 0);
    if (temp) {
        for (i = 0; i < e->count; i++) {
            EMIT(fn_82941178(e));
            fn_828F6FA8(addr + 1, 31, out, i, i);
            addr[0] = '&';
            fn_828F6FA8(scratch, 32, "p->xSR2[%d]", i);
            EMIT(fn_829410A8(e, "%s = ", scratch));
            EMIT(e->ops[0x1d8 / 4](e, addr));
            EMIT(fn_829410A8(e, ";\r\n"));
        }
    }
    EMIT(e->ops[0x148 / 4](e, e->operands[*e->inst->indices], &token, &id));
    EMIT(e->ops[0x14c / 4](e, e->inst->indices, e->inst->opcode & 0xfffff, mask, &sw));
    EMIT(fn_82947568(e, 0, 1, &token, &id, &sw, src, 32, 0, 0, 0, 0, 0));
    if (mask != 0xf0000) {
        EMIT(fn_82941418(e, mask));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(input, 32, src, i, i);
        fn_828F6FA8(scratch, 32, "p->xSR0[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", scratch));
        EMIT(e->ops[0x194 / 4](e, input));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(scratch, 32, "p->xSR0[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", scratch));
        EMIT(e->ops[0x1a4 / 4](e, scratch, 0));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    if (temp) {
        for (i = 0; i < e->count; i++) {
            int hr;
            EMIT(fn_82941178(e));
            fn_828F6FA8(scratch, 32, "p->xSR2[%d]", i);
            EMIT(fn_829410A8(e, "%s = ", scratch));
            if (!(i & 1))
                hr = e->ops[0x1ac / 4](e, scratch);
            else
                hr = e->ops[0x1b0 / 4](e, scratch);
            if (hr < 0)
                return hr;
            EMIT(fn_829410A8(e, ";\r\n"));
        }
        EMIT(fn_829414C0(e));
        fn_82936290(addr, 32, "p->xSR2[%d]");
        EMIT(fn_82941800(e, addr, mask, 1, 0));
        EMIT(fn_82941938(e, addr, 1, 0));
        if (pred) {
            int conditional = (pred & 0xff0000) != 0;
            if (conditional) {
                EMIT(fn_82941580(e, pred));
            }
            EMIT(fn_82941680(e, addr, pred, conditional, 1, 0));
        }
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(scratch, 32, "p->xSR0[%d]", i);
        EMIT(fn_829410A8(e, "%s = ", scratch));
        EMIT(e->ops[0x1a8 / 4](e, scratch, scratch));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    for (i = 0; i < e->count; i++) {
        EMIT(fn_82941178(e));
        fn_828F6FA8(addr + 1, 31, out, i, i);
        addr[0] = '&';
        fn_828F6FA8(scratch, 32, "p->xSR0[%d]", i);
        EMIT(e->ops[0x1bc / 4](e, addr, scratch));
        EMIT(fn_829410A8(e, ";\r\n"));
    }
    return 0;
}

/* @@ end fn_82949020 */

/* @@ begin fn_82949650 */
typedef int (*EmitOp)(Emitter *, const char *, const char *, const char *, const char *);

/* The caller supplies three source lists, followed by their width and modifier masks. */
int fn_82949650(Emitter *e, EmitOp callback, const char *op, unsigned *dest, unsigned destCount, unsigned *x,
                unsigned *y, unsigned *z, unsigned width, unsigned modX, unsigned modY, unsigned modZ,
                int found, const unsigned *offset)
{
    unsigned pred, mask, tokens[3], dst, flags, sw[3], ids[3], active, n;
    char out[32], target[32], third[32], second[32], first[32];
    const char *a = 0, *b = 0, *c = 0;
    int temp;
    n = 0;
    EMIT(e->ops[0x140 / 4](e, e->operands[*dest], &dst, &pred, &flags));
    EMIT(e->ops[0x144 / 4](e, dest, destCount, &mask, flags));
    if (offset) {
        mask = 0x10000u << *offset;
        active = mask;
    } else
        active = e->overrideMask ? e->overrideMask : mask;
    if (x) {
        EMIT(e->ops[0x148 / 4](e, e->operands[*x], &tokens[0], &ids[0]));
        EMIT(e->ops[0x14c / 4](e, x, width, active, &sw[0]));
        a = first;
        n = 1;
    }
    if (y) {
        EMIT(e->ops[0x148 / 4](e, e->operands[*y], &tokens[1], &ids[1]));
        EMIT(e->ops[0x14c / 4](e, y, width, active, &sw[1]));
        b = second;
        n = 2;
    }
    if (z) {
        EMIT(e->ops[0x148 / 4](e, e->operands[*z], &tokens[2], &ids[2]));
        EMIT(e->ops[0x14c / 4](e, z, width, active, &sw[2]));
        c = third;
        n = 3;
    }
    /* Only the first n token entries are consumed by the formatter. */
    tokens[0] ^= modX;
    tokens[1] ^= modY;
    tokens[2] ^= modZ;
    EMIT(fn_82947568(e, 0, n, tokens, ids, sw, first, 32, second, 32, third, 32, offset));
    if (mask != 0xf0000) {
        EMIT(fn_82941418(e, mask));
    }
    temp = mask != 0xf0000 || pred != 0 || e->branchDepth > 0;
    if (temp)
        fn_82936290(target, 32, "p->xSR0[%d]");
    else
        fn_82941320(e, dst, target, 32, 0);
    if (!callback)
        fn_829411D0(e, op, target, a, b, c);
    else
        callback(e, target, a, b, c);
    if (temp) {
        EMIT(fn_829414C0(e));
        fn_82941320(e, dst, out, 32, 0);
        EMIT(fn_82941800(e, out, mask, pred != 0 || e->branchDepth > 0, 0));
        EMIT(fn_82941938(e, out, pred, 0));
        if (pred) {
            int conditional = (pred & 0xff0000) != 0;
            if (conditional) {
                EMIT(fn_82941580(e, pred));
            }
            EMIT(fn_82941680(e, out, pred, conditional, 0, 0));
        }
    }
    EMIT(fn_829410A8(e, "\r\n"));
    return 0;
}

/* @@ end fn_82949650 */

} /* extern "C" */
