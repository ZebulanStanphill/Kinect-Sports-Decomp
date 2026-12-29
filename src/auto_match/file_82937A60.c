/* file_82937A60: functions fn_82937A60..fn_8293F5D8, grouped as one unit because they appear
 * to come from one original source file.
 *
 * The game was built with link-time code generation. Once a variadic function
 * that uses va_start has been compiled, every call to it reserves an outgoing
 * parameter area of 8*(n+8) bytes instead of 8*max(n,8), so its callers have a
 * larger frame and cannot tail-call. Those callers only match when the
 * variadic function is defined in the same unit, as it was in the original
 * file (see CONTRIBUTING.md).
 *
 * Compiled as one unit with /O1. Each function's declarations and
 * code sit between its @@ begin/end markers, in address order; the diff tool
 * replaces one region with a candidate to test it in place. */

typedef char *va_list;
typedef unsigned char bool;
#define true 1
#define false 0

typedef struct {
    char pad[0x14];
    unsigned int mod;
} Operand_8293B8F8;

typedef struct Sh_8293E2D0 {
    char pad0[0x48];
    int f48;
    char pad1[0xc];
    int f58;
    char pad2[4];
    unsigned flags;
    char pad3[0xd0];
    int f134;
    char pad4[4];
    int f13c;
} Sh_8293E2D0;

typedef struct Dc_8293E2D0 {
    char pad[0x50];
    int f50;
} Dc_8293E2D0;

typedef struct {
    char pad0[0x34];
    int f34;
    char pad1[0x28];
    unsigned f60;
    char pad2[0xbc];
    unsigned f120;
    unsigned f124;
    unsigned f128;
    char pad3[0xc];
    void *f138;
} Obj_8293DD48;

extern void *memcpy(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);
extern int isalpha(int);
extern int isdigit(int);
extern int strcmp(const char *, const char *);

typedef struct Label_8293D470 {
    void *vtable;
    unsigned field4;
    struct Label_8293D470 *uses, *next;
    unsigned offset, id;
} Label_8293D470;

typedef union {
    const char *name;
    char chars[8];
    unsigned number;
    int signedValue;
    double real;
} TokenValue_82939170;

typedef struct {
    int kind, field4;
    TokenValue_82939170 value;
    char pad[12];
    unsigned length;
} LexerToken_82939170;

typedef struct Shader_8293BBD8 {
    void *diagnostics;
    char *input;
    char field8;
    char pad9[7];
    LexerToken_82939170 token;
    int field30, errors, field38, field3c;
    int stage, pixel, inlineCode;
    void *resolver;
    int (*resolve)(void *, void *, int, void **);
    int configured, phase, hasTable;
    unsigned flags;
    int field64;
    unsigned tokenKind, tokenOp, tokenArity, tokenFlags, tokenSemantic;
    int advance;
    void *table;
    unsigned semantics[8];
    unsigned char interpolators[16];
    unsigned indexSemantics[8];
    unsigned char indexMasks[2];
    char padd6[2];
    unsigned floatConstants[8], intConstants[1], boolConstants[8];
    char pad11c[4];
    unsigned resources, field124, configMask;
    int field12c, field130, zpass;
    void *writer, *debug;
    int ownsDebug, emitDebug;
    Label_8293D470 *labels;
} Shader_8293BBD8;

typedef struct Arg_8293D368 {
    char pad[16];
    unsigned type, modifiers, index;
    int field1c;
    unsigned mask, swizzle;
    struct Arg_8293D368 *relative;
    void *symbol;
} Arg_8293D368;

typedef struct Instruction_8293D368 {
    char pad[0x20];
    unsigned line, column;
    char pad28[8];
    unsigned kind, op, scalar;
    char pad3c[8];
    unsigned vectorFlags, scalarFlags;
    unsigned semantic;
    int serialize;
    Arg_8293D368 *dest, *scalarDest, *predicate;
    Arg_8293D368 *args[4];
} Instruction_8293D368;

/* @@ end of shared declarations */

/* @@ begin fn_82937A60 */
extern void __cdecl __va_start(va_list *, ...);
extern void fn_82937278(void *self, const char *fmt, va_list ap);

void fn_82937A60(void *self, const char *fmt, ...)
{
    va_list ap;
    __va_start(&ap, fmt);
    fn_82937278(self, fmt, ap);
}

/* @@ end fn_82937A60 */

/* @@ begin fn_82937AA8 */
extern void fn_82937A60(void *self, const char *fmt, ...);
extern int fn_82F65B18();

typedef struct {
    const char *name;
    unsigned bits;
    unsigned short code[4];
} Opcode_82937AA8;

extern const Opcode_82937AA8 lbl_82030B78[];

unsigned int fn_82937AA8(Shader_8293BBD8 *self, LexerToken_82939170 *token)

{
    char cVar1;
    bool found;
    bool allowDimension;
    bool allowSat;
    bool allowInterpolation;
    bool pixelInput;
    bool vertexInput;
    unsigned int index;
    int stage;
    const Opcode_82937AA8 *entry;
    char *pcVar11;
    char *pcVar12;
    char *pcVar13;
    unsigned int op;
    char cVar16;
    char *pcVar15;
    char cVar17;
    int ch;
    char *pcVar19;
    unsigned int bits;
    unsigned int value;
    unsigned int result;
    char *suffix;
    unsigned int flags;
    unsigned int semantic;
    char *start;
    char *pcStack_fc;
    char *pcStack_f8;
    char *pcStack_f4;
    char *pcStack_f0;
    char *pcStack_ec;
    char *pcStack_e8;
    char *pcStack_e4;
    char *pcStack_e0;
    char *pcStack_dc;
    char *pcStack_d8;
    char *pcStack_d4;
    char *pcStack_d0;
    char *pcStack_cc;
    char *pcStack_c8;
    char *pcStack_c4;
    char modifier[16];

    suffix = (char *)token->value.name;
    entry = lbl_82030B78;
    self->field3c = 0;
    flags = 0;
    semantic = 0;
    allowDimension = false;
    allowSat = false;
    allowInterpolation = false;
    pixelInput = false;
    bits = 0;
    vertexInput = false;
    result = 0x115;
    do {
        pcVar13 = (char *)entry->name;
        cVar17 = *pcVar13;
        pcVar11 = suffix;
        pcVar19 = pcVar13;
        cVar16 = *suffix;
        while (cVar16 != '\0') {
            if ((cVar16 == '_') && (cVar17 == '\0')) {
                found = true;
                goto LAB_82937b78;
            }
            if (cVar16 != cVar17) {
                found = false;
                goto LAB_82937b78;
            }
            pcVar11 = pcVar11 + 1;
            pcVar19 = pcVar19 + 1;
            cVar17 = *pcVar19;
            cVar16 = *pcVar11;
        }
        found = cVar17 == '\0';
    LAB_82937b78:
        pcVar11 = pcVar13;
        if (found)
            goto LAB_82937b98;
        bits = bits + 1;
        entry = entry + 1;
    } while (bits < 0x80);
LAB_82937bd4:
    if (bits == 0x80) {
        return 0x115;
    }
    stage = self->stage;
    op = lbl_82030B78[bits].code[stage];
    if (op == 0xffff) {
        if (self->inlineCode != 0) {
            op = lbl_82030B78[bits].code[1];
            goto LAB_82937c1c;
        }
    LAB_82937f24:
        if (op - 0xfff7 < 9) {
            if (op == 0xfff7) {
                result = 0x10f;
            } else if (op == 0xfff8) {
                result = 0x10e;
            } else if (op == 0xfff9) {
                result = 0x10d;
            } else if (op == 0xfffa) {
                result = 0x10c;
            } else if (op == 0xfffb) {
                result = 0x10b;
            } else if (op == 0xfffc) {
                result = 0x10a;
            } else if (op == 0xfffd) {
                result = 0x108;
            } else {
                if (op != 0xfffe) {
                    self->field3c = 0x7e7;
                    return 0x115;
                }
                result = 0x109;
            }
        }
    } else {
    LAB_82937c1c:
        if (0xfff6 < op)
            goto LAB_82937f24;
        if (op == 0xfff6) {
            result = 0x110;
        } else if (op < 6) {
            if (op == 5) {
                result = 0x107;
            } else if (op == 0) {
                result = 0x102;
            } else if (op == 1) {
                result = 0x103;
            } else if (op < 3) {
                result = 0x104;
            } else if (op == 3) {
                result = 0x105;
            } else if (op < 5) {
                result = 0x106;
            }
        } else if (op == 0xffe8) {
            result = 0x114;
        } else if (op == 0xffe9) {
            result = 0x113;
        } else if (op == 0xffea) {
            result = 0x112;
        } else if (op == 0xffeb) {
            result = 0x111;
        }
    }
    bits = lbl_82030B78[bits].bits;
    op = bits >> 0x13 & 0x1ff;
    if (((0x102 < result) && (result < 0x108)) && (op != 0xf8)) {
        allowSat = true;
    }
    if (stage == 1) {
        if (op != 0xf8)
            goto LAB_82937cdc;
        allowInterpolation = true;
    }
    if (op == 0xf8) {
        allowDimension = true;
    }
LAB_82937cdc:
    if ((stage == 1) && (op == 0xf8)) {
        pixelInput = true;
    }
    if ((stage == 0) && (op == 0xf8)) {
        vertexInput = true;
    }
    self->field3c = 0x7e8;
    ch = (int)*suffix;
    if (ch != 0) {
        pcStack_c4 = "quadid";
        pcStack_c8 = "barycentric";
        pcStack_cc = "index";
        pcStack_d0 = "Pixel shaders can\'t declare position0 as an input interpolator.";
        pcStack_dc = "sample";
        pcStack_e0 = "depth";
        pcStack_d4 = "cube";
        pcStack_f4 = "binormal";
        pcStack_fc = "psize";
        index = 0;
        pcStack_e4 = "fog";
        pcStack_e8 = "color";
        pcStack_d8 = "positiont is not a valid semantic for Final GPU microcode.";
        pcStack_ec = "positiont";
        pcStack_f0 = "tessfactor";
        pcStack_f8 = "tangent";
        pcVar11 = suffix;
        start = suffix;
        do {
            pcVar19 = pcVar11;
            if ((int)ch != 0) {
                do {
                    if ((int)ch == 0x5f)
                        break;
                    pcVar19 = pcVar19 + 1;
                    ch = (int)*pcVar19;
                    suffix = pcVar19;
                } while (ch != 0);
            }
            value = (int)pcVar19 - (int)start;
            if (0xf < value) {
                return 0x115;
            }
            memcpy(modifier, start, value);
            modifier[value] = '\0';
            if ((int)ch != 0) {
                pcVar19 = pcVar19 + 1;
                suffix = pcVar19;
            }
            pcVar11 = pcVar19;
            if (allowSat) {
                pcVar12 = modifier;
                pcVar13 = "sat";
                do {
                    cVar17 = *pcVar12;
                    cVar16 = *pcVar13;
                    if (cVar17 == '\0')
                        break;
                    pcVar12 = pcVar12 + 1;
                    pcVar13 = pcVar13 + 1;
                } while (cVar17 == cVar16);
                if (cVar17 != cVar16)
                    goto LAB_82937fac;
                allowSat = false;
                flags = flags | 0x100000;
            } else {
            LAB_82937fac:
                if (allowInterpolation) {
                    pcVar12 = modifier;
                    pcVar13 = "centroid";
                    do {
                        cVar17 = *pcVar12;
                        cVar16 = *pcVar13;
                        if (cVar17 == '\0')
                            break;
                        pcVar12 = pcVar12 + 1;
                        pcVar13 = pcVar13 + 1;
                    } while (cVar17 == cVar16);
                    if (cVar17 == cVar16) {
                        allowInterpolation = false;
                        flags = flags | 0x400000;
                    } else {
                        pcVar12 = modifier;
                        pcVar13 = "nointerpolation";
                        do {
                            cVar17 = *pcVar12;
                            cVar16 = *pcVar13;
                            if (cVar17 == '\0')
                                break;
                            pcVar12 = pcVar12 + 1;
                            pcVar13 = pcVar13 + 1;
                        } while (cVar17 == cVar16);
                        if (cVar17 != cVar16)
                            goto LAB_82938040;
                        allowInterpolation = false;
                        flags = flags | 0x800000;
                    }
                } else {
                LAB_82938040:
                    semantic = index;
                    if (allowDimension) {
                        value = 0;
                        pcVar12 = modifier;
                        pcVar13 = "2d";
                        do {
                            cVar17 = *pcVar12;
                            cVar16 = *pcVar13;
                            if (cVar17 == '\0')
                                break;
                            pcVar12 = pcVar12 + 1;
                            pcVar13 = pcVar13 + 1;
                        } while (cVar17 == cVar16);
                        if (cVar17 == cVar16) {
                            value = 0x10000000;
                        } else {
                            pcVar12 = modifier;
                            pcVar13 = pcStack_d4;
                            do {
                                cVar17 = *pcVar12;
                                cVar16 = *pcVar13;
                                if (cVar17 == '\0')
                                    break;
                                pcVar12 = pcVar12 + 1;
                                pcVar13 = pcVar13 + 1;
                            } while (cVar17 == cVar16);
                            if (cVar17 == cVar16) {
                                value = 0x18000000;
                            } else {
                                pcVar12 = modifier;
                                pcVar13 = "volume";
                                do {
                                    cVar17 = *pcVar12;
                                    cVar16 = *pcVar13;
                                    if (cVar17 == '\0')
                                        break;
                                    pcVar12 = pcVar12 + 1;
                                    pcVar13 = pcVar13 + 1;
                                } while (cVar17 == cVar16);
                                if (cVar17 == cVar16) {
                                    value = 0x20000000;
                                }
                            }
                        }
                        semantic = value | index;
                        allowDimension = false;
                        if (value != 0) {
                            pixelInput = false;
                            vertexInput = false;
                            index = semantic;
                            goto LAB_829389e0;
                        }
                    }
                    if (pixelInput) {
                        pcVar13 = modifier;
                        cVar17 = modifier[0];
                        while ((cVar17 != '\0' && (isalpha(*pcVar13)))) {
                            pcVar13 = pcVar13 + 1;
                            cVar17 = *pcVar13;
                        }
                        if (*pcVar13 == '\0') {
                            index = 0;
                        } else {
                            index = fn_82F65B18(pcVar13);
                        }
                        if (0xf < index)
                            goto LAB_82938214;
                        cVar17 = *pcVar13;
                        pcVar12 = pcVar13;
                        if (cVar17 != '\0') {
                            *pcVar13 = '\0';
                            pcVar12 = pcVar13 + 1;
                        }
                        cVar16 = *pcVar12;
                        while ((cVar16 != '\0' && (isdigit(cVar16)))) {
                            pcVar12 = pcVar12 + 1;
                            cVar16 = *pcVar12;
                        }
                        pcVar11 = suffix;
                        if (*pcVar12 != '\0') {
                        LAB_8293820c:
                            *pcVar13 = cVar17;
                            goto LAB_82938214;
                        }
                        pcVar15 = modifier;
                        pcVar12 = "position";
                        do {
                            cVar16 = *pcVar15;
                            cVar1 = *pcVar12;
                            if (cVar16 == '\0')
                                break;
                            pcVar15 = pcVar15 + 1;
                            pcVar12 = pcVar12 + 1;
                        } while (cVar16 == cVar1);
                        if (cVar16 == cVar1) {
                            value = 0;
                            pcVar12 = pcStack_d0;
                            if (index == 0) {
                            LAB_82938204:
                                fn_82937A60(self, pcVar12);
                                goto LAB_8293820c;
                            }
                        } else {
                            pcVar15 = modifier;
                            pcVar12 = "blendweight";
                            do {
                                cVar16 = *pcVar15;
                                cVar1 = *pcVar12;
                                if (cVar16 == '\0')
                                    break;
                                pcVar15 = pcVar15 + 1;
                                pcVar12 = pcVar12 + 1;
                            } while (cVar16 == cVar1);
                            if (cVar16 == cVar1) {
                                value = 1;
                            } else {
                                pcVar15 = modifier;
                                pcVar12 = "blendindices";
                                do {
                                    cVar16 = *pcVar15;
                                    cVar1 = *pcVar12;
                                    if (cVar16 == '\0')
                                        break;
                                    pcVar15 = pcVar15 + 1;
                                    pcVar12 = pcVar12 + 1;
                                } while (cVar16 == cVar1);
                                if (cVar16 == cVar1) {
                                    value = 2;
                                } else {
                                    pcVar15 = modifier;
                                    pcVar12 = "normal";
                                    do {
                                        cVar16 = *pcVar15;
                                        cVar1 = *pcVar12;
                                        if (cVar16 == '\0')
                                            break;
                                        pcVar15 = pcVar15 + 1;
                                        pcVar12 = pcVar12 + 1;
                                    } while (cVar16 == cVar1);
                                    if (cVar16 == cVar1) {
                                        value = 3;
                                    } else {
                                        pcVar15 = modifier;
                                        pcVar12 = pcStack_fc;
                                        do {
                                            cVar16 = *pcVar15;
                                            cVar1 = *pcVar12;
                                            if (cVar16 == '\0')
                                                break;
                                            pcVar15 = pcVar15 + 1;
                                            pcVar12 = pcVar12 + 1;
                                        } while (cVar16 == cVar1);
                                        if (cVar16 == cVar1) {
                                            value = 4;
                                        } else {
                                            pcVar15 = modifier;
                                            pcVar12 = "texcoord";
                                            do {
                                                cVar16 = *pcVar15;
                                                cVar1 = *pcVar12;
                                                if (cVar16 == '\0')
                                                    break;
                                                pcVar15 = pcVar15 + 1;
                                                pcVar12 = pcVar12 + 1;
                                            } while (cVar16 == cVar1);
                                            if (cVar16 == cVar1) {
                                                value = 5;
                                            } else {
                                                pcVar15 = modifier;
                                                pcVar12 = pcStack_f8;
                                                do {
                                                    cVar16 = *pcVar15;
                                                    cVar1 = *pcVar12;
                                                    if (cVar16 == '\0')
                                                        break;
                                                    pcVar15 = pcVar15 + 1;
                                                    pcVar12 = pcVar12 + 1;
                                                } while (cVar16 == cVar1);
                                                if (cVar16 == cVar1) {
                                                    value = 6;
                                                } else {
                                                    pcVar15 = modifier;
                                                    pcVar12 = pcStack_f4;
                                                    do {
                                                        cVar16 = *pcVar15;
                                                        cVar1 = *pcVar12;
                                                        if (cVar16 == '\0')
                                                            break;
                                                        pcVar15 = pcVar15 + 1;
                                                        pcVar12 = pcVar12 + 1;
                                                    } while (cVar16 == cVar1);
                                                    if (cVar16 == cVar1) {
                                                        value = 7;
                                                    } else {
                                                        pcVar15 = modifier;
                                                        pcVar12 = pcStack_f0;
                                                        do {
                                                            cVar16 = *pcVar15;
                                                            cVar1 = *pcVar12;
                                                            if (cVar16 == '\0')
                                                                break;
                                                            pcVar15 = pcVar15 + 1;
                                                            pcVar12 = pcVar12 + 1;
                                                        } while (cVar16 == cVar1);
                                                        if (cVar16 == cVar1) {
                                                            value = 8;
                                                        } else {
                                                            pcVar15 = modifier;
                                                            pcVar12 = pcStack_ec;
                                                            do {
                                                                cVar16 = *pcVar15;
                                                                cVar1 = *pcVar12;
                                                                if (cVar16 == '\0')
                                                                    break;
                                                                pcVar15 = pcVar15 + 1;
                                                                pcVar12 = pcVar12 + 1;
                                                            } while (cVar16 == cVar1);
                                                            pcVar12 = pcStack_d8;
                                                            if (cVar16 == cVar1)
                                                                goto LAB_82938204;
                                                            pcVar15 = modifier;
                                                            pcVar12 = pcStack_e8;
                                                            do {
                                                                cVar16 = *pcVar15;
                                                                cVar1 = *pcVar12;
                                                                if (cVar16 == '\0')
                                                                    break;
                                                                pcVar15 = pcVar15 + 1;
                                                                pcVar12 = pcVar12 + 1;
                                                            } while (cVar16 == cVar1);
                                                            if (cVar16 == cVar1) {
                                                                value = 10;
                                                            } else {
                                                                pcVar15 = modifier;
                                                                pcVar12 = pcStack_e4;
                                                                do {
                                                                    cVar16 = *pcVar15;
                                                                    cVar1 = *pcVar12;
                                                                    if (cVar16 == '\0')
                                                                        break;
                                                                    pcVar15 = pcVar15 + 1;
                                                                    pcVar12 = pcVar12 + 1;
                                                                } while (cVar16 == cVar1);
                                                                if (cVar16 == cVar1) {
                                                                    value = 0xb;
                                                                } else {
                                                                    pcVar15 = modifier;
                                                                    pcVar12 = pcStack_e0;
                                                                    do {
                                                                        cVar16 = *pcVar15;
                                                                        cVar1 = *pcVar12;
                                                                        if (cVar16 == '\0')
                                                                            break;
                                                                        pcVar15 = pcVar15 + 1;
                                                                        pcVar12 = pcVar12 + 1;
                                                                    } while (cVar16 == cVar1);
                                                                    if (cVar16 == cVar1) {
                                                                        value = 0xc;
                                                                    } else {
                                                                        pcVar15 = modifier;
                                                                        pcVar12 = pcStack_dc;
                                                                        do {
                                                                            cVar16 = *pcVar15;
                                                                            cVar1 = *pcVar12;
                                                                            if (cVar16 == '\0')
                                                                                break;
                                                                            pcVar15 = pcVar15 + 1;
                                                                            pcVar12 = pcVar12 + 1;
                                                                        } while (cVar16 == cVar1);
                                                                        if (cVar16 != cVar1)
                                                                            goto LAB_8293820c;
                                                                        value = 0xd;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        pixelInput = false;
                        semantic = (index & 0xf) << 0x10 | value | semantic;
                    } else {
                    LAB_82938214:
                        if (!vertexInput) {
                            return 0x115;
                        }
                        pcVar13 = modifier;
                        cVar17 = modifier[0];
                        while ((cVar17 != '\0' && (isalpha(*pcVar13)))) {
                            pcVar13 = pcVar13 + 1;
                            cVar17 = *pcVar13;
                        }
                        if (*pcVar13 == '\0') {
                            index = 0;
                        } else {
                            index = fn_82F65B18(pcVar13);
                        }
                        if (0xf < index) {
                            return 0x115;
                        }
                        if (*pcVar13 != '\0') {
                            *pcVar13 = '\0';
                            pcVar13 = pcVar13 + 1;
                        }
                        cVar17 = *pcVar13;
                        while ((cVar17 != '\0' && (isdigit(cVar17)))) {
                            pcVar13 = pcVar13 + 1;
                            cVar17 = *pcVar13;
                        }
                        if (*pcVar13 != '\0') {
                            return 0x115;
                        }
                        pcVar12 = modifier;
                        pcVar13 = "position";
                        do {
                            cVar17 = *pcVar12;
                            cVar16 = *pcVar13;
                            if (cVar17 == '\0')
                                break;
                            pcVar12 = pcVar12 + 1;
                            pcVar13 = pcVar13 + 1;
                        } while (cVar17 == cVar16);
                        if (cVar17 == cVar16) {
                            semantic = 0;
                        } else {
                            pcVar12 = modifier;
                            pcVar13 = "blendweight";
                            do {
                                cVar17 = *pcVar12;
                                cVar16 = *pcVar13;
                                if (cVar17 == '\0')
                                    break;
                                pcVar12 = pcVar12 + 1;
                                pcVar13 = pcVar13 + 1;
                            } while (cVar17 == cVar16);
                            if (cVar17 == cVar16) {
                                semantic = 1;
                            } else {
                                pcVar12 = modifier;
                                pcVar13 = "blendindices";
                                do {
                                    cVar17 = *pcVar12;
                                    cVar16 = *pcVar13;
                                    if (cVar17 == '\0')
                                        break;
                                    pcVar12 = pcVar12 + 1;
                                    pcVar13 = pcVar13 + 1;
                                } while (cVar17 == cVar16);
                                if (cVar17 == cVar16) {
                                    semantic = 2;
                                } else {
                                    pcVar12 = modifier;
                                    pcVar13 = "normal";
                                    do {
                                        cVar17 = *pcVar12;
                                        cVar16 = *pcVar13;
                                        if (cVar17 == '\0')
                                            break;
                                        pcVar12 = pcVar12 + 1;
                                        pcVar13 = pcVar13 + 1;
                                    } while (cVar17 == cVar16);
                                    if (cVar17 == cVar16) {
                                        semantic = 3;
                                    } else {
                                        pcVar12 = modifier;
                                        pcVar13 = pcStack_fc;
                                        do {
                                            cVar17 = *pcVar12;
                                            cVar16 = *pcVar13;
                                            if (cVar17 == '\0')
                                                break;
                                            pcVar12 = pcVar12 + 1;
                                            pcVar13 = pcVar13 + 1;
                                        } while (cVar17 == cVar16);
                                        if (cVar17 == cVar16) {
                                            semantic = 4;
                                        } else {
                                            pcVar12 = modifier;
                                            pcVar13 = "texcoord";
                                            do {
                                                cVar17 = *pcVar12;
                                                cVar16 = *pcVar13;
                                                if (cVar17 == '\0')
                                                    break;
                                                pcVar12 = pcVar12 + 1;
                                                pcVar13 = pcVar13 + 1;
                                            } while (cVar17 == cVar16);
                                            if (cVar17 == cVar16) {
                                                semantic = 5;
                                            } else {
                                                pcVar12 = modifier;
                                                pcVar13 = pcStack_f8;
                                                do {
                                                    cVar17 = *pcVar12;
                                                    cVar16 = *pcVar13;
                                                    if (cVar17 == '\0')
                                                        break;
                                                    pcVar12 = pcVar12 + 1;
                                                    pcVar13 = pcVar13 + 1;
                                                } while (cVar17 == cVar16);
                                                if (cVar17 == cVar16) {
                                                    semantic = 6;
                                                } else {
                                                    pcVar12 = modifier;
                                                    pcVar13 = pcStack_f4;
                                                    do {
                                                        cVar17 = *pcVar12;
                                                        cVar16 = *pcVar13;
                                                        if (cVar17 == '\0')
                                                            break;
                                                        pcVar12 = pcVar12 + 1;
                                                        pcVar13 = pcVar13 + 1;
                                                    } while (cVar17 == cVar16);
                                                    if (cVar17 == cVar16) {
                                                        semantic = 7;
                                                    } else {
                                                        pcVar12 = modifier;
                                                        pcVar13 = pcStack_f0;
                                                        do {
                                                            cVar17 = *pcVar12;
                                                            cVar16 = *pcVar13;
                                                            if (cVar17 == '\0')
                                                                break;
                                                            pcVar12 = pcVar12 + 1;
                                                            pcVar13 = pcVar13 + 1;
                                                        } while (cVar17 == cVar16);
                                                        if (cVar17 == cVar16) {
                                                            semantic = 8;
                                                        } else {
                                                            pcVar12 = modifier;
                                                            pcVar13 = pcStack_ec;
                                                            do {
                                                                cVar17 = *pcVar12;
                                                                cVar16 = *pcVar13;
                                                                if (cVar17 == '\0')
                                                                    break;
                                                                pcVar12 = pcVar12 + 1;
                                                                pcVar13 = pcVar13 + 1;
                                                            } while (cVar17 == cVar16);
                                                            if (cVar17 == cVar16) {
                                                                fn_82937A60(
                                                                    self, "positiont is not a valid semantic "
                                                                          "for Final GPU microcode.");
                                                                return 0x115;
                                                            }
                                                            pcVar12 = modifier;
                                                            pcVar13 = pcStack_e8;
                                                            do {
                                                                cVar17 = *pcVar12;
                                                                cVar16 = *pcVar13;
                                                                if (cVar17 == '\0')
                                                                    break;
                                                                pcVar12 = pcVar12 + 1;
                                                                pcVar13 = pcVar13 + 1;
                                                            } while (cVar17 == cVar16);
                                                            if (cVar17 == cVar16) {
                                                                semantic = 10;
                                                            } else {
                                                                pcVar12 = modifier;
                                                                pcVar13 = pcStack_e4;
                                                                do {
                                                                    cVar17 = *pcVar12;
                                                                    cVar16 = *pcVar13;
                                                                    if (cVar17 == '\0')
                                                                        break;
                                                                    pcVar12 = pcVar12 + 1;
                                                                    pcVar13 = pcVar13 + 1;
                                                                } while (cVar17 == cVar16);
                                                                if (cVar17 == cVar16) {
                                                                    semantic = 0xb;
                                                                } else {
                                                                    pcVar12 = modifier;
                                                                    pcVar13 = pcStack_e0;
                                                                    do {
                                                                        cVar17 = *pcVar12;
                                                                        cVar16 = *pcVar13;
                                                                        if (cVar17 == '\0')
                                                                            break;
                                                                        pcVar12 = pcVar12 + 1;
                                                                        pcVar13 = pcVar13 + 1;
                                                                    } while (cVar17 == cVar16);
                                                                    if (cVar17 == cVar16) {
                                                                        semantic = 0xc;
                                                                    } else {
                                                                        pcVar12 = modifier;
                                                                        pcVar13 = pcStack_dc;
                                                                        do {
                                                                            cVar17 = *pcVar12;
                                                                            cVar16 = *pcVar13;
                                                                            if (cVar17 == '\0')
                                                                                break;
                                                                            pcVar12 = pcVar12 + 1;
                                                                            pcVar13 = pcVar13 + 1;
                                                                        } while (cVar17 == cVar16);
                                                                        if (cVar17 == cVar16) {
                                                                            semantic = 0xd;
                                                                        } else {
                                                                            pcVar12 = modifier;
                                                                            pcVar13 = pcStack_cc;
                                                                            do {
                                                                                cVar17 = *pcVar12;
                                                                                cVar16 = *pcVar13;
                                                                                if (cVar17 == '\0')
                                                                                    break;
                                                                                pcVar12 = pcVar12 + 1;
                                                                                pcVar13 = pcVar13 + 1;
                                                                            } while (cVar17 == cVar16);
                                                                            if (cVar17 == cVar16) {
                                                                                semantic = 9;
                                                                            } else {
                                                                                pcVar12 = modifier;
                                                                                pcVar13 = pcStack_c8;
                                                                                do {
                                                                                    cVar17 = *pcVar12;
                                                                                    cVar16 = *pcVar13;
                                                                                    if (cVar17 == '\0')
                                                                                        break;
                                                                                    pcVar12 = pcVar12 + 1;
                                                                                    pcVar13 = pcVar13 + 1;
                                                                                } while (cVar17 == cVar16);
                                                                                if (cVar17 == cVar16) {
                                                                                    semantic = 0xe;
                                                                                } else {
                                                                                    pcVar12 = modifier;
                                                                                    pcVar13 = pcStack_c4;
                                                                                    do {
                                                                                        cVar17 = *pcVar12;
                                                                                        cVar16 = *pcVar13;
                                                                                        if (cVar17 == '\0')
                                                                                            break;
                                                                                        pcVar12 = pcVar12 + 1;
                                                                                        pcVar13 = pcVar13 + 1;
                                                                                    } while (cVar17 ==
                                                                                             cVar16);
                                                                                    if (cVar17 != cVar16) {
                                                                                        return 0x115;
                                                                                    }
                                                                                    semantic = 0xf;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        vertexInput = false;
                        semantic = (index & 0xf) << 0x10 | semantic;
                    }
                    allowDimension = false;
                    index = semantic;
                }
            }
        LAB_829389e0:
            ch = (int)*pcVar11;
            start = pcVar19;
        } while (ch != 0);
    }
    if ((!vertexInput) && (!pixelInput)) {
        self->tokenOp = op;
        self->tokenKind = bits >> 0x1c;
        self->tokenArity = bits >> 0x11 & 3;
        self->tokenFlags = flags;
        self->tokenSemantic = semantic;
        self->field3c = 0;
        return result;
    }
    return 0x115;
LAB_82937b98:
    do {
        cVar17 = *pcVar11;
        pcVar11 = pcVar11 + 1;
    } while (cVar17 != '\0');
    suffix = suffix + (int)(pcVar11 + (-1 - (int)pcVar13));
    if (*suffix == '_') {
        suffix = suffix + 1;
    }
    goto LAB_82937bd4;
}

/* @@ end fn_82937AA8 */

/* @@ begin fn_82938A58 */
typedef struct {
    const char *name;
    unsigned set, reg, count, classId, type, rows, columns, elements, members, bytes;
    unsigned *defaults;
} Constant_82939170;

typedef struct Node_82938A58 {
    Constant_82939170 data;
    unsigned kind, index, childCount;
    struct Node_82938A58 *children[256];
} Node_82938A58;

extern void *fn_829301D0(void *, unsigned, unsigned);

int fn_82938A58(Shader_8293BBD8 *self, Node_82938A58 *node)
{
    const char *error;
    int result = 1;
    unsigned i, j;
    Node_82938A58 *first;
    Constant_82939170 *out = &node->data;
    if (!node->childCount)
        return result;
    for (i = 0; i < node->childCount; ++i)
        if (fn_82938A58(self, node->children[i]) == -1)
            return -1;
    if (node->children[0]->kind == 2) {
        unsigned width;
        int unused = 0;
        first = 0;
        for (i = 0; i < node->childCount; ++i) {
            for (j = i + 1; j < node->childCount; ++j) {
                Node_82938A58 *child = node->children[j];
                if (node->children[i]->index == child->index) {
                    error = "Array elements can only be specified once.";
                    goto fail;
                }
                if (node->children[i]->index > child->index) {
                    node->children[j] = node->children[i];
                    node->children[i] = child;
                }
            }
            if (node->children[i]->index == 0) {
                first = node->children[i];
                break;
            }
        }
        if (!first) {
            error = "Could not find element 0 of an array.";
            goto fail;
        }
        width = first->data.rows * first->data.columns;
        if (first->data.set == 2 || first->data.set == 1)
            width = (width % 4 == 0) ? width / 4 : width / 4 + 1;
        for (i = 1; i < node->childCount; ++i) {
            Node_82938A58 *child = node->children[i];
            const char *a = child->data.name, *b = first->data.name;
            while (*a && *a == *b) {
                ++a;
                ++b;
            }
            if (*a != *b) {
                error = "Array children must have matching names.";
                goto fail;
            }
            if (child->kind != first->kind || child->childCount != first->childCount ||
                child->data.classId != first->data.classId || child->data.columns != first->data.columns ||
                child->data.rows != first->data.rows || child->data.set != first->data.set ||
                child->data.type != first->data.type)
                goto attributes;
            if (unused) {
                if (child->data.bytes) {
                    error =
                        "Once an array element uses cX, all further elements of that array must also use cX.";
                    goto fail;
                }
            } else if (child->data.bytes != first->data.bytes) {
                if (child->data.bytes)
                    goto attributes;
                unused = 1;
            }
            if (unused && child->data.defaults) {
                error = "An array element that uses cX must not specify a default value.";
                goto fail;
            }
            if ((child->data.defaults && !first->data.defaults) ||
                (!unused && !child->data.defaults && first->data.defaults))
                goto inconsistent;
            if (first->data.defaults && child->index != i)
                goto missing;
            if (first->data.count == -1 || first->data.count != width) {
                if (child->data.count != -1)
                    goto invalid;
            } else {
                if (child->data.count == -1 || child->data.count < first->data.count)
                    for (j = i + 1; j < node->childCount; ++j)
                        if (node->children[j]->data.count != -1)
                            goto invalid;
                if (child->data.count != -1) {
                    if (child->data.count > first->data.count)
                        goto invalid;
                    if (child->data.reg != first->data.reg + first->data.count * i) {
                        error = "Array registers must be specificed in-order.";
                        goto fail;
                    }
                }
            }
        }
        if (first->data.defaults && node->children[node->childCount - 1]->index + 1 != node->childCount)
            goto missing;
        out->type = first->data.type;
        out->classId = first->data.classId;
        out->members = 0;
        out->elements = node->children[node->childCount - 1]->index + 1;
        out->rows = first->data.rows;
        out->columns = first->data.columns;
        out->bytes = first->data.bytes;
        if (first->data.defaults) {
            unsigned size = out->elements * first->data.bytes;
            out->defaults = fn_829301D0(self->input, size, 4);
            memset(out->defaults, 0, size);
            for (i = 0; i < node->childCount; i++) {
                if (node->children[i]->data.defaults)
                    memcpy((char *)out->defaults + first->data.bytes * i, node->children[i]->data.defaults,
                           out->bytes);
            }
        } else
            out->defaults = 0;
        out->reg = first->data.reg;
        if (first->data.count != -1) {
            out->count = 0;
            for (i = 0; i < node->childCount; i++) {
                if (node->children[i]->data.count == -1)
                    break;
                out->count += node->children[i]->data.count;
            }
        } else
            out->count = -1;
    } else if (node->children[0]->kind == 1) {
        for (i = 0; i < node->childCount; i++)
            for (j = i + 1; j < node->childCount; j++) {
                Node_82938A58 *child = node->children[j];
                if (node->children[i]->data.reg > child->data.reg) {
                    node->children[j] = node->children[i];
                    node->children[i] = child;
                }
            }
        first = node->children[0];
        out->type = 0;
        out->classId = 5;
        out->elements = 1;
        out->members = node->childCount;
        out->reg = first->data.reg;
        out->count = 0;
        out->rows = 1;
        out->columns = 0;
        out->bytes = 0;
        for (i = 0; i < node->childCount; i++) {
            Constant_82939170 *item = &node->children[i]->data;
            if (item->count != -1)
                out->count += item->count;
            out->columns += item->elements * item->columns * item->rows;
            out->bytes += item->bytes * item->elements;
            if ((!first->data.defaults && item->defaults) || (first->data.defaults && !item->defaults))
                goto inconsistent;
        }
        if (!out->count)
            out->count = -1;
        if (first->data.defaults) {
            unsigned offset = 0;
            out->defaults = fn_829301D0(self->input, out->bytes, 4);
            for (i = 0; i < node->childCount; i++) {
                Constant_82939170 *item = &node->children[i]->data;
                memcpy((char *)out->defaults + offset, item->defaults, item->bytes * item->elements);
                offset += node->children[i]->data.bytes * node->children[i]->data.elements;
            }
        }
    }
    return result;
attributes:
    error = "Array children must have matching attributes.";
    goto fail;
missing:
    error = "If a default value is specified for an array element, all default values must be specified.";
    goto fail;
invalid:
    error = "Only the ending elements of a root value may be invalid.";
    goto fail;
inconsistent:
    error = "All default values for a root variable must be either defined or not.";
fail:
    fn_82937A60(self, "defconst: %s", error);
    return -1;
}

/* @@ end fn_82938A58 */

/* @@ begin fn_82939170 */
static __forceinline int compare_82939170(const char *a, const char *b)
{
    int diff;
    do {
        diff = *a - *b;
        if (!*a)
            break;
        ++a;
        ++b;
    } while (!diff);
    return diff;
}

extern int fn_829356D8(void *, void *);
extern int fn_82935C18(const void *, const char *, unsigned *);
extern void fn_829379A8(char *, unsigned, const char *);
extern char *fn_82F6EEE0(int, char *, int);
extern const char lbl_820320F8[], lbl_82196F18[], lbl_82196F10[];
extern unsigned lbl_8315AD90[], lbl_8315AD58[];
extern int tolower(int);
extern unsigned strlen(const char *);

#define NEXT_82939170()                                                                                      \
    do {                                                                                                     \
        do {                                                                                                 \
            if (fn_829356D8(self->input, t) < 0) {                                                           \
                self->errors = 1;                                                                            \
                self->field38 = 1;                                                                           \
                return -1;                                                                                   \
            }                                                                                                \
            if (t->kind == 13) {                                                                             \
                error = "EOF found while parsing.";                                                          \
                goto fail;                                                                                   \
            }                                                                                                \
        } while (t->kind == 12);                                                                             \
    } while (0)

int fn_82939170(Shader_8293BBD8 *self, Constant_82939170 *out, char *name, unsigned capacity)
{
    LexerToken_82939170 *t = &self->token;
    const char *error;
    unsigned temp, n, i;
    int prevClose = 0;
    char number[128];

    if (t->kind != 9 || compare_82939170(t->value.name, lbl_820320F8))
        return 0x118;
    memset(out, 0, sizeof(*out));
    out->elements = 1;
    *name = 0;
    NEXT_82939170();
    while (t->kind != 1 || t->value.chars[0] != ',') {
        if (t->kind == 9) {
            out->name = t->value.name;
            fn_829379A8(name, capacity, t->value.name);
            prevClose = 0;
        } else if (t->kind == 1 && (t->value.chars[0] == '[' || t->value.chars[0] == ']' ||
                                    t->value.chars[0] == '.' || t->value.chars[0] == '$')) {
            fn_829379A8(name, capacity, t->value.chars);
            if (t->value.chars[0] == '[' && prevClose) {
                error = "Multi-dimensional arrays are not supported.";
                goto fail;
            }
            prevClose = t->value.chars[0] == ']';
        } else if (t->kind == 2) {
            fn_829379A8(name, capacity, fn_82F6EEE0(t->value.number, number, 10));
            prevClose = 0;
        } else {
            error = "Bad variable name.";
            goto fail;
        }
        NEXT_82939170();
    }
    if (!out->name || !strlen(name)) {
        error = "\"Name\" not found.";
        goto fail;
    }
    NEXT_82939170();
    if (t->kind != 9) {
        error = "\"Type\" not found.";
        goto fail;
    }
    if (fn_82935C18(lbl_8315AD90, t->value.name, &temp) < 0) {
        error = "\"Type\" not recognized.";
        goto fail;
    }
    out->type = temp;
    NEXT_82939170();
    if (t->kind != 1 && t->value.chars[0] != ',') {
        error = "Not enough argument found.";
        goto fail;
    }
    NEXT_82939170();
    if (t->kind != 9) {
        error = "\"Class\" not found.";
        goto fail;
    }
    if (fn_82935C18(lbl_8315AD58, t->value.name, &temp) < 0) {
        error = "\"Class\" not recognized.";
        goto fail;
    }
    out->classId = temp;
    NEXT_82939170();
    if (t->kind != 1 && t->value.chars[0] != ',') {
        error = "Not enough argument found.";
        goto fail;
    }
    NEXT_82939170();
    if (t->kind != 1 && t->value.chars[0] != '[')
        goto badShape;
    NEXT_82939170();
    if (t->kind != 2)
        goto badDimension;
    out->rows = t->value.number;
    NEXT_82939170();
    if (t->kind != 1 && t->value.chars[0] != ',')
        goto badShape;
    NEXT_82939170();
    if (t->kind != 2)
        goto badDimension;
    out->columns = t->value.number;
    NEXT_82939170();
    if (t->kind != 1 && t->value.chars[0] != ']')
        goto badShape;
    NEXT_82939170();
    if (t->kind != 1 && t->value.chars[0] != ',') {
        error = "Not enough argument found.";
        goto fail;
    }
    NEXT_82939170();
    if (t->kind != 9 || t->length < 2) {
        error = "Register type not found.";
        goto fail;
    }
    if (!isalpha(t->value.name[0]))
        goto badRegister;
    switch ((char)tolower(t->value.name[0])) {
    case 'b':
        out->set = 0;
        break;
    case 'c':
        out->set = 2;
        break;
    case 'i':
        out->set = 1;
        break;
    case 's':
        out->set = 3;
        break;
    default:
        error = "Unrecognized register type.";
        goto fail;
    }
    if (isalpha(t->value.name[1]) && (char)tolower(t->value.name[1]) == 'x') {
        out->reg = out->count = -1;
        NEXT_82939170();
    } else {
        int reg;
        for (i = 1; i < t->length; i++)
            if (!isdigit(t->value.name[i]))
                goto badRegister;
        reg = fn_82F65B18(t->value.name + 1);
        if (reg < 0)
            goto badRegister;
        out->reg = reg;
        NEXT_82939170();
        if (t->kind == 1 && t->value.chars[0] == '-') {
            int count;
            NEXT_82939170();
            if (t->kind != 2)
                goto badRegister;
            count = t->value.number - reg + 1;
            if (count < 0)
                goto badRegister;
            out->count = count;
            NEXT_82939170();
        } else
            out->count = 1;
    }
    out->defaults = 0;
    out->bytes = 0;
    if (t->kind == 1 && t->value.chars[0] == ',') {
        if (out->set == 3) {
            error = "Samplers may not have default values.";
            goto fail;
        }
        NEXT_82939170();
        if (t->kind != 1 && t->value.chars[0] != '{')
            goto badDefault;
        n = out->count * ((out->set == 1 || out->set == 2) ? 4 : 1);
        out->bytes = n * 4;
        out->defaults = (unsigned *)fn_829301D0(self->input, n * 4, 4);
        for (i = 0; i < n; i++) {
            int sign = 1;
            NEXT_82939170();
            if (t->kind == 1 && t->value.chars[0] == '-') {
                sign = -1;
                NEXT_82939170();
            }
            switch (out->set) {
            case 2:
                if (t->kind == 2 || t->kind == 4)
                    ((float *)out->defaults)[i] = sign * (float)t->value.number;
                else if (t->kind == 3)
                    ((float *)out->defaults)[i] = sign * (float)t->value.signedValue;
                else if (t->kind >= 5 && t->kind <= 8)
                    ((float *)out->defaults)[i] = sign * (float)t->value.real;
                else
                    goto badValue;
                break;
            case 1:
                if (t->kind != 2)
                    goto badValue;
                out->defaults[i] = sign * t->value.number;
                break;
            case 0:
                if (t->kind == 2 && t->value.number <= 1)
                    out->defaults[i] = t->value.number;
                else if (t->kind == 9 && !compare_82939170(t->value.name, lbl_82196F10))
                    out->defaults[i] = 0;
                else if (t->kind == 9 && !compare_82939170(t->value.name, lbl_82196F18))
                    out->defaults[i] = 1;
                else
                    goto badValue;
                break;
            }
            if (i != n - 1) {
                NEXT_82939170();
                if (t->kind != 1 && t->value.chars[0] != ',') {
                    error = "Default value does not have the right number of elements.";
                    goto fail;
                }
            }
        }
        NEXT_82939170();
        if (t->kind != 1 && t->value.chars[0] != '}')
            goto badDefault;
        NEXT_82939170();
    }
    if (out->elements == -1 && out->members == -1) {
        error = "Constant is both a struct member and an array element.";
        goto fail;
    }
    return 1;
badShape:
    error = "Rows and columns must be in [Row, Column] form.";
    goto fail;
badDimension:
    error = "Rows and columns must be unsigned integers.";
    goto fail;
badRegister:
    error = "Register type is not in the correct form.";
    goto fail;
badDefault:
    error = "Default value is not in the correct form.";
    goto fail;
badValue:
    error = "Invalid default value type.";
fail:
    fn_82937A60(self, "defconst: %s", error);
    return -1;
}

#undef NEXT_82939170
/* @@ end fn_82939170 */

/* @@ begin fn_82939CE8 */
typedef struct {
    char pad[0x38];
    unsigned count;
    Node_82938A58 *roots[256];
} Tree_82939CE8;

typedef struct {
    unsigned name;
    unsigned short set, reg, count, reserved;
    unsigned type, defaults;
} Info_82939CE8;

typedef struct {
    unsigned short classId, type, rows, columns, elements, members;
    unsigned offset;
} Type_82939CE8;

typedef struct {
    unsigned name, type;
} Member_82939CE8;

extern int fn_82937598(Shader_8293BBD8 *, Constant_82939170 *, char *, Tree_82939CE8 *);
extern unsigned fn_82937330(const char *, char *, unsigned, unsigned *);
extern unsigned fn_82937868(Constant_82939170 *, Type_82939CE8 *, unsigned *, Member_82939CE8 *, unsigned *,
                            char *, unsigned, unsigned *);
extern void *fn_8265C940(unsigned, unsigned);
extern void *fn_8291BDB8(void *);
extern int fn_8291BDE8(void *, void *, unsigned, int);
extern void fn_82A9C188(void *, void *, unsigned);

int fn_82939CE8(Shader_8293BBD8 *self, LexerToken_82939170 *token)
{
    Tree_82939CE8 tree;
    Constant_82939170 item;
    char name[128];
    int rc;
    unsigned entries = 0, count, typeCount, memberCount, nameLen, expected, used, i;
    unsigned typeOff, memberOff, defaultOff, nameOff, size;
    Info_82939CE8 *info;
    Type_82939CE8 *types;
    Member_82939CE8 *members;
    char *names, *defaults, *blob;
    unsigned *header;
    const char *error;
    void *table;

    self->token = *token;
    if (self->hasTable) {
        error = "Multiple constant tables are not allowed.";
        goto fail;
    }
    self->hasTable = 1;
    if (self->table) {
        struct {
            void *pad[2];
            unsigned (*release)(void *);
        } **obj = self->table;

        (*obj)->release(obj);
        self->table = 0;
    }
    memset(&tree, 0, sizeof(tree));
    while ((rc = fn_82939170(self, &item, name, sizeof(name))) != 0x118) {
        if (rc == -1 || fn_82937598(self, &item, name, &tree) == -1)
            return -1;
        ++entries;
    }
    count = tree.count;
    for (i = 0; i < count; ++i) {
        if (fn_82938A58(self, tree.roots[i]) == -1)
            return -1;
    }
    info = (Info_82939CE8 *)fn_829301D0(self->input, count * sizeof(*info), 4);
    types = (Type_82939CE8 *)fn_829301D0(self->input, entries * 66 * sizeof(*types), 4);
    members = (Member_82939CE8 *)fn_829301D0(self->input, entries * sizeof(*members), 4);
    expected = 0;
    for (i = 0; i < count; ++i)
        expected += tree.roots[i]->data.bytes * tree.roots[i]->data.elements;
    defaults = (char *)fn_829301D0(self->input, expected, 4);
    names = (char *)fn_829301D0(self->input, entries * 128, 16);
    typeCount = memberCount = nameLen = used = 0;
    for (i = 0; i < count; ++i) {
        Constant_82939170 *root = &tree.roots[i]->data;
        info[i].name = fn_82937330(root->name, names, entries * 128, &nameLen);
        info[i].set = root->set;
        info[i].reg = root->reg;
        info[i].count = root->count;
        info[i].reserved = 0;
        if (root->defaults) {
            unsigned bytes = root->bytes * root->elements;
            info[i].defaults = used;
            memcpy(defaults + used, root->defaults, bytes);
            used += bytes;
        } else
            info[i].defaults = -1;
        info[i].type =
            fn_82937868(root, types, &typeCount, members, &memberCount, names, entries * 128, &nameLen);
    }
    if (used != expected) {
        error = "Error gathering default values";
        goto fail;
    }
    if (typeCount > entries * 66) {
        error = "Error gathering default values - too many types.";
        goto fail;
    }
    typeOff = count * sizeof(*info) + 28;
    memberOff = typeOff + typeCount * sizeof(*types);
    defaultOff = memberOff + memberCount * sizeof(*members);
    nameOff = defaultOff + used;
    size = nameOff + nameLen;
    blob = (char *)fn_829301D0(self->input, size, 4);
    header = (unsigned *)blob;
    header[3] = count;
    header[0] = header[4] = 28;
    header[1] = header[5] = header[2] = header[6] = 0;
    memcpy(blob + 28, info, count * sizeof(*info));
    info = (Info_82939CE8 *)(blob + 28);
    for (i = 0; i < count; ++i) {
        if (info[i].defaults == -1)
            info[i].defaults = 0;
        else
            info[i].defaults += defaultOff;
        info[i].type += typeOff;
        info[i].name += nameOff;
    }
    memcpy(blob + typeOff, types, typeCount * sizeof(*types));
    types = (Type_82939CE8 *)(blob + typeOff);
    for (i = 0; i < typeCount; ++i)
        if (types[i].members)
            types[i].offset += memberOff;
    memcpy(blob + memberOff, members, memberCount * sizeof(*members));
    members = (Member_82939CE8 *)(blob + memberOff);
    for (i = 0; i < memberCount; ++i) {
        members[i].name += nameOff;
        members[i].type += typeOff;
    }
    memcpy(blob + defaultOff, defaults, used);
    memcpy(blob + nameOff, names, nameLen);
    table = fn_8265C940(0x20, 0x24810000);
    if (table)
        table = fn_8291BDB8(table);
    if (fn_8291BDE8(table, blob, size, 0) < 0) {
        error = "Failed to initialize constant table.";
        goto fail;
    }
    self->table = table;
    if (self->emitDebug)
        fn_82A9C188(self->debug, blob, size);
    self->advance = 0;
    return 0x11c;
fail:
    fn_82937A60(self, "defconst: %s", error);
    return -1;
}

/* @@ end fn_82939CE8 */

/* @@ begin fn_8293A1A8 */
typedef struct {
    const char *name;
    unsigned type;
    unsigned short limit[4];
    unsigned flags;
    int indexed;
} Register_8293A1A8;

typedef struct {
    unsigned __int64 field0;
    const char *text;
    unsigned fieldc;
    unsigned __int64 end[2];
} Token_8293A1A8;

extern const Register_8293A1A8 lbl_82031388[];
extern const char lbl_8200EF94[];
extern int fn_82930318();
extern int fn_829B3508();
extern int fn_828FA8D8(void *, void *, int, const char *, ...);
extern unsigned strlen(const char *);

Arg_8293D368 *fn_8293A1A8(Shader_8293BBD8 *self, Token_8293A1A8 *token, Arg_8293D368 *index)
{
    const char *name = token->text, *start = name, *p = name;
    unsigned type = 0, reg = 0, mod = 0, flags = 0;
    int first = 1, allowAbs = 0;
    void *symbol = 0;
    Arg_8293D368 *out;
    char part[16];
    while (*p) {
        unsigned length;
        while (*p && *p != '_')
            ++p;
        length = p - start;
        if (length > 15) {
            if (!first)
                goto invalid;
            goto unknown;
        }
        memcpy(part, start, length);
        part[length] = 0;
        if (*p)
            ++p;
        start = p;
        if (first) {
            char *digits = part;
            unsigned i, limit;
            while (*digits && isalpha(*digits))
                ++digits;
            reg = *digits ? fn_82F65B18(digits) : 0xffff;
            if (*digits)
                *digits++ = 0;
            while (*digits && isdigit(*digits))
                ++digits;
            if (*digits)
                goto resolve;
            for (i = 0; i < 18; ++i)
                if (!strcmp(part, lbl_82031388[i].name))
                    break;
            if (i == 18) {
            unknown:
                if (!self->inlineCode)
                    goto invalid;
            resolve:
                if (!self->inlineCode)
                    goto modifier;
                {
                    char text[256];
                    Token_8293A1A8 local;
                    length = strlen(name);
                    if (length >= sizeof(text))
                        goto invalid;
                    memcpy(text, name, length + 1);
                    if (length > 4 && text[length - 4] == '_' && text[length - 3] == 'a' &&
                        text[length - 2] == 'b' && text[length - 1] == 's') {
                        text[length - 4] = 0;
                        length -= 3;
                    }
                    local = *token;
                    local.text = text;
                    if (self->resolve(self->resolver, &local, 1, &symbol))
                        goto invalid;
                    p = start = name + length;
                    type = reg = flags = 0;
                }
            } else {
                limit = lbl_82031388[i].limit[self->stage];
                if (limit == 0xffff)
                    goto invalid;
                if (lbl_82031388[i].indexed) {
                    if (reg == 0xffff) {
                        if (!index)
                            goto invalid;
                        reg = index->index;
                    } else if (index)
                        reg += index->index;
                } else if (index)
                    goto invalid;
                if (reg == 0xffff) {
                    if (limit)
                        goto resolve;
                    reg = 0;
                } else if ((!index || !index->relative) && reg >= limit)
                    goto invalid;
                type = lbl_82031388[i].type;
                flags = lbl_82031388[i].flags;
                if (type == 2) {
                    unsigned bank = reg & 0x1fff;
                    if (bank >= 0x800) {
                        if (bank < 0x1000)
                            type = 11;
                        else if (bank < 0x1800)
                            type = 12;
                        else if (bank < 0x2000)
                            type = 13;
                    }
                    reg = bank & 0x7ff;
                } else if (type == -3) {
                    reg = 62;
                    type = 4;
                } else if (type == -4) {
                    reg = 63;
                    type = 4;
                } else if (type == 9) {
                    reg = 61;
                    type = 4;
                } else if (type == -6) {
                    type = 17;
                    reg = 0;
                } else if (type == -7) {
                    type = 17;
                    reg = 1;
                } else if (type == -1000) {
                    reg = 32;
                    type = 4;
                } else if (type == -1001) {
                    reg += 33;
                    type = 4;
                }
            }
            first = 0;
            allowAbs = 1;
        } else {
        modifier:
            if (!allowAbs || strcmp(part, lbl_8200EF94))
                goto invalid;
            mod = 0xb000000;
            allowAbs = 0;
        }
    }
    out = (Arg_8293D368 *)fn_82930318(0x50);
    if (out)
        out = (Arg_8293D368 *)fn_829B3508(out, token, type, mod, reg, flags, 0);
    if (!out)
        return 0;
    if (symbol)
        out->symbol = symbol;
    if (index) {
        out->relative = index->relative;
        index->relative = 0;
        if (symbol)
            out->index = index->index + 1;
        else if (!out->type && out->relative && out->relative->type != 15)
            fn_82937A60(self, "An 'r' register can only use register aL with relative addressing.");
    }
    return out;
invalid:
    if (!index)
        fn_828FA8D8(self->diagnostics, token, 2005, "invalid register '%s'", name);
    else if (!index->relative)
        fn_828FA8D8(self->diagnostics, token, 2005, "invalid register '%s[%u]'", name, index->index);
    else if (index->relative->type != -1)
        fn_828FA8D8(self->diagnostics, token, 2005, "invalid register '%s[...]'", name);
    self->errors = 1;
    out = (Arg_8293D368 *)fn_82930318(0x50);
    return out ? (Arg_8293D368 *)fn_829B3508(out, token, -1, 0, 0, 0, 0) : 0;
}

/* @@ end fn_8293A1A8 */

/* @@ begin fn_8293A7B0 */
extern int fn_82936130();
extern const unsigned char lbl_82032444[];
extern const unsigned char lbl_8315AC98[];

static __forceinline int predicate_8293A7B0(Instruction_8293D368 *inst)
{
    if (inst->predicate) {
        if (inst->predicate->modifiers == 0xd000000)
            return -1;
        return 1;
    }
    return 0;
}

int fn_8293A7B0(void *self, Instruction_8293D368 *vec, Instruction_8293D368 *scalar)
{
    unsigned sop, vop;
    bool sp, sk, vp, vk, sSpecial, vSpecial, sMov, vMov, vExport, vTemp, sExport, sTemp;
    Arg_8293D368 *third, *first, *vd, *sd;
    if (vec->kind != 2) {
        Instruction_8293D368 *temp = vec;
        vec = scalar;
        scalar = temp;
    }
    if (vec->kind != 2 || scalar->kind != 3) {
        fn_82937A60(self, "Only a vector instruction and a scalar instruction can be coissued.");
        return (int)vec;
    }
    sop = scalar->scalar;
    vop = vec->op;
    sp = sop >= 27 && sop <= 34;
    sk = sop >= 35 && sop <= 39;
    vp = vop >= 20 && vop <= 23;
    vk = vop >= 24 && vop <= 27;
    sSpecial = sp || sk;
    vSpecial = vp || vk;
    if (sSpecial && vSpecial) {
        fn_82937A60(
            self,
            "Can't coissue a predicate or kill instruction with another predicate or kill instruction.");
        return (int)vec;
    }
    sMov = sop == 23 || sop == 24 || sop == 252 || sop == 253;
    vMov = vop == 29 || vop == 244;
    if (sMov && vMov) {
        fn_82937A60(self, "Can't coissue two mova/maxa instructions.");
        return (int)vec;
    }
    third = vec->args[2];
    if (third && (first = scalar->args[0]) != 0) {
        unsigned n = 0, base, mask;
        const char *error;
        if (sop != 241) {
            if (sop == 243 || (sop > 251 && sop <= 253))
                n = 2;
            else
                n = lbl_8315AC98[sop];
        }
        error = n == 4 ? "Vector instruction third source argument is not compatible with scalar instruction "
                         "second source argument"
                       : "Vector instruction third source argument is not compatible with scalar instruction "
                         "source argument";
        if (third->type != first->type) {
            fn_82937A60(self, "%s: register type differs.", error);
            return (int)vec;
        }
        if (third->index != first->index) {
            fn_82937A60(self, "%s: register number differs.", error);
            return (int)vec;
        }
        if (third->modifiers != first->modifiers) {
            fn_82937A60(self, "%s: use of _abs and/or '-' differs.", error);
            return (int)vec;
        }
        if ((first->relative != 0) ^ (third->relative != 0) ||
            (third->relative && third->relative->type != first->relative->type)) {
            fn_82937A60(self, "%s: use of relative addressing ('aL') differs.", error);
            return (int)vec;
        }
        base = 0;
        if (vop >= 11 && vop <= 14)
            base = 5;
        mask = lbl_82032444[base + n];
        if ((fn_82936130(scalar, 0) & mask) != (third->swizzle & mask)) {
            fn_82937A60(self, "Vector instruction third source argument swizzle is not compatible with "
                              "scalar instruction swizzle.");
            return (int)vec;
        }
        if (n == 4) {
            fn_82937A60(self, "A three-input vector instruction cannot be co-issued with an addsc, subsc, or "
                              "mulsc scalar instruction.");
            return (int)vec;
        }
    }
    if (predicate_8293A7B0(vec) != predicate_8293A7B0(scalar)) {
        fn_82937A60(self, "Can't coissue instructions with incompatible predicates.");
        return (int)vec;
    }
    vd = vec->dest;
    sd = scalar->scalarDest;
    vExport = vd && vd->type != 0;
    vTemp = vd && vd->type == 0;
    sExport = sd && sd->type != 0;
    sTemp = sd && sd->type == 0;
    if (vExport && sExport && vd->index != sd->index) {
        fn_82937A60(self, "Can't coissue instructions that write to different output registers.");
        return (int)vec;
    }
    if ((vExport && sTemp) || (sExport && vTemp)) {
        fn_82937A60(self, "Can't coissue instructions where one instruction writes to an output register and "
                          "the other one writes to a temporary register.");
        return (int)vec;
    }
    vec->scalar = sop;
    vec->scalarFlags = scalar->scalarFlags;
    vec->scalarDest = scalar->scalarDest;
    if (!third)
        vec->args[2] = scalar->args[0];
    vec->args[3] = scalar->args[1];
    vec->kind = 4;
    return (int)vec;
}

/* @@ end fn_8293A7B0 */

/* @@ begin fn_8293AC38 */
extern int fn_82936448();
extern int fn_82936530(void *, int *);
extern void fn_82937A60(void *self, const char *fmt, ...);

unsigned __int64 fn_8293AC38(Shader_8293BBD8 *self, unsigned *words, Instruction_8293D368 *inst)

{
    char cVar1;
    char cVar2;
    char *key;
    int *piVar4;
    bool failed;
    bool hasSerialize;
    bool first;
    bool badStage;
    bool badSize;
    __int64 value;
    int iVar11;
    const char *message;
    unsigned __int64 uVar13;
    unsigned int uVar14;
    char *pcVar15;
    char *pcVar16;
    unsigned int *out;
    int count;
    unsigned option;
    int noSerialize;
    int size;

    option = *(unsigned *)((char *)inst + 0x70);
    failed = false;
    count = 0;
    badStage = false;
    first = true;
    badSize = false;
    hasSerialize = false;
    out = words;
    if (option != 0) {
        do {
            piVar4 = (int *)(option + 8);
            option = *(int *)(option + 0xc);
            uVar13 = (unsigned)*(unsigned int *)(*piVar4 + 0xc);
            value = uVar13 + 0x10;
            key = *(char **)(*(int *)(*piVar4 + 8) + 0x18);
            pcVar15 = "position";
            pcVar16 = key;
            if (uVar13 == 0) {
                value = 0;
            }
            do {
                cVar1 = *pcVar16;
                cVar2 = *pcVar15;
                if (cVar1 == '\0')
                    break;
                pcVar15 = pcVar15 + 1;
                pcVar16 = pcVar16 + 1;
            } while (cVar1 == cVar2);
            pcVar15 = "interpolators";
            pcVar16 = key;
            if (cVar1 == cVar2) {
                count = count + 1;
                if (self->stage == 1) {
                    badStage = true;
                }
                if (uVar13 != 0) {
                    badSize = true;
                }
                uVar14 = out[1] & 0xfffff9ff | 0x200;
            LAB_8293ae4c:
                out[1] = uVar14;
            } else {
                do {
                    cVar1 = *pcVar16;
                    cVar2 = *pcVar15;
                    if (cVar1 == '\0')
                        break;
                    pcVar15 = pcVar15 + 1;
                    pcVar16 = pcVar16 + 1;
                } while (cVar1 == cVar2);
                pcVar15 = "colors";
                pcVar16 = key;
                if (cVar1 == cVar2) {
                    if (self->stage == 1) {
                    LAB_8293ae30:
                        badStage = true;
                    }
                LAB_8293ae34:
                    count = count + 1;
                    if (uVar13 != 0) {
                        badSize = true;
                    }
                    uVar14 = out[1] & 0xfffff9ff | 0x400;
                    goto LAB_8293ae4c;
                }
                do {
                    cVar1 = *pcVar16;
                    cVar2 = *pcVar15;
                    if (cVar1 == '\0')
                        break;
                    pcVar15 = pcVar15 + 1;
                    pcVar16 = pcVar16 + 1;
                } while (cVar1 == cVar2);
                pcVar15 = key;
                pcVar16 = "export";
                if (cVar1 == cVar2) {
                    if (self->stage != 1)
                        goto LAB_8293ae30;
                    goto LAB_8293ae34;
                }
                do {
                    cVar1 = *pcVar15;
                    cVar2 = *pcVar16;
                    if (cVar1 == '\0')
                        break;
                    pcVar15 = pcVar15 + 1;
                    pcVar16 = pcVar16 + 1;
                } while (cVar1 == cVar2);
                pcVar15 = key;
                pcVar16 = "DoNotSerialize";
                if (cVar1 == cVar2) {
                    iVar11 = fn_82936448(value, &size, 1, 2);
                    message = "export value must be either 1 or 2.";
                    if (iVar11 < 0) {
                    LAB_8293aea4:
                        fn_82937A60(self, message);
                        goto LAB_8293af74;
                    }
                    count = count + 1;
                    *out = size & 7 | *out & 0xfffffff8;
                    out[1] = out[1] | 0x600;
                } else {
                    do {
                        cVar1 = *pcVar15;
                        cVar2 = *pcVar16;
                        if (cVar1 == '\0')
                            break;
                        pcVar15 = pcVar15 + 1;
                        pcVar16 = pcVar16 + 1;
                    } while (cVar1 == cVar2);
                    if (cVar1 == cVar2) {
                        message = "DoNotSerialize attribute defined more than once.";
                        if (!hasSerialize) {
                            noSerialize = 0;
                            hasSerialize = true;
                            iVar11 = fn_82936530(value, &noSerialize);
                            if (-1 < iVar11) {
                                uVar14 = (noSerialize & 1) << 8 | out[1] & 0xfffffeff;
                                goto LAB_8293ae4c;
                            }
                            message = "DoNotSerialize attribute expects a boolean value";
                        }
                        goto LAB_8293aea4;
                    }
                    fn_82937A60(self, "Unknown option %s\n", key);
                LAB_8293af74:
                    failed = true;
                }
            }
            if (first) {
                if ((count == 0) && (!failed)) {
                    fn_82937A60(
                        self,
                        "Expected a buffer type (e.g. \"export\") as the first argument. Got %s instead.",
                        key);
                    failed = true;
                }
                first = false;
            }
            if (badStage) {
                message = "pixel";
                if (self->stage != 1) {
                    message = "vertex";
                }
                fn_82937A60(self, "Buffer type \"%s\" is not legal for a %s shader.", key, message);
                failed = true;
                badStage = false;
            }
            if (badSize) {
                fn_82937A60(self, "Buffer type \"%s\" does not use a size value.", key);
                failed = true;
                badSize = false;
            }
            if ((1 < count) && (!failed)) {
                fn_82937A60(self, "More than one buffer type specified.\n");
                failed = true;
            }
        } while (option != 0);
        if (count != 0)
            goto LAB_8293b090;
    }
    if (!failed) {
        if (self->stage == 1) {
            message = "colors or export";
        } else {
            message = "position, interpolators, or export";
        }
        fn_82937A60(self, "Alloc instruction needs a type argument. Expected %s", message);
        failed = true;
    }
LAB_8293b090:
    return -(unsigned __int64)failed & 0xffffffff80004005;
}

/* @@ end fn_8293AC38 */

/* @@ begin fn_8293B0B0 */
typedef struct {
    char pad[8];

    struct {
        char pad[0x18];
        const char *text;
    } *name;

    char *value;
} Item_8293B0B0;

typedef struct Option_8293B0B0 {
    char pad[8];
    Item_8293B0B0 *item;
    struct Option_8293B0B0 *next;
} Option_8293B0B0;

typedef struct {
    char pad[0x70];
    Option_8293B0B0 *options;
} Statement_8293B0B0;

void *fn_8293B0B0(void *self, Statement_8293B0B0 *stmt, const char *name, int strict)
{
    Option_8293B0B0 *node;
    void *result;
    bool failed;
    if (!stmt)
        return 0;
    result = 0;
    failed = false;
    node = stmt->options;
    while (node) {
        Item_8293B0B0 *item = node->item;
        const char *key;
        node = node->next;
        key = item->name->text;
        {
            const unsigned char *a = (const unsigned char *)key, *b = (const unsigned char *)name;
            int diff;
            while (!(diff = *a - *b) && *a) {
                ++a;
                ++b;
            }
            if (!diff) {
                if (result) {
                    fn_82937A60(self, "Option \"%s\" defined more than once.", name);
                    return 0;
                }
                if (!item->value) {
                    fn_82937A60(self, "Expected a value for option \"%s\".", name);
                    return 0;
                }
                result = item->value + 16;
            } else if (strict) {
                fn_82937A60(self, "Unexpected option \"%s\". Expected \"%s\".", key, name);
                failed = true;
            }
        }
    }
    return failed ? 0 : result;
}

/* @@ end fn_8293B0B0 */

/* @@ begin fn_8293B1B8 */
int fn_8293B1B8(void *self, Statement_8293B0B0 *stmt)
{
    int result = 0;
    void *option = fn_8293B0B0(self, stmt, "Yield", 1);
    if (option) {
        int value = 0;
        if (fn_82936530(option, &value) >= 0)
            result = value;
    }
    return result;
}

/* @@ end fn_8293B1B8 */

/* @@ begin fn_8293B218 */
extern void fn_82937A60(void *self, const char *fmt, ...);

unsigned __int64 fn_8293B218(int param_1, unsigned __int64 param_2)

{
    unsigned __int64 uVar1;

    uVar1 = 0;
    if (0 < *(int *)(param_1 + 0x58)) {
        fn_82937A60(param_1,
                    "config %s statements must appear before other ALU, flow, or config statements. (They "
                    "may appear after defconst statements.)",
                    param_2);
        uVar1 = 0xffffffff80004005;
    }
    return uVar1;
}

/* @@ end fn_8293B218 */

/* @@ begin fn_8293B260 */
typedef struct {
    unsigned word;
    unsigned flags : 5, neg0 : 1, neg1 : 1, neg2 : 1, sw0 : 8, sw1 : 8, sw2 : 8;
    unsigned temp0 : 1, temp1 : 1, temp2 : 1, op : 5, reg0 : 8, reg1 : 8, reg2 : 8;
} ALU_8293B260;

void fn_8293B260(void *self, ALU_8293B260 *alu, unsigned src, Arg_8293D368 *arg)
{
    unsigned swizzle = 0, absolute = 0, negate = 0, reg = 0, temp = 0, i;
    for (i = 0; i < 4; ++i)
        swizzle |= (((arg->swizzle >> (2 * i)) - i) & 3) << (2 * i);
    switch (arg->modifiers) {
    case 0x01000000:
        negate = 1;
        break;
    case 0x0b000000:
        absolute = 1;
        break;
    case 0x0c000000:
        absolute = 1;
        negate = 1;
        break;
    }
    switch (arg->type) {
    case 0:
        temp = 1;
        reg = arg->index & 63;
        if (absolute)
            reg |= 128;
        if (arg->relative && arg->relative->type == 15)
            reg |= 64;
        break;
    case 2:
        reg = arg->index & 255;
        temp = 0;
        break;
    default:
        fn_82937A60(self,
                    "Unexpected register type for ALU instruction source argument %d. Only 'c' or 'r' "
                    "registers allowed.",
                    src + 1);
        break;
    }
    switch (src) {
    case 0:
        alu->sw0 = swizzle;
        alu->reg0 = reg;
        alu->neg0 = negate;
        alu->temp0 = temp;
        break;
    case 1:
        alu->sw1 = swizzle;
        alu->reg1 = reg;
        alu->neg1 = negate;
        alu->temp1 = temp;
        break;
    case 2:
        alu->sw2 = swizzle;
        alu->reg2 = reg;
        alu->neg2 = negate;
        alu->temp2 = temp;
        break;
    }
}

/* @@ end fn_8293B260 */

/* @@ begin fn_8293B3D8 */
extern unsigned fn_82935FA0(void *, unsigned);

typedef struct {
    unsigned exported : 1, reg : 6, mask : 8, clamp : 1, relative : 1, reserved : 15;
} Destination_8293B3D8;

typedef struct {
    unsigned scalarOp : 6, scalarClamp : 1, vectorClamp : 1, scalarMask : 4, vectorMask : 4;
    unsigned exported : 1, scalarRel : 1, scalarReg : 6, flags : 1, vectorRel : 1, vectorReg : 6;
} Output_8293B3D8;

void fn_8293B3D8(void *self, Output_8293B3D8 *out, Instruction_8293D368 *inst)
{
    Destination_8293B3D8 dest[2] = {0};
    unsigned i, channel, temps, exports;
    bool exporting;
    for (i = 0; i < 2; ++i) {
        Arg_8293D368 *arg = (&inst->dest)[i];
        unsigned mask;
        if (!arg)
            continue;
        switch (arg->type) {
        case 0:
            dest[i].reg = arg->index;
            break;
        case 2:
            fn_82937A60(self, "Can't write to a 'c' register.");
            return;
        case 4:
        case 6:
        case 8:
            dest[i].exported = 1;
            dest[i].reg = arg->index;
            break;
        default:
            fn_82937A60(self, "Unknown output register type.");
            break;
        }
        mask = fn_82935FA0(self, arg->mask);
        if (mask == -1) {
            fn_82937A60(self, "Illegal mask for an ALU instruction.");
            break;
        }
        for (channel = 0; channel < 4; ++channel) {
            unsigned component = (mask >> (3 * channel)) & 7;
            switch (component) {
            case 0:
            case 7:
                dest[i].mask |= 0 << (channel * 2);
                break;
            case 1:
            case 2:
            case 3:
            case 4:
                if (component != channel + 1) {
                    fn_82937A60(self, "Bad Mask for channel '%c'", "xyzw"[channel]);
                    return;
                }
                dest[i].mask |= 1 << (channel * 2);
                break;
            case 5:
                if (!dest[i].exported) {
                    fn_82937A60(self,
                                "Destination mask of 0 only allowed when writing to an export register.");
                    return;
                }
                dest[i].mask |= 2 << (channel * 2);
                break;
            case 6:
                if (!dest[i].exported) {
                    fn_82937A60(self,
                                "Destination mask of 1 only allowed when writing to an export register.");
                    return;
                }
                dest[i].mask |= 3 << (channel * 2);
                break;
            }
        }
        dest[i].clamp = (&inst->vectorFlags)[i] >> 20;
        if (arg->relative) {
            if (dest[i].exported) {
                fn_82937A60(self, "You cannot use relative addressing with an export destination register.");
                return;
            }
            if (arg->relative->type != 15) {
                fn_82937A60(self,
                            "Only aL is allowed as a relative address register for a destination register.");
                return;
            }
            dest[i].relative = 1;
        }
    }
    temps = 0;
    exports = 0;
    for (i = 0; i < 2; ++i) {
        temps += !dest[i].exported && dest[i].mask;
        exports += dest[i].exported;
    }
    if (temps && exports) {
        fn_82937A60(self, "Scalar and vector output register types are incompatible.");
        return;
    }
    exporting = dest[0].exported || dest[1].exported;
    out->exported = exporting;
    if (exporting) {
        unsigned reg = dest[0].mask ? dest[0].reg : dest[1].reg;
        bool zero, unused;
        unsigned vmask, smask;
        int j;
        if (reg != dest[1].reg && dest[1].mask) {
            fn_82937A60(self, "Coissued instructions must write to the same export register.");
            return;
        }
        out->vectorReg = reg;
        zero = false;
        unused = false;
        vmask = 0;
        smask = 0;
        for (j = 0; j < 4; ++j) {
            unsigned v = (dest[0].mask >> (j * 2)) & 3;
            unsigned s = (dest[1].mask >> (j * 2)) & 3;
            unsigned value, scalar, vector;
            if (v == 1 && s == 1) {
                fn_82937A60(self, "Both scalar and vector operations are trying to write to channel %c.",
                            "xyzw"[j]);
                return;
            }
            if (v != s && v >= 1 && s >= 1) {
                fn_82937A60(self, "Incompatible scalar and vector mask values for channel %c.", "xyzw"[j]);
                return;
            }
            value = v;
            if (!value) {
                value = s;
                if (s == 1)
                    value = 4;
            }
            scalar = 0;
            vector = 0;
            switch (value) {
            case 0:
                unused = true;
                scalar = 0;
                vector = 0;
                break;
            case 1:
                scalar = 0;
                vector = 1;
                break;
            case 2:
                zero = true;
                scalar = 0;
                vector = 0;
                break;
            case 3:
                scalar = 1;
                vector = 1;
                break;
            case 4:
                scalar = 1;
                vector = 0;
                break;
            }
            vmask |= vector << j;
            smask |= scalar << j;
        }
        out->vectorMask = vmask;
        out->scalarMask = smask;
        if (zero && unused)
            fn_82937A60(self, "Can't use both 0 and _ in the same export mask.");
        if (zero)
            out->scalarRel = 1;
    } else {
        int j;
        for (j = 0; j < 2; ++j) {
            unsigned mask = 0;
            for (channel = 0; channel < 4; ++channel)
                if (((dest[j].mask >> (channel * 2)) & 3) == 1)
                    mask |= 1 << channel;
            if (j == 0) {
                out->vectorReg = dest[0].reg;
                out->vectorRel = dest[0].relative;
                out->vectorMask = mask;
            } else {
                out->scalarReg = dest[j].reg;
                out->scalarRel = dest[j].relative;
                out->scalarMask = mask;
            }
        }
    }
    out->vectorClamp = dest[0].clamp;
    out->scalarClamp = dest[1].clamp;
}

/* @@ end fn_8293B3D8 */

/* @@ begin fn_8293B8F8 */
extern void fn_82937A60(void *self, const char *fmt, ...);

int fn_8293B8F8(void *self, Operand_8293B8F8 *op, const char *name)
{
    unsigned int mod = op->mod;
    int err = 0;
    if (mod == 0x1000000 || mod == 0xc000000) {
        fn_82937A60(self, "A '-' modifier is not allowed on a fetch instruction %s register.", name);
        err = 1;
    }
    if (mod == 0xb000000 || mod == 0xc000000) {
        fn_82937A60(self, "An _abs modifier is not allowed on a fetch instruction %s register.", name);
        err = 1;
    }
    return err;
}

/* @@ end fn_8293B8F8 */

/* @@ begin fn_8293B978 */
extern const unsigned lbl_82032E0C[];

void fn_8293B978(void *self, unsigned *words, Instruction_8293D368 *inst, unsigned kind)
{
    unsigned a = words[0], b = words[1], c = words[2];
    int pred = predicate_8293A7B0(inst);
    if (pred) {
        b |= 0x80000000;
        c = (c & 0x7fffffff) | ((unsigned)(pred > 0) << 31);
    }
    if ((a & 31) <= 19) {
        Arg_8293D368 *dest = inst->dest;
        unsigned mask;
        if (fn_8293B8F8(self, (Operand_8293B8F8 *)dest, "destination"))
            return;
        if (dest->type) {
            fn_82937A60(self, "Fetch instructions can only fetch to temporary registers.");
            return;
        }
        a = (a & ~0x3f000) | ((dest->index & 63) << 12);
        if (dest->relative) {
            if (dest->relative->type != 15) {
                fn_82937A60(self, "Only register aL is allowed for fetch instruction destination register "
                                  "relative addressing.");
                return;
            }
            a |= 0x40000;
        }
        mask = dest->mask;
        b = (b & ~0xfff) | (lbl_82032E0C[mask & 7] & 7) | ((lbl_82032E0C[(mask >> 3) & 7] & 7) << 3) |
            ((lbl_82032E0C[(mask >> 6) & 7] & 7) << 6) | ((lbl_82032E0C[(mask >> 9) & 7] & 7) << 9);
    } else
        b |= 0xfff;
    if (kind != 1) {
        Arg_8293D368 *src = inst->args[0];
        unsigned swizzle;
        if (src->type) {
            fn_82937A60(self, "For a fetch instruction the source must be a temporary register.");
            return;
        }
        if (src->relative) {
            if (src->relative->type != 15) {
                fn_82937A60(
                    self,
                    "Only register aL is allowed for fetch instruction source register relative addressing.");
                return;
            }
            a |= 0x800;
        }
        if (fn_8293B8F8(self, (Operand_8293B8F8 *)src, "source"))
            return;
        a = (a & ~0x7e0) | ((src->index & 63) << 5);
        swizzle = src->swizzle;
        if (a & 31) {
            unsigned op = a & 31;
            a = (a & 0x3ffffff) | (swizzle << 26);
            switch (op) {
            case 24:
                if (((a >> 26) & 3) != ((a >> 28) & 3) || ((a >> 26) & 3) != (a >> 30) ||
                    ((a >> 26) & 3) != ((swizzle >> 6) & 3))
                    fn_82937A60(self, "setTexLOD source swizzle must be a single channel such as \".x\".");
                goto done;
            case 18:
                if (((a >> 28) & 3) != (a >> 30) || ((a >> 28) & 3) != ((swizzle >> 6) & 3))
                    fn_82937A60(self, "getGradients source swizzle must specify at most two channels.");
                break;
            default:
                if (((a >> 24) ^ swizzle) & 0xc0)
                    fn_82937A60(self, "This instruction's source swizzle must specify at most 3 channels.");
                break;
            }
        } else
            a = (a & 0x3fffffff) | (swizzle << 30);
    }
done:
    words[0] = a;
    words[1] = b;
    words[2] = c;
}

/* @@ end fn_8293B978 */

/* @@ begin fn_8293BBD8 */
void fn_8293BBD8(Shader_8293BBD8 *self)
{
    unsigned count, last, i;
    char prefix;
    if (self->flags & 8)
        return;
    count = 0;
    last = 0;
    for (i = 0; i < 16; ++i) {
        if (self->interpolators[i]) {
            ++count;
            last = i;
        }
    }
    if (count && count != last + 1) {
        int pixel = self->stage == 1;
        prefix = pixel ? 'r' : 'o';
        fn_82937A60(self,
                    "Unless config CustomInterpolatorOrder=true interpolators must be declared contiguously "
                    "starting from %c0.",
                    prefix);
        for (i = 0; i < last; ++i) {
            if (!self->interpolators[i])
                fn_82937A60(self, "Missing a declaration for interpolator %c%d.", prefix, i);
        }
    }
}

/* @@ end fn_8293BBD8 */

/* @@ begin fn_8293BCC0 */
extern int fn_828F5688(void *, int);
extern unsigned char fn_829355C0(const char *);
extern int fn_829356D8(void *, void *);
extern const char lbl_8202CFA0[], lbl_82196F18[], lbl_82196F10[], lbl_821CE7D4[], lbl_820320F8[];

int fn_8293BCC0(Shader_8293BBD8 *self)
{
    LexerToken_82939170 *token;
    for (;;) {
        if (self->advance && fn_829356D8(self->input, &self->token) < 0) {
            self->errors = 1;
            self->field38 = 1;
            return -1;
        }
        token = &self->token;
        self->advance = 1;
        if (token->kind != 12) {
            switch ((unsigned char)self->field8) {
            case 0:
                if (token->kind == 9 && fn_829355C0(token->value.name)) {
                    fn_828F5688(self->input, 1);
                    self->field8 = 1;
                }
                break;
            case 1:
                if (token->kind == 1 && !token->value.chars[1] && token->value.chars[0] == '.') {
                    self->field8 = 2;
                    break;
                }
            case 2:
                self->field8 = 0;
                fn_828F5688(self->input, 0);
                break;
            }
        }
        switch (token->kind) {
        case 1:
            if (!token->value.chars[1])
                return token->value.chars[0];
            break;
        case 2:
        case 3:
        case 4:
            return 0x116;
        case 5:
        case 6:
        case 7:
        case 8:
            return 0x117;
        case 9:
            if (!strcmp(token->value.name, lbl_8202CFA0))
                return 0x101;
            if (!strcmp(token->value.name, lbl_82196F18))
                return 0x119;
            if (!strcmp(token->value.name, lbl_82196F10))
                return 0x11a;
            if (!strcmp(token->value.name, lbl_821CE7D4))
                return 0x11b;
            if (!strcmp(token->value.name, lbl_820320F8))
                return fn_82939CE8(self, token);
            return fn_82937AA8(self, token);
        case 12:
            continue;
        case 13:
            return -1;
        }
        return 0x118;
    }
}

/* @@ end fn_8293BCC0 */

/* @@ begin fn_8293BF58 */
extern int fn_82936448();
extern int fn_82936530(void *, int *);
extern void fn_82937A60(void *self, const char *fmt, ...);
extern unsigned __int64 fn_8293B218();

typedef struct {
    const char *name;
    int pixel, vertex;
    unsigned char index, kind;
    unsigned short reserved;
    unsigned range;
} Config_8293BF58;

extern const Config_8293BF58 lbl_8315AB80[];

int fn_8293BF58(Shader_8293BBD8 *self, Instruction_8293D368 *inst)

{
    char cVar1;
    char cVar2;
    unsigned char kind;
    char *key;
    int *piVar5;
    bool found;
    int hr;
    const char *message;
    unsigned int *puVar9;
    char *pcVar10;
    char *pcVar11;
    int iVar12;
    char *pcVar13;
    unsigned int i;
    int *token;
    int failure;
    const Config_8293BF58 *config;
    unsigned int value;
    unsigned int parsed;
    int option;
    char *pixel;
    char *vertex;

    failure = -0x7fffbffb;
    hr = 0;
    if (inst->serialize != 0) {
        fn_82937A60(self, "Config statements cannot be serialized.");
        hr = failure;
    }
    option = (int)((Statement_8293B0B0 *)inst)->options;
    if (option != 0) {
        vertex = "vertex";
        pixel = "pixel";
        do {
            piVar5 = (int *)(option + 8);
            option = *(int *)(option + 0xc);
            iVar12 = *(int *)(*piVar5 + 0xc);
            token = (int *)(iVar12 + 0x10);
            key = *(char **)(*(int *)(*piVar5 + 8) + 0x18);
            if (iVar12 == 0) {
                token = (int *)0x0;
            }
            found = false;
            i = 0;
            config = lbl_8315AB80;
            do {
                if (found)
                    break;
                pcVar11 = key;
                pcVar10 = (char *)config->name;
                do {
                    cVar1 = *pcVar11;
                    cVar2 = *pcVar10;
                    if (cVar1 == '\0')
                        break;
                    pcVar11 = pcVar11 + 1;
                    pcVar10 = pcVar10 + 1;
                } while (cVar1 == cVar2);
                if (cVar1 != cVar2)
                    goto LAB_8293c3c0;
                found = true;
                if (self->pixel == 0) {
                    iVar12 = config->vertex;
                } else {
                    iVar12 = config->pixel;
                }
                if (iVar12 == 0) {
                    pcVar11 = pixel;
                    if (self->pixel == 0) {
                        pcVar11 = vertex;
                    }
                    fn_82937A60(self, "Config %s is not valid in a %s shader", (char *)config->name, pcVar11);
                    hr = failure;
                }
                value = 1u << config->index;
                if ((self->configMask & value) != 0) {
                    fn_82937A60(self, "Config %s has already been set.", config->name);
                    hr = failure;
                }
                self->configMask = self->configMask | value;
                if (self->field12c == 0) {
                    fn_82937A60(self, "config statements must come before non-config statements.");
                    hr = failure;
                }
                value = 0;
                parsed = 0;
                if ((int)hr < 0)
                    goto LAB_8293c3c0;
                kind = config->kind;
                if (kind == 0) {
                    if ((token == (int *)0x0) || (*token != 9)) {
                        fn_82937A60(self, "Config %s expected a symbolic value.", config->name);
                        hr = -0x7fffbffb;
                        goto LAB_8293c230;
                    }
                    puVar9 = (unsigned int *)config->range;
                    pcVar11 = (char *)*puVar9;
                    message = "Config %s unknown value \"%s\".";
                    pcVar13 = (char *)token[2];
                    pcVar10 = pcVar11;
                    if (pcVar11 != (char *)0x0) {
                    LAB_8293c1cc:
                        do {
                            cVar1 = *pcVar13;
                            cVar2 = *pcVar11;
                            if (cVar1 != '\0') {
                                pcVar11 = pcVar11 + 1;
                                pcVar13 = pcVar13 + 1;
                                if (cVar1 == cVar2)
                                    goto LAB_8293c1cc;
                            }
                            pcVar11 = pcVar10;
                            if (cVar1 == cVar2)
                                break;
                            puVar9 = puVar9 + 2;
                            pcVar11 = (char *)*puVar9;
                            pcVar13 = (char *)token[2];
                            pcVar10 = pcVar11;
                        } while (pcVar11 != (char *)0x0);
                        if (pcVar11 != (char *)0x0) {
                            value = (unsigned int)*(unsigned char *)(puVar9 + 1);
                            goto LAB_8293c230;
                        }
                    }
                LAB_8293c15c:
                    fn_82937A60(self, message, config->name);
                    hr = failure;
                    goto LAB_8293c3c0;
                }
                if (kind == 1) {
                    hr = fn_82936530(token, &parsed);
                    value = parsed;
                    if (hr < 0) {
                        fn_82937A60(self, "Config %s expected an boolean value.", config->name);
                        value = parsed;
                        goto LAB_8293c230;
                    }
                } else if (kind < 3) {
                    hr = fn_82936448(token, &parsed, 0, config->range);
                    message = "Config %s expected an integer value between 0 and %d.";
                    value = parsed;
                    if (hr < 0)
                        goto LAB_8293c15c;
                } else {
                LAB_8293c230:
                    if ((int)hr < 0)
                        goto LAB_8293c3c0;
                }
                switch (config->index) {
                case 0:
                    self->resources = self->resources & 0xffffffc0 | value & 0x3f;
                    goto LAB_8293c3c0;
                case 1:
                    value = (value & 0x3f) << 8 | self->resources & 0xffffc0ff;
                    break;
                case 2:
                    value = (value & 1) << 0x10 | self->resources & 0xfffeffff;
                    break;
                case 3:
                    value = (value & 1) << 0x11 | self->resources & 0xfffdffff;
                    break;
                case 4:
                    value = (value & 1) << 0x12 | self->resources & 0xfffbffff;
                    break;
                case 5:
                    value = (value & 1) << 0x13 | self->resources & 0xfff7ffff;
                    break;
                case 6:
                    value = (value & 0xf) << 0x14 | self->resources & 0xff0fffff;
                    break;
                case 7:
                    value = (value & 7) << 0x18 | self->resources & 0xf8ffffff;
                    break;
                case 8:
                    value = (value & 1) << 0x1b | self->resources & 0xf7ffffff;
                    break;
                case 9:
                    value = (value & 7) << 0x1c | self->resources & 0x8fffffff;
                    break;
                case 10:
                    value = value << 0x1f | self->resources & 0x7fffffff;
                    break;
                case 0xb:
                    value = value & 1 | self->field124 & 0xfffffffe;
                    goto code_r0x8293c308;
                case 0xc:
                    value = (value & 1) << 1 | self->field124 & 0xfffffffd;
                    goto code_r0x8293c308;
                case 0xd:
                    ((char *)&self->field124)[2] = (char)value;
                    goto LAB_8293c3c0;
                case 0xe:
                    value = (value & 1) << 0x10 | self->field124 & 0xfffeffff;
                    goto code_r0x8293c308;
                case 0xf:
                    value = (value & 1) << 0x11 | self->field124 & 0xfffdffff;
                    goto code_r0x8293c308;
                case 0x10:
                    value = (value & 1) << 0x12 | self->field124 & 0xfffbffff;
                code_r0x8293c308:
                    self->field124 = value;
                    goto LAB_8293c3c0;
                case 0x11:
                    if (value != 0) {
                        value = self->flags | 8;
                    code_r0x8293c3bc:
                        self->flags = value;
                    }
                    goto LAB_8293c3c0;
                case 0x12:
                    if (value == 0) {
                        value = self->flags | 0x20;
                        goto code_r0x8293c3bc;
                    }
                    goto LAB_8293c3c0;
                case 0x13:
                    if (value == 0) {
                        value = self->flags | 0x10;
                        goto code_r0x8293c3bc;
                    }
                    goto LAB_8293c3c0;
                case 0x14:
                    hr = fn_8293B218((int)self, (unsigned)key);
                    if ((-1 < hr) && (value != 0)) {
                        value = self->flags | 0x40;
                        goto code_r0x8293c3bc;
                    }
                    goto LAB_8293c3c0;
                case 0x15:
                    if (value == 0) {
                        value = self->flags | 0x80;
                        goto code_r0x8293c3bc;
                    }
                default:
                    goto LAB_8293c3c0;
                }
                self->resources = value;
            LAB_8293c3c0:
                i = i + 1;
                config = config + 1;
            } while (i < 0xe);
            if (!found) {
                fn_82937A60(self, "Config unknown option name \"%s\".", key);
                hr = failure;
            }
        } while (option != 0);
    }
    return hr;
}

/* @@ end fn_8293BF58 */

/* @@ begin fn_8293C408 */
extern void fn_82635A30(void *, unsigned);
extern void fn_82635A38(void *, unsigned);
extern void fn_82BD8FD0(void *, int);

unsigned fn_8293C408(Shader_8293BBD8 *self, int begin)
{
    if (!self->configured) {
        self->configured = 1;
        fn_8293BBD8(self);
        fn_82635A30(self->writer, self->flags);
    }
    if (begin) {
        switch (self->phase) {
        case 0:
            self->phase = 1;
            fn_82635A38(self->writer, self->flags & 0xf8);
            if (self->debug)
                fn_82BD8FD0(self->debug, 0);
            break;
        case 2:
            self->phase = 3;
            fn_82635A38(self->writer, (self->flags & 0xf8) | 1);
            if (self->debug)
                fn_82BD8FD0(self->debug, 1);
            break;
        }
    }
    return (unsigned)self->writer;
}

/* @@ end fn_8293C408 */

/* @@ begin fn_8293C4C0 */
extern int fn_82635B30();
extern int fn_82635BB0();
extern int fn_82635C30();
extern int fn_82635D20();
extern int fn_82635DB8();
extern const char *lbl_8315ACF0[];

int fn_8293C4C0(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    unsigned mask = 0, reg, bit, usage, index, mode, semantic, conflict;
    int i;
    Arg_8293D368 *dest;
    int values[4];
    float floats[4];
    bool invalid;
    self->field12c = 0;
    switch (inst->op) {
    case 248: {
        bool temporary;
        unsigned channels;
        if (inst->serialize)
            fn_82937A60(self, "dcl statements cannot be serialized.");
        dest = inst->dest;
        temporary = dest->type == 0;
        mode = (inst->vectorFlags >> 22) & 1;
        usage = inst->semantic & 15;
        index = (inst->semantic >> 16) & 15;
        if (inst->vectorFlags & 0x800000)
            mode = 2;
        channels = dest->mask;
        for (i = 0; i < 4; ++i) {
            switch ((channels >> (3 * i)) & 7) {
            case 1:
                mask |= 1;
                break;
            case 2:
                mask |= 2;
                break;
            case 3:
                mask |= 4;
                break;
            case 4:
                mask |= 8;
                break;
            case 5:
                fn_82937A60(self, "Mask 0 not allowed.");
                return 0x80004005;
            case 6:
                fn_82937A60(self, "Mask 1 not allowed.");
                return 0x80004005;
            case 7:
                fn_82937A60(self, "Mask _ not allowed.");
                break;
            }
        }
        if (!self->stage && temporary) {
            if (usage != 9 && (usage <= 13 || usage > 15)) {
                fn_82937A60(self, "Illegal semantic for vertex shader \"r\" register. Only \"index\" and "
                                  "\"barycentric\" semantics are allowed.");
                return 0x80004005;
            }
            semantic = usage * 16 + index;
            bit = 1u << (semantic & 31);
            if (self->indexSemantics[semantic >> 5] & bit) {
                const char *name = usage == 9 ? "index" : usage == 14 ? "barycentric" : "quadid";
                fn_82937A60(self, "Semantic %s%d has already been declared", name, index);
                return 0x80004005;
            }
            self->indexSemantics[semantic >> 5] |= bit;
            reg = dest->index;
            if (reg >= 2) {
                fn_82937A60(self, "vertex shader index declarations can only apply to registers r0..r1\n");
                return 0x80004005;
            }
            conflict = self->indexMasks[reg] & mask;
            if (conflict) {
                fn_82937A60(self, "This index declaration conflicts with existing declarations for r%d.%s",
                            reg, lbl_8315ACF0[conflict]);
                return 0x80004005;
            }
            self->indexMasks[reg] |= mask;
            fn_82635DB8(fn_8293C408(self, 1), reg, mask, (usage << 4) | index);
        } else {
            char prefix;
            semantic = (mode << 8) | (usage << 4) | index;
            bit = 1u << (semantic & 31);
            if (self->semantics[(semantic >> 5) & 7] & bit) {
                fn_82937A60(self, "This combination of usage and index has already been declared.\n");
                return 0x80004005;
            }
            self->semantics[(semantic >> 5) & 7] |= bit;
            reg = dest->index;
            prefix = self->pixel ? 'r' : 'o';
            if (reg > 15) {
                fn_82937A60(self, "register must be between %c0 and %c15", prefix, prefix);
                return 0x80004005;
            }
            if (usage == 9) {
                fn_82937A60(self,
                            "Usage \"index\" is only allowed for a vertex shader index (\"r\") declaration.");
                return 0x80004005;
            }
            if (usage == 14) {
                fn_82937A60(
                    self,
                    "Usage \"barycentric\" is only allowed for a vertex shader index (\"r\") declaration).");
                return 0x80004005;
            }
            if (dest->type != (self->pixel ? 0 : 6)) {
                fn_82937A60(self, "%s shader declarations must use an \"%c\" register.",
                            self->pixel ? "pixel" : "vertex", prefix);
                return 0x80004005;
            }
            conflict = self->interpolators[reg] & mask;
            if (conflict) {
                fn_82937A60(self, "This declaration conflicts with existing declarations for %d.%s", reg,
                            lbl_8315ACF0[conflict]);
                return 0x80004005;
            }
            self->interpolators[reg] |= mask;
            fn_82635D20(fn_8293C408(self, 1), reg, mask, semantic);
        }
        break;
    }
    case 247: {
        int value;
        if (inst->serialize)
            fn_82937A60(self, "defb statements cannot be serialized.");
        dest = inst->dest;
        if (dest->type != 14) {
            fn_82937A60(self, "Expected dest to be a \"b\" register.");
            break;
        }
        reg = dest->index;
        value = inst->args[0]->index != 0;
        bit = 1u << (reg & 31);
        if (self->boolConstants[reg >> 5] & bit) {
            fn_82937A60(self, "Multiple definitions of the same constant: b%d", reg);
            break;
        }
        self->boolConstants[reg >> 5] |= bit;
        fn_82635B30(fn_8293C408(self, 1), reg, value);
        break;
    }
    case 246:
        if (inst->serialize)
            fn_82937A60(self, "defi statements cannot be serialized.");
        dest = inst->dest;
        if (dest->type != 7) {
            fn_82937A60(self, "Expected dest to be an \"i\" register.");
            break;
        }
        invalid = false;
        for (i = 0; i < 4; ++i) {
            Arg_8293D368 *arg = inst->args[i];
            if (arg->type == 2 || arg->type == 4)
                values[i] = arg->index;
        }
        if (values[0] < 0 || values[0] > 255) {
            fn_82937A60(self, "The first component of an 'i' constant must be in the range 0..255.");
            invalid = true;
        }
        if (values[1] < 0 || values[1] > 255) {
            fn_82937A60(self, "The second component of an 'i' constant must be in the range 0..255.");
            invalid = true;
        }
        if (values[2] < -128 || values[2] > 127) {
            fn_82937A60(self, "The third component of an 'i' constant must be in the range -128..127.");
            invalid = true;
        }
        if (values[3]) {
            fn_82937A60(self, "The fourth component of an 'i' constant must be zero.");
            invalid = true;
        }
        reg = dest->index;
        bit = 1u << (reg & 31);
        if (self->intConstants[reg >> 5] & bit) {
            fn_82937A60(self, "Multiple definitions of the same constant: i%d", reg);
            break;
        }
        if (!invalid) {
            self->intConstants[reg >> 5] |= bit;
            fn_82635BB0(fn_8293C408(self, 1), reg, values);
        }
        break;
    case 245:
        if (inst->serialize)
            fn_82937A60(self, "def statements cannot be serialized.");
        dest = inst->dest;
        if (dest->type != 2) {
            fn_82937A60(self, "Expected dest to be a \"c\" register.");
            break;
        }
        for (i = 0; i < 4; ++i) {
            Arg_8293D368 *arg = inst->args[i];
            int kind = arg->type;
            if (kind == 2 || kind == 4)
                kind = 2;
            else if (kind >= 5 && kind <= 8)
                kind = 5;
            if (kind == 5)
                floats[i] = (float)*(double *)&arg->index;
            else
                fn_82937A60(self, "Floating point number expected.\n");
        }
        reg = dest->index;
        bit = 1u << (reg & 31);
        if (self->floatConstants[reg >> 5] & bit) {
            fn_82937A60(self, "Multiple definitions of the same constant: c%d", reg);
            break;
        }
        self->floatConstants[reg >> 5] |= bit;
        fn_82635C30(fn_8293C408(self, 1), reg, floats);
        break;
    }
    return 0;
}

/* @@ end fn_8293C4C0 */

/* @@ begin fn_8293CBC8 */
extern int fn_82635EE8(unsigned, ALU_8293B260 *);
extern void fn_82635FD0(int, int, int);
extern void fn_82A9F7E0(int, int, int, int, int, int, int);
extern const char lbl_821CE368[];

int fn_8293CBC8(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    ALU_8293B260 alu = {0};
    int pred;
    bool skipVector, skipScalar;
    unsigned writer, index;
    self->field12c = 0;
    alu.temp0 = alu.temp1 = alu.temp2 = 1;
    pred = predicate_8293A7B0(inst);
    if (pred) {
        alu.flags |= 2;
        alu.flags |= (pred > 0);
    }
    skipVector = inst->kind == 3;
    skipScalar = inst->kind == 2;
    if (inst->kind == 2 || inst->kind == 4) {
        switch (inst->op) {
        case 240:
            skipVector = true;
            break;
        case 242:
            inst->op = 2;
            inst->args[1] = inst->args[0];
            break;
        case 244:
            inst->op = 29;
            inst->args[1] = inst->args[0];
            break;
        }
        if (!skipVector) {
            unsigned i, count;
            alu.op = inst->op;
            count = lbl_8315AC98[0x34 + alu.op];
            for (i = 0; i < count; ++i)
                if (inst->args[i])
                    fn_8293B260(self, &alu, i, inst->args[i]);
        }
    }
    if (inst->kind == 3 || inst->kind == 4) {
        unsigned slot = inst->kind == 3 ? 0 : 2;
        unsigned op = inst->scalar;
        bool single = false;
        Arg_8293D368 *src = inst->args[slot];
        switch (op) {
        case 241:
            skipScalar = true;
            break;
        case 243:
            op = 5;
            single = true;
            break;
        case 252:
            op = 23;
            single = true;
            break;
        case 253:
            op = 24;
            single = true;
            break;
        }
        if (single && src->swizzle != (src->swizzle & 3) * 0x55) {
            fn_82937A60(self, "Scalar operations with one input must use a swizzle where the x,y,z, and w "
                              "channels are the same.");
            return 0x80004005;
        }
        alu.word = (alu.word & 0x3ffffff) | (op << 26);
        if (!skipScalar && (inst->kind == 3 || lbl_8315AC98[0x34 + inst->op] < 3)) {
            unsigned count = lbl_8315AC98[op];
            if (count) {
                unsigned sw = src->swizzle;
                if (count == 1) {
                    if (sw != (sw & 3) * 0x55) {
                        fn_82937A60(self, "Scalar operations with one input must use a swizzle where the "
                                          "x,y,z, and w channels are the same.");
                        return 0x80004005;
                    }
                } else {
                    if ((count == 2 && sw != (((sw >> 2) & 3) * 0x54 | (sw & 3))) ||
                        (count == 4 &&
                         (sw != (sw & 3) * 0x55 ||
                          inst->args[slot + 1]->swizzle != (inst->args[slot + 1]->swizzle & 3) * 0x55))) {
                        fn_82937A60(self, "Scalar operations with two inputs must use a swizzle where the y, "
                                          "z, and w channels are the same.");
                        return 0x80004005;
                    }
                    src->swizzle = fn_82936130(inst, slot);
                }
                fn_8293B260(self, &alu, 2, src);
                if (count == 4) {
                    Arg_8293D368 *second;
                    unsigned channel;
                    if (src->type != 2) {
                        fn_82937A60(self, "The first source to an addsc, mulsc, or subsc instruction must be "
                                          "a \"c\" register.");
                        return 0x80004005;
                    }
                    second = inst->args[slot + 1];
                    if (!second || second->type != 0) {
                        fn_82937A60(self, "The second source to an addsc, mulsc, or subsc instruction must "
                                          "be an \"r\" register.");
                        return 0x80004005;
                    }
                    channel = (src->swizzle >> 6) & 3;
                    if (channel == (src->swizzle & 3)) {
                        fn_82937A60(self,
                                    "The two sources to an addsc, mulsc, or subsc instruction must have "
                                    "different swizzles. Both are currently '%c'.",
                                    lbl_821CE368[channel]);
                        return 0x80004005;
                    }
                    if (inst->args[slot]->modifiers != second->modifiers) {
                        fn_82937A60(self, "Both source arguments to an addsc, mulsc, or subsc instruction "
                                          "must have the same \"_abs\" and/or \"-\" modifiers.");
                        return 0x80004005;
                    }
                    alu.sw2 = (alu.sw2 & ~0x3c) | (second->index & 0x3c);
                    alu.temp2 = second->index >> 1;
                    alu.word = (alu.word & ~0x4000000) | ((second->index & 1) << 26);
                }
            }
        }
    }
    if (skipScalar)
        alu.word = (alu.word & 0x3ffffff) | 0xc8000000;
    if (skipVector)
        alu.op = 2;
    fn_8293B3D8(self, (Output_8293B3D8 *)&alu, inst);
    {
        int relative[3] = {0};
        unsigned address = 0, loop = 0, constants = 0, absolute = 0, plain = 0;
        int i;
        for (i = 0; i < 3; ++i) {
            Arg_8293D368 *arg;
            if (inst->kind == 3) {
                if (i != 2)
                    continue;
                arg = inst->args[0];
            } else
                arg = inst->args[i];
            if (arg && arg->type == 2) {
                int indexed = 0;
                if (arg->modifiers == 0xb000000 || arg->modifiers == 0xc000000)
                    ++absolute;
                else
                    ++plain;
                if (arg->relative) {
                    if (arg->relative->type == 15)
                        ++loop;
                    else
                        ++address;
                    indexed = 1;
                }
                relative[constants++] = indexed;
            }
        }
        if (absolute) {
            if (plain)
                fn_82937A60(self, "Inconsistent use of _abs modifiers on constant registers. Either no "
                                  "constant register uses _abs or all constant registers must use _abs");
            else
                alu.word |= 0x80;
        }
        if (loop && address)
            fn_82937A60(self, "Incompatible source constant register relative addressing: c[aL] and c[a0] "
                              "can't be used in the same instruction.");
        if (constants == 3 && relative[1] != relative[2] && relative[1] != -1 && relative[2] != -1)
            fn_82937A60(self, "When three constants are used in one instruction, the second and third "
                              "constant must either both be non-relative, or both be relative.");
        alu.flags = (alu.flags & 3) | ((relative[0] == 1) << 4) | ((address != 0) << 2) |
                    (((relative[1] != -1 ? relative[1] : relative[2] == 1) & 1) << 3);
    }
    writer = fn_8293C408(self, 1);
    index = fn_82635EE8(writer, &alu);
    if (inst->serialize)
        fn_82635FD0(writer, index, 1);
    if (self->emitDebug)
        fn_82A9F7E0(self->debug, 1, index, inst->line, inst->column, -1, 0);
    return 0;
}

/* @@ end fn_8293CBC8 */

/* @@ begin fn_8293D1E0 */
extern int fn_82635E70(unsigned, unsigned *, unsigned);
extern int fn_82635ED0(unsigned, unsigned *, int, unsigned);
extern void fn_82635FD0(int, int, int);
extern int fn_82936610(Instruction_8293D368 *, unsigned *, int *, unsigned *, unsigned char *, void *,
                       void *);
extern void fn_82A9F7E0(int, int, int, int, int, int, int);

int fn_8293D1E0(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    unsigned char flag;
    unsigned value;
    int semantic;
    unsigned words[3];
    unsigned op, writer, index;
    self->field12c = 0;
    flag = 0;
    fn_82936610(inst, words, &semantic, &value, &flag, fn_82937A60, self);
    op = inst->op;
    fn_8293B978(self, words, inst, op);
    if (op == 2) {
        unsigned reg;
        if (inst->args[1]->type != -1003) {
            fn_82937A60(self, "Third argument must be a vertex fetch (vf) constant.");
            return 0x80004005;
        }
        reg = 95 - inst->args[1]->index;
        words[0] = (words[0] & ~0x7f00000) | ((((reg / 3 & ~0x60) | ((reg % 3 & 3) << 5)) & 127) << 20);
    }
    writer = fn_8293C408(self, 1);
    if (!op) {
        const char *error;
        if (semantic == -1) {
            error = "Expected a semantic as the third argument of a vfetch statement.";
        } else if (self->stage == 1) {
            error = "vfetch with semantic is not valid in a pixel shader.";
        } else {
            index = fn_82635ED0(writer, words, semantic, value);
            goto emitted;
        }
        fn_82937A60(self, error);
        return 0;
    }
    index = fn_82635E70(writer, words, value);
emitted:
    if (inst->serialize)
        fn_82635FD0(writer, index, 1);
    if (self->emitDebug)
        fn_82A9F7E0(self->debug, 1, index, inst->line, inst->column, -1, 0);
    return 0;
}

/* @@ end fn_8293D1E0 */

/* @@ begin fn_8293D368 */
extern void fn_82936B10(Instruction_8293D368 *, unsigned *, unsigned char *, void *, void *);
extern int fn_82635E18(unsigned, unsigned *);

int fn_8293D368(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    unsigned char flag;
    unsigned words[3];
    unsigned writer, index;
    self->field12c = 0;
    flag = 0;
    fn_82936B10(inst, words, &flag, fn_82937A60, self);
    fn_8293B978(self, words, inst, 3);
    if ((words[0] & 31) <= 19) {
        if (inst->args[1]->type != -1002) {
            fn_82937A60(self, "Second source argument must be a texture fetch (tf) constant.");
            return 0x80004005;
        }
        words[0] = ((inst->args[1]->index & 31) << 20) | (words[0] & ~0x1f00000);
    }
    writer = fn_8293C408(self, 1);
    index = fn_82635E18(writer, words);
    if (inst->serialize)
        fn_82635FD0(writer, index, 1);
    if (self->emitDebug)
        fn_82A9F7E0(self->debug, 1, index, inst->line, inst->column, -1, 0);
    return 0;
}

/* @@ end fn_8293D368 */

/* @@ begin fn_8293D470 */
extern int fn_82635FE8();
extern int fn_82930318();
extern int fn_82930358();
extern int fn_82937188();
extern unsigned lbl_82031798;

void fn_8293D470(Shader_8293BBD8 *self, Instruction_8293D368 *inst, unsigned arg)
{
    Arg_8293D368 *operand = inst->args[arg];
    Label_8293D470 *label, *use;
    unsigned id, pos;
    if (operand->type != 18) {
        fn_82937A60(self, "Expected argument %d to be a label.", arg);
        return;
    }
    id = operand->index;
    pos = fn_82635FE8(fn_8293C408(self, 1));
    {
        Label_8293D470 *scan = self->labels;
        while (scan && scan->id != id)
            scan = scan->next;
        label = scan;
    }
    if (!label)
        label = (Label_8293D470 *)fn_82937188(self, id, ~0u);
    {
        Label_8293D470 *node;
        node = (Label_8293D470 *)fn_82930318(sizeof(*node));
        if (node) {
            fn_82930358(node);
            node->offset = -1;
            node->id = -1;
            node->vtable = &lbl_82031798;
            use = node;
        } else
            use = 0;
    }
    use->offset = pos;
    use->next = label->uses;
    label->uses = use;
}

/* @@ end fn_8293D470 */

/* @@ begin fn_8293D550 */
extern unsigned *fn_82636118(unsigned, unsigned);

void fn_8293D550(Shader_8293BBD8 *self)
{
    Label_8293D470 *label = self->labels;
    unsigned size = fn_82635FE8(fn_8293C408(self, 1));
    for (; label; label = label->next) {
        unsigned offset = label->offset;
        if (offset == -1)
            fn_82937A60(self, "Label l%d was used but never defined.", label->id);
        else if (offset >= size)
            fn_82937A60(self, "Label l%d is defined at the end of the shader. That's not legal.", label->id);
        else {
            Label_8293D470 *use;
            for (use = label->uses; use; use = use->next) {
                unsigned pos = use->offset;
                unsigned *word = fn_82636118(fn_8293C408(self, 1), pos);
                *word = (*word & ~0x1fff) | (offset & 0x1fff);
            }
        }
    }
    self->labels = 0;
}

/* @@ end fn_8293D550 */

/* @@ begin fn_8293D620 */
extern unsigned fn_826360E8(unsigned);
extern unsigned *fn_82636148(unsigned, unsigned, int *);

void fn_8293D620(Shader_8293BBD8 *self)
{
    unsigned writer = fn_8293C408(self, 1);
    unsigned size = fn_826360E8(writer);
    int highest = 0;
    unsigned mask = 0, count = 0, i, slots;
    for (i = 0; i < size; ++i) {
        int kind;
        unsigned *word = fn_82636148(writer, i, &kind);
        if (!word) {
            fn_82937A60(self, "Out of memory");
            return;
        }
        if (!kind && (*word & 0x8000)) {
            unsigned reg = *word & 63;
            unsigned bit;
            if (self->stage == 1) {
                if (reg >= 4) {
                    if (reg == 61)
                        self->resources |= 0x8000000;
                    continue;
                }
            } else if (reg > 15)
                continue;
            bit = 1 << reg;
            if (!(bit & mask)) {
                ++count;
                mask = bit | mask;
                if (highest < (int)reg)
                    highest = reg;
            }
        }
    }
    slots = count ? highest + 1 : 0;
    if (self->stage == 1)
        self->resources = (self->resources & ~0x70000000) | ((slots & 7) << 28);
    else {
        if (!(self->flags & 8))
            slots = count;
        if (slots)
            --slots;
        self->resources = (self->resources & ~0xf00000) | ((slots & 15) << 20);
    }
}

/* @@ end fn_8293D620 */

/* @@ begin fn_8293D760 */
typedef struct {
    unsigned reserved : 10, predicated : 1, loop : 5, yield : 1, branch : 1, repeat : 1, addressHigh : 1,
        address : 12;
    unsigned upper : 16, opcode : 4, mode : 1, condition : 1, boolean : 8, forward : 1, low : 1;
} Flow_8293D760;

extern unsigned fn_82635F00(unsigned, Flow_8293D760 *);

int fn_8293D760(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    int hr = 0, value;
    Flow_8293D760 flow = {0};
    bool emit = true;
    Arg_8293D368 *predicate, *arg;
    unsigned op, addr;
    int positive;
    void *option;
    self->field12c = 0;
    if (inst->serialize)
        fn_82937A60(self, "Control flow statements cannot be serialized.");
    predicate = inst->predicate;
    op = inst->op;
    positive = predicate && predicate->modifiers != 0xd000000;
    if (predicate && (!op || (op > 2 && op != 8 && (op <= 249 || op > 251))))
        fn_82937A60(self, "You cannot predicate this instruction.");
    flow.opcode = op;
    addr = fn_826360E8(fn_8293C408(self, 1));
    if (op < 32 && ((1u << op) & 0x4014))
        self->field130 = 1;
    switch (op) {
    case 1:
        flow.yield = fn_8293B1B8(self, (Statement_8293B0B0 *)inst);
        flow.address = addr;
        if (predicate) {
            flow.opcode = 5;
            flow.condition = positive;
        }
        break;
    case 2:
        flow.yield = fn_8293B1B8(self, (Statement_8293B0B0 *)inst);
        flow.address = addr;
        if (predicate) {
            flow.opcode = 6;
            flow.condition = positive;
        }
        break;
    case 3:
    case 4:
    case 13:
    case 14:
        flow.yield = fn_8293B1B8(self, (Statement_8293B0B0 *)inst);
        flow.address = addr;
        arg = inst->args[0];
        if (arg->type == 14) {
            flow.boolean = arg->index;
            if (arg->modifiers != 0xd000000)
                flow.condition = 1;
        } else
            fn_82937A60(self, "Expected argument to be a \"b\" register.");
        break;
    case 7:
        arg = inst->args[0];
        if (arg->type != 7)
            fn_82937A60(self, "Expected argument 1 to be an \"i\" register.");
        else
            flow.loop = arg->index;
        fn_8293D470(self, inst, 1);
        option = fn_8293B0B0(self, (Statement_8293B0B0 *)inst, "Repeat", 1);
        if (option) {
            value = 0;
            if (fn_82936530(option, &value) >= 0)
                flow.repeat = value;
            else
                fn_82937A60(self, "Expected boolean value for option \"Repeat\".");
        }
        break;
    case 8:
        arg = inst->args[0];
        if (arg->type != 7)
            fn_82937A60(self, "Expected argument 1 to be an \"i\" register.");
        else
            flow.loop = arg->index;
        fn_8293D470(self, inst, 1);
        if (inst->predicate) {
            flow.predicated = 1;
            if (inst->predicate->modifiers != 0xd000000)
                flow.condition = 1;
        }
        break;
    case 11:
        option = fn_8293B0B0(self, (Statement_8293B0B0 *)inst, "ForwardOnly", 1);
        if (option) {
            value = 0;
            if (fn_82936530(option, &value) >= 0)
                flow.forward = value;
            else
                fn_82937A60(self, "Expected boolean value for option \"ForwardOnly\".");
        }
    case 9:
        arg = inst->args[0];
        if (arg->type == 14) {
            flow.boolean = arg->index;
            flow.condition = arg->modifiers != 0xd000000;
        } else
            fn_82937A60(self, "Expected argument 1 to be a \"b\" register.");
        fn_8293D470(self, inst, 1);
        break;
    case 12:
        hr = fn_8293AC38(self, (unsigned *)&flow, inst);
        break;
    case 30:
        emit = false;
        arg = inst->args[0];
        if (arg->type != 18) {
            fn_82937A60(self, "Label instruction requires a label register.");
            return 0x80004005;
        } else {
            unsigned id = arg->index;
            unsigned pos = fn_82635FE8(fn_8293C408(self, 1));
            Label_8293D470 *label;
            for (label = self->labels; label && label->id != id; label = label->next) {
            }
            if (!label)
                fn_82937188(self, id, pos);
            else if (label->offset != -1) {
                fn_82937A60(self, "Duplicate label l%d", id);
                return 0x80004005;
            } else
                label->offset = pos;
        }
        break;
    case 251:
        flow.opcode = 9;
        if (predicate) {
            flow.branch = 1;
            flow.condition = positive;
        } else
            flow.repeat = 1;
        fn_8293D470(self, inst, 0);
        break;
    case 250:
        flow.opcode = 11;
        if (predicate) {
            flow.branch = 1;
            flow.condition = positive;
        } else
            flow.repeat = 1;
        fn_8293D470(self, inst, 0);
        option = fn_8293B0B0(self, (Statement_8293B0B0 *)inst, "ForwardOnly", 1);
        if (option) {
            value = 0;
            if (fn_82936530(option, &value) >= 0)
                flow.forward = value;
            else
                fn_82937A60(self, "Expected boolean value for option \"ForwardOnly\".");
        }
        break;
    }
    if (hr >= 0 && emit) {
        unsigned index = fn_82635F00(fn_8293C408(self, 1), &flow);
        if (self->emitDebug)
            fn_82A9F7E0(self->debug, 0, index, inst->line, inst->column, -1, 0);
    }
    return hr;
}

/* @@ end fn_8293D760 */

/* @@ begin fn_8293DD48 */

extern void fn_82937A60(void *self, const char *fmt, ...);
extern void fn_82635A70(unsigned a, unsigned b, unsigned c);

int fn_8293DD48(Obj_8293DD48 *o)
{
    if (o->f138 == 0)
        return 0x8007000e;
    fn_8293D620(o);
    if ((o->f60 & 0x80) == 0) {
        if ((o->f128 & 4) != 0)
            fn_82937A60(o, "You must config AutoResource=false in order to config VsResource");
        if ((o->f128 & 8) != 0)
            fn_82937A60(o, "You must config AutoResource=false in order to config PsResource");
        if ((o->f128 & 0x10000) != 0)
            fn_82937A60(o, "You must config AutoResource=false in order to config TxCacheSelect");
    }
    {
        unsigned f = o->f128;
        if ((f & 0x2000) != 0)
            o->f120 = o->f120 | 0x40000;
        if ((f & 0x2000) == 0) {
            if ((f & 0x20) != 0 && (o->f120 & 0x80000) != 0)
                fn_82937A60(o, "You must specify PsParamGenReg if you set PsGenIndex to true.");
            if ((o->f128 & 0x1000) != 0 && (o->f124 & 2) != 0)
                fn_82937A60(o, "You must specify PsParamGenReg if you set PsGenScreenXY to true.");
        }
    }
    if (o->f34 != 0)
        return 0x88760b59;
    {
        unsigned r = fn_8293C408(o, 1);
        fn_82635A70(r, o->f120, o->f124);
    }
    return 0;
}

/* @@ end fn_8293DD48 */

/* @@ begin fn_8293DE90 */
extern void fn_82635A58(void);
extern int fn_82635A90();
extern int fn_82635AB8();
extern int fn_82635F08();
extern int fn_82635FE8();
extern int fn_826361D8();
extern int fn_82636230();
extern int fn_826362C0(unsigned, void *, unsigned, int *);
extern int fn_82637088();
extern int fn_828F9A60();

extern int fn_828FAB00(void *, void *, int, const char *, ...);
extern int fn_82936358();
extern void fn_82937A60(void *self, const char *fmt, ...);
extern int fn_8293DD48();
extern int fn_82A2A288();
extern int fn_82A9A238();
extern int fn_82A9EDA0();
extern int fn_82AA5540();
extern int fn_82AA7460();
extern int fn_82BA02A8();
extern int fn_82D7E470();

extern void fn_829361E8();
extern void fn_82936440();
extern void fn_82A9EE10();
extern void fn_82AA0550();

typedef struct Buffer_8293DE90 Buffer_8293DE90;

struct Buffer_8293DE90 {
    struct {
        void *unknown[2];
        unsigned (*release)(Buffer_8293DE90 *);
        void *(*data)(Buffer_8293DE90 *);
        unsigned (*size)(Buffer_8293DE90 *);
    } *vtable;
};

typedef struct {
    void *log;
    void *location;
    unsigned short length;
    int failed;
    unsigned short text[256];
} Validation_8293DE90;

static __forceinline void report_8293DE90(Validation_8293DE90 *state, const char *msg)
{
    if (state->failed)
        fn_828FA8D8(state->log, state->location, 0x1bbd, "%s", msg);
    else
        fn_828FAB00(state->log, state->location, 0x1bbe, "%s", msg);
}

int fn_8293DE90(Shader_8293BBD8 *self, Buffer_8293DE90 **out, unsigned *info)
{
    Buffer_8293DE90 *buffer;
    int warning, written;
    unsigned debugId[4];
    Validation_8293DE90 validation;
    unsigned short path[260];
    void *debug;
    unsigned writer;
    int hr = fn_8293DD48(self);
    if (hr < 0)
        return hr;
    if (self->flags & 0x40) {
        if (!self->zpass) {
            fn_82937A60(self,
                        "Expected a zpass statement because of an earlier config AutoZ=true statement.");
            return 0x88760b59;
        }
        fn_8293C408(self, 1);
        fn_82635A58();
    }
    debug = self->debug;
    if (debug) {
        unsigned value = fn_82BA02A8(debug);
        fn_82635AB8(fn_8293C408(self, 1), value);
    }
    fn_826361D8(fn_8293C408(self, 1));
    if (self->emitDebug) {
        int count = fn_82635FE8(fn_8293C408(self, 1));
        unsigned half = (unsigned)(count + 1) >> 1;
        fn_82A9A238(self->debug, half);
    }
    if (self->emitDebug) {
        if (info[2]) {
            fn_82A2A288(65001, 0, info[2], -1, path, 260);
            writer = fn_8293C408(self, 1);
            fn_82635F08(writer, info[1], info[2]);
        }
        fn_82A9EDA0(self->debug, debugId);
        fn_82635A90(fn_8293C408(self, 1), debugId);
    }
    hr = fn_828F9A60(fn_82636230(fn_8293C408(self, 1)), &buffer);
    if (hr < 0)
        return hr;
    written = 0;
    writer = fn_8293C408(self, 1);
    {
        unsigned size = buffer->vtable->size(buffer);
        void *data = buffer->vtable->data(buffer);
        hr = fn_826362C0(writer, data, size, &written);
    }
    if (hr >= 0) {
        if (debug)
            fn_82637088(buffer->vtable->data(buffer), debug, fn_82A9EE10);
        if (info && (info[0] & 4)) {
            hr = fn_82AA7460(self->field30, buffer, self->field64, out, self, fn_829361E8, info);
            if (!hr) {
                buffer->vtable->release(buffer);
                return 0;
            }
        }
    }
    if (hr == 0x88760b81) {
        fn_82937A60(self, "Pixel shader interpolators must be allocated contiguously from r0 upwards.");
        hr = 0x80004005;
    }
    *out = buffer;
    if (hr >= 0 && !(self->field64 & 2)) {
        unsigned flags = 0;
        warning = 0;
        if (info)
            flags = (info[4] & 127) << 10;
        if (self->field64 & 0x80000)
            flags |= 0x40000;
        hr = fn_82D7E470(buffer->vtable->data(buffer), buffer->vtable->size(buffer), flags, 0, fn_82AA0550,
                         &warning);
        if (hr < 0 || warning) {
            validation.log = self->diagnostics;
            validation.location = (char *)self + 0x10;
            validation.length = 0;
            validation.failed = hr < 0;
            if (hr < 0) {
                report_8293DE90(&validation, "Validation failed. Validator output follows:");
            } else {
                report_8293DE90(&validation, "Validation succeeded. Validator warnings follow:");
            }
            fn_82D7E470(buffer->vtable->data(buffer), buffer->vtable->size(buffer), flags, 0, fn_82936440,
                        &validation);
            if (validation.length)
                fn_82936358(&validation);
            fn_82AA5540(buffer->vtable->data(buffer), buffer->vtable->size(buffer), 0x44, fn_82936440,
                        &validation, 0, 0);
            if (validation.length)
                fn_82936358(&validation);
        }
    }
    return hr;
}

/* @@ end fn_8293DE90 */

/* @@ begin fn_8293E2D0 */
extern void fn_82635A58(void);

extern void fn_829370D8(Sh_8293E2D0 *);
extern void fn_82937A60(Sh_8293E2D0 *, const char *, ...);

extern int fn_8293DD48();
extern void fn_82F54250(int, unsigned);

int fn_8293E2D0(Sh_8293E2D0 *s, Dc_8293E2D0 *d)
{
    int hr = 0;
    int n;
    unsigned half;
    int h;

    if (d->f50 != 0) {
        fn_82937A60(s, "ZPass statements cannot be serialized.");
        hr = 0x80004005;
    }
    if ((s->flags & 0x40) == 0) {
        fn_82937A60(s, "A zpass statement is only valid after a config AutoZ=true statement.");
        hr = 0x80004005;
    }
    if (s->f134 != 0) {
        fn_82937A60(s, "Only one zpass statement is allowed in a shader.");
        hr = 0x80004005;
    }
    if (s->f48 != 0) {
        fn_82937A60(s, "The zpass statement is not allowed in an inline microcode shader.");
        hr = 0x80004005;
    }
    if (hr >= 0) {
        fn_8293D550(s);
        s->f134 = 1;
        fn_8293DD48(s);
        fn_8293C408(s, 1);
        fn_82635A58();
        fn_8293C408(s, 1);
        n = fn_82635FE8();
        half = (unsigned)(n + 1) >> 1;
        if (s->f13c != 0) {
            fn_82F54250(s->f13c, half);
        }
        s->f58 = s->f58 + 1;
        fn_829370D8(s);
    }
    return hr;
}

/* @@ end fn_8293E2D0 */

/* @@ begin fn_8293E3E8 */
int fn_8293E3E8(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    int result = 0;
    if (self->inlineCode) {
        switch (inst->kind) {
        case 6:
            fn_82937A60(self, "Config statements are not allowed in inline microcode.");
            result = 0x80004005;
            break;
        case 7:
            if (inst->op != 0xf8)
                fn_82937A60(self, "def statements are not allowed in inline microcode.");
            else
                fn_82937A60(self, "dcl statements are not allowed in inline microcode.");
            result = 0x80004005;
            break;
        case 8:
            fn_82937A60(self, "Zpass statements are not allowed in inline microcode.");
            result = 0x80004005;
            break;
        }
    } else {
        switch (inst->kind) {
        case 2:
        case 3:
        case 4:
            result = fn_8293CBC8(self, inst);
            break;
        case 5:
            result = fn_8293D760(self, inst);
            break;
        case 8:
            result = fn_8293E2D0(self, inst);
            break;
        case 6:
            result = fn_8293BF58(self, inst);
            break;
        case 1:
            result = fn_8293D1E0(self, inst);
            break;
        case 0:
            result = fn_8293D368(self, inst);
            break;
        case 7:
            result = fn_8293C4C0(self, inst);
            break;
        }
    }
    return result;
}

/* @@ end fn_8293E3E8 */

/* @@ begin fn_8293E4E8 */
extern int fn_82635CC8();
extern int fn_828FA8D8(void *, void *, int, const char *, ...);
extern int fn_82930318();
extern int fn_82930478();
extern int fn_829304E0();
extern int fn_82930940();
extern int fn_82935720();
extern int fn_82935BA0();
extern int fn_82935E28();
extern int fn_82936020();
extern void fn_82937A60(void *self, const char *fmt, ...);

extern int fn_8293A7B0();
extern void fn_8293BBD8();

extern int fn_829B3208();
extern int fn_829B32E8();
extern int fn_829B3508();

typedef union {
    float value;
    unsigned bits;
} Float_8293E4E8;

void fn_8293E4E8(unsigned int *self, unsigned int rule, unsigned int count)

{
    unsigned node;
    unsigned int uVar3;
    unsigned result;
    unsigned memory;
    int iVar5;
    unsigned errorCode;
    const char *text;
    unsigned int i;
    unsigned *args;
    unsigned *slot;
    unsigned first;
    int iVar12;
    double literal;
    Float_8293E4E8 number;
    unsigned resolved[2];
    unsigned __int64 uStack_88;
    unsigned values[16];

    if (self[0xe] != 0) {
        return;
    }
    if (count != 0) {
        slot = values + count;
        i = count;
        do {
            iVar5 = self[0xc];
            i = i - 1;
            slot = slot + -1;
            if (iVar5 == 0) {
                fn_828FA8D8(*self, self + 4, 0, "internal error: stack underflow");
                self[0xd] = 1;
                return;
            }
            result = *(unsigned *)(iVar5 + 8);
            self[0xc] = *(unsigned int *)(iVar5 + 0xc);
            *slot = result;
            *(unsigned int *)(iVar5 + 8) = 0;
            *(unsigned int *)(iVar5 + 0xc) = 0;
        } while (i != 0);
    }
    result = 0;
    first = count ? values[0] : 0;
    switch (rule) {
    case 0:
    case 7:
        goto code_r0x8293e6a4;
    case 1:
    case 2:
    case 4:
    case 5:
    case 0xb:
    case 0xd:
    case 0x2e:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x34:
    case 0x38:
    case 0x3e:
    case 0x44:
    case 0x45:
    case 0x4a:
    case 0x4b:
        result = first;
        break;
    case 3:
        result = (unsigned)fn_82930478(values[1], values[0]);
        break;
    case 6:
        result = first;
        if (self[0x20] != 0) {
            if (self[0x12] == 0) {
                if (self[0x15] == 0) {
                    self[0x15] = 1;
                    fn_8293BBD8(self);
                    fn_82635A30(self[0x4e], self[0x18]);
                }
                {
                    Buffer_8293DE90 *table = (Buffer_8293DE90 *)self[0x20];
                    unsigned writer = self[0x4e], size = table->vtable->size(table);
                    table = (Buffer_8293DE90 *)self[0x20];
                    fn_82635CC8(writer, table->vtable->data(table), size);
                }
            } else {
                fn_82937A60(self, "defconst statements are not allowed in inline assembly.");
            }
            if ((int *)self[0x20] != (int *)0x0) {
                Buffer_8293DE90 *table = (Buffer_8293DE90 *)self[0x20];
                table->vtable->release(table);
                self[0x20] = 0;
            }
        }
        break;
    case 8:
        if (self[0x47] == 0) {
            self[0x47] = *(unsigned int *)((int)values[0] + 0x18);
        }
        goto code_r0x8293e6a4;
    case 9:
        goto code_r0x8293e6b0;
    case 10:
        *(unsigned int *)((int)values[0] + 0x50) = 1;
    code_r0x8293e6b0:
        fn_8293E3E8(self, values[0]);
        result = first;
        break;
    case 0xc:
        result = (unsigned)fn_8293A7B0(self, values[0], values[1]);
        break;
    case 0xe:
        *(unsigned *)((int)values[1] + 0x5c) = values[0];
        result = values[1];
        break;
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x1f:
    case 0x21:
    case 0x23:
        values[0] = 0;
        if (1 < count) {
            fn_829B32E8(first, values[1]);
            values[1] = 0;
        }
        result = first;
        if (2 < count) {
            iVar5 = count - 2;
            slot = values + 1;
            args = (unsigned *)((int)first + 0x5c);
            do {
                result = slot[1];
                slot = slot + 1;
                *slot = 0;
                args = args + 1;
                *args = result;
                iVar5 = iVar5 + -1;
                result = first;
            } while (iVar5 != 0);
        }
        break;
    case 0x18:
    case 0x19:
    case 0x27:
        values[0] = 0;
        result = first;
        if (1 < count) {
            iVar5 = count - 1;
            slot = values;
            args = (unsigned *)((int)first + 0x5c);
            do {
                result = slot[1];
                slot = slot + 1;
                *slot = 0;
                args = args + 1;
                *args = result;
                iVar5 = iVar5 + -1;
                result = first;
            } while (iVar5 != 0);
        }
        break;
    case 0x1a:
    case 0x24:
        *(unsigned *)((int)values[0] + 0x70) = values[1];
        result = first;
        break;
    case 0x1b:
        *(unsigned *)((int)values[0] + 0x54) = values[1];
        result = first;
        break;
    case 0x1c:
    case 0x25:
        *(unsigned *)((int)values[0] + 0x60) = values[1];
        result = first;
        break;
    case 0x1d:
        *(unsigned *)((int)values[0] + 0x54) = values[1];
        goto code_r0x8293e7b0;
    case 0x1e:
    case 0x26:
        *(unsigned *)((int)values[0] + 0x60) = values[1];
        goto code_r0x8293e7b0;
    case 0x20:
    case 0x22:
        values[0] = 0;
        if (1 < count) {
            fn_829B32E8(first, values[1]);
            values[1] = 0;
        }
        i = 2;
        if (2 < count - 1) {
            slot = values + 1;
            args = (unsigned *)((int)first + 0x5c);
            do {
                result = slot[1];
                i = i + 1;
                slot = slot + 1;
                *slot = 0;
                args = args + 1;
                *args = result;
            } while (i < count - 1);
        }
        *(unsigned *)(first + 0x70) = values[count - 1];
        values[count - 1] = 0;
        result = first;
        break;
    code_r0x8293e7b0:
        *(unsigned *)((int)first + 0x70) = values[2];
        result = first;
        break;
    case 0x28:
        *(unsigned *)((int)values[0] + 0x60) = values[1];
        *(unsigned *)((int)values[0] + 100) = values[2];
        *(unsigned *)((int)values[0] + 0x70) = values[3];
        result = first;
        break;
    case 0x29:
        result = 0;
        while (node = first, node != 0) {
            first = *(unsigned *)((int)node + 0xc);
            *(unsigned *)((int)node + 0xc) = result;
            result = node;
        }
        break;
    case 0x2a:
        memory = fn_82930318(0x14);
        if (memory != 0) {
            first = values[0];
            result = 0;
        code_r0x8293e898:
            text = "Options";
        code_r0x8293e8a0:
            result = (unsigned)fn_829304E0(memory, first, result, text);
            break;
        }
        goto code_r0x8293e6a4;
    case 0x2b:
        memory = fn_82930318(0x14);
        first = values[1];
        result = values[0];
        if (memory != 0)
            goto code_r0x8293e898;
        goto code_r0x8293e6a4;
    case 0x2c:
        if ((self[0x12] != 0) && (*(int *)((int)values[0] + 4) == 3)) {
            iVar12 = (int)values[0] + 0x10;
            iVar5 = fn_82935720(iVar12, &uStack_88, resolved);
            if ((iVar5 == 0) &&
                (iVar5 = (*(int (**)())self[0x14])(self[0x13], iVar12, 0, resolved), iVar5 == 0)) {
                first = resolved[0];
            }
        }
        memory = fn_82930318(0x14);
        if (memory != 0) {
            result = 0;
            text = "Option";
            goto code_r0x8293e8a0;
        }
        goto code_r0x8293e6a4;
    case 0x2d:
        memory = fn_82930318(0x14);
        if (memory != 0) {
            text = "Option";
            result = values[1];
            first = values[0];
            goto code_r0x8293e8a0;
        }
    code_r0x8293e6a4:
        result = 0;
        break;
    case 0x2f:
        result = first;
        if (((self[0x12] != 0) && (*(int *)((int)values[0] + 4) == 3)) &&
            (iVar5 = (*(int (**)())self[0x14])(self[0x13], (int)values[0] + 0x10, 0, resolved), iVar5 == 0)) {
            result = resolved[0];
        }
        break;
    case 0x33:
        if (*(int *)((int)values[0] + 0x1c) == 0) {
            uVar3 = fn_82935E28(self, (int)values[1] + 0x10);
            *(unsigned int *)((int)first + 0x20) = uVar3;
            result = first;
        } else {
            fn_828FA8D8(*self, self + 4, 0x7e6, "scalar registers cannot be masked");
            self[0xd] = 1;
            *(unsigned int *)((int)first + 0x20) = 0x8d1;
            result = first;
        }
        break;
    case 0x35:
        if (*(int *)((int)values[0] + 0x14) == 0) {
            uVar3 = 0xd000000;
            result = values[0];
            goto code_r0x8293ea2c;
        }
        errorCode = 0x7e2;
        text = "not cannot be used with other modifiers";
        result = values[0];
        goto code_r0x8293eb64;
    case 0x36:
        if (*(int *)((int)values[0] + 0x14) == 0) {
            uVar3 = 0x1000000;
            result = values[0];
        } else {
            result = first;
            if (*(int *)((int)values[0] + 0x14) != 0xb000000)
                break;
            uVar3 = 0xc000000;
            result = values[0];
        }
    code_r0x8293ea2c:
        *(unsigned int *)((int)result + 0x14) = uVar3;
        break;
    case 0x37:
        if (*(int *)((int)values[0] + 0x18) == 1) {
            if (*(int *)((int)values[1] + 0x14) == 0) {
                uVar3 = 0x6000000;
                result = values[1];
                goto code_r0x8293ea2c;
            }
            errorCode = 0x7dc;
            text = "complement cannot be used with other modifiers";
            result = values[1];
        } else {
            errorCode = 0x7da;
            text = "invalid complement expression";
            result = values[1];
        }
        goto code_r0x8293eb64;
    case 0x39:
        if (*(int *)((int)values[0] + 0x1c) == 0) {
            uVar3 = fn_82936020(self, (int)values[1] + 0x10);
            *(unsigned int *)((int)first + 0x24) = uVar3;
            result = first;
        } else {
            fn_828FA8D8(*self, self + 4, 0x7e6, "scalar registers cannot be swizzled");
            self[0xd] = 1;
            *(unsigned int *)((int)first + 0x24) = 0xe4;
            result = first;
        }
        break;
    case 0x3c:
        first = 0;
        goto code_r0x8293eafc;
    case 0x3d:
        first = values[1];
    code_r0x8293eafc:
        result = (unsigned)fn_8293A1A8(self, (int)values[0] + 0x10, first);
        goto code_r0x8293ed84;
    case 0x3f:
        *(int *)((int)values[0] + 0x18) = *(int *)((int)values[1] + 0x18) + *(int *)((int)values[0] + 0x18);
        if (*(int *)((int)values[0] + 0x28) == 0) {
            *(unsigned int *)((int)values[0] + 0x28) = *(unsigned int *)((int)values[1] + 0x28);
            *(unsigned int *)((int)values[1] + 0x28) = 0;
            result = first;
            break;
        }
        result = first;
        if (*(int *)((int)values[1] + 0x28) == 0)
            break;
        errorCode = 0x7d9;
        text = "only one address register reference allowed in a relative address expression";
        result = values[0];
    code_r0x8293eb64:
        fn_828FA8D8(*self, self + 4, errorCode, text);
        self[0xd] = 1;
        break;
    case 0x40:
        memory = fn_82930318(0x50);
        if (memory == 0)
            goto code_r0x8293ed80;
        uVar3 = 0;
        first = values[0];
    code_r0x8293eb90:
        result = (unsigned)fn_829B3508(memory, self + 4, 0, 0, uVar3, 0, first);
        goto code_r0x8293ed84;
    case 0x41:
        memory = fn_82930318(0x50);
        if (memory != 0) {
            uVar3 = *(unsigned int *)((int)values[0] + 0x18);
            first = 0;
            goto code_r0x8293eb90;
        }
        goto code_r0x8293ed80;
    case 0x42:
        memory = fn_82930318(0x30);
        if (memory == 0) {
            result = 0;
        } else {
            result = (unsigned)fn_82930940(memory, self + 4);
        }
        fn_82935BA0(self, result);
        *(unsigned int *)((int)result + 0x18) = 1;
        goto code_r0x8293ebfc;
    case 0x43:
        memory = fn_82930318(0x30);
        if (memory == 0) {
            result = 0;
        } else {
            result = (unsigned)fn_82930940(memory, self + 4);
        }
        fn_82935BA0(self, result);
        *(unsigned int *)((int)result + 0x18) = 0;
    code_r0x8293ebfc:
        *(unsigned int *)((int)result + 0x10) = 2;
        break;
    case 0x46:
        *(int *)((int)values[0] + 0x18) = -*(int *)((int)values[0] + 0x18);
        result = first;
        break;
    case 0x47:
    case 0x48:
        uStack_88 = (unsigned __int64)*(unsigned int *)((int)values[0] + 0x18);
        *(unsigned int *)((int)values[0] + 0x10) = 5;
        literal = (double)uStack_88;
        goto code_r0x8293ec74;
    case 0x49:
        uStack_88 = (unsigned __int64)*(unsigned int *)((int)values[0] + 0x18);
        *(unsigned int *)((int)values[0] + 0x10) = 5;
        literal = -(double)uStack_88;
    code_r0x8293ec74:
        *(double *)((int)values[0] + 0x18) = literal;
        result = first;
        break;
    case 0x4c:
        number.value = (float)*(double *)(values[0] + 0x18);
        if (!number.bits)
            number.bits = 0x80000000;
        else if (number.bits == 0x80000000)
            number.bits = 0;
        else if ((number.bits & 0x7f800000) == 0x7f800000 && number.bits == 0x7f800000)
            number.bits = 0xff800000;
        else if (number.bits == 0xff800000)
            number.bits = 0x7f800000;
        else if (number.bits != 0xffc00000)
            number.bits ^= 0x80000000;
        *(double *)(values[0] + 0x18) = number.value;
        result = first;
        break;
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
        memory = fn_82930318(0x78);
        if (memory != 0) {
            result = (unsigned)fn_829B3208(memory, self + 4, self[0x1a], self[0x1b], self[0x1c], self[0x1d],
                                           self[0x1e]);
            goto code_r0x8293ed84;
        }
        goto code_r0x8293ed80;
    case 0x60:
    case 0x61:
    case 0x62:
        memory = fn_82930318(0x30);
        if (memory != 0) {
            result = (unsigned)fn_82930940(memory, self + 4);
            goto code_r0x8293ed84;
        }
    code_r0x8293ed80:
        result = 0;
    code_r0x8293ed84:
        fn_82935BA0(self, result);
    }
    if (self[0xe] == 0) {
        memory = fn_82930318(0x14);
        if (memory == 0) {
            iVar5 = 0;
        } else {
            iVar5 = fn_829304E0(memory, result, self[0xc], "Stack");
        }
        if (iVar5 == 0) {
            fn_828FA8D8(*self, self + 4, 0, "internal error: out of memory");
            self[0xe] = 1;
            self[0xd] = 1;
        } else {
            self[0xc] = iVar5;
        }
    }
    return;
}

/* @@ end fn_8293E4E8 */

/* @@ begin fn_8293EE00 */
extern int fn_82937A10(void *, const char *, ...);
extern const char lbl_82029464[];

typedef struct {
    short lhs[100], length[100], reduction[192], go[48], shift[192], reduce[192], jump[48];
    short table[920], check[920];
} Tables_8293EE00;

extern const Tables_8293EE00 lbl_8202F648;

typedef struct {
    int field0, errors, recovering, token;
    short *state;
    unsigned *value;
    unsigned result, lookahead;
    short states[500];
    unsigned values[500];
    Shader_8293BBD8 *owner;
} Parser_8293EE00;

int fn_8293EE00(Parser_8293EE00 *parser)
{
    int state = 0, rule, pos, n, lhs;
    parser->errors = 0;
    parser->recovering = 0;
    parser->token = -1;
    parser->state = parser->states;
    parser->value = parser->values;
    *parser->state = 0;
    for (;;) {
        rule = lbl_8202F648.reduction[state];
        if (rule)
            goto reduce;
        if (parser->token < 0 && (parser->token = fn_8293BCC0(parser->owner)) < 0)
            parser->token = 0;
        pos = lbl_8202F648.shift[state];
        if (pos && (pos += parser->token) >= 0 && pos <= 917 && lbl_8202F648.check[pos] == parser->token) {
            if (parser->state >= parser->states + 499)
                goto overflow;
            state = lbl_8202F648.table[pos];
            *++parser->state = state;
            *++parser->value = parser->lookahead;
            parser->token = -1;
            if (parser->recovering > 0)
                --parser->recovering;
            continue;
        }
        pos = lbl_8202F648.reduce[state];
        if (pos && (pos += parser->token) >= 0 && pos <= 917 && lbl_8202F648.check[pos] == parser->token) {
            rule = lbl_8202F648.table[pos];
            goto reduce;
        }
        if (!parser->recovering) {
            fn_82937A10(parser, lbl_82029464);
            ++parser->errors;
        }
        if (parser->recovering < 3) {
            parser->recovering = 3;
            for (;;) {
                pos = lbl_8202F648.shift[*parser->state];
                if (pos && (pos += 256) >= 0 && pos <= 917 && lbl_8202F648.check[pos] == 256) {
                    if (parser->state >= parser->states + 499)
                        goto overflow;
                    state = lbl_8202F648.table[pos];
                    *++parser->state = state;
                    *++parser->value = parser->lookahead;
                    break;
                }
                if (parser->state <= parser->states)
                    return 1;
                --parser->state;
                --parser->value;
            }
        } else {
            if (!parser->token)
                return 1;
            parser->token = -1;
        }
        continue;
    reduce:
        n = lbl_8202F648.length[rule];
        parser->result = parser->value[1 - n];
        switch (rule) {
        case 1:
            fn_8293E4E8(parser->owner, 0, 0);
            break;
        case 2:
            fn_8293E4E8(parser->owner, 1, 1);
            break;
        case 3:
            fn_8293E4E8(parser->owner, 2, 1);
            break;
        case 4:
            fn_8293E4E8(parser->owner, 3, 2);
            break;
        case 5:
            fn_8293E4E8(parser->owner, 4, 1);
            break;
        case 6:
            fn_8293E4E8(parser->owner, 5, 1);
            break;
        case 7:
            fn_8293E4E8(parser->owner, 6, 1);
            break;
        case 8:
            fn_8293E4E8(parser->owner, 7, 0);
            break;
        case 9:
            fn_8293E4E8(parser->owner, 8, 1);
            break;
        case 10:
            fn_8293E4E8(parser->owner, 9, 1);
            break;
        case 11:
            fn_8293E4E8(parser->owner, 10, 1);
            break;
        case 12:
            fn_8293E4E8(parser->owner, 11, 1);
            break;
        case 13:
            fn_8293E4E8(parser->owner, 12, 2);
            break;
        case 14:
            fn_8293E4E8(parser->owner, 13, 1);
            break;
        case 15:
            fn_8293E4E8(parser->owner, 14, 2);
            break;
        case 16:
            fn_8293E4E8(parser->owner, 15, 1);
            break;
        case 17:
            fn_8293E4E8(parser->owner, 16, 2);
            break;
        case 18:
            fn_8293E4E8(parser->owner, 17, 3);
            break;
        case 19:
            fn_8293E4E8(parser->owner, 18, 4);
            break;
        case 20:
            fn_8293E4E8(parser->owner, 19, 5);
            break;
        case 21:
            fn_8293E4E8(parser->owner, 20, 6);
            break;
        case 22:
            fn_8293E4E8(parser->owner, 21, 6);
            break;
        case 23:
            fn_8293E4E8(parser->owner, 22, 6);
            break;
        case 24:
            fn_8293E4E8(parser->owner, 23, 3);
            break;
        case 25:
            fn_8293E4E8(parser->owner, 24, 2);
            break;
        case 26:
            fn_8293E4E8(parser->owner, 25, 3);
            break;
        case 27:
            fn_8293E4E8(parser->owner, 26, 2);
            break;
        case 28:
            fn_8293E4E8(parser->owner, 27, 2);
            break;
        case 29:
            fn_8293E4E8(parser->owner, 29, 3);
            break;
        case 30:
            fn_8293E4E8(parser->owner, 28, 2);
            break;
        case 31:
            fn_8293E4E8(parser->owner, 30, 3);
            break;
        case 32:
            fn_8293E4E8(parser->owner, 31, 3);
            break;
        case 33:
            fn_8293E4E8(parser->owner, 32, 4);
            break;
        case 34:
            fn_8293E4E8(parser->owner, 33, 4);
            break;
        case 35:
            fn_8293E4E8(parser->owner, 34, 5);
            break;
        case 36:
            fn_8293E4E8(parser->owner, 35, 1);
            break;
        case 37:
            fn_8293E4E8(parser->owner, 36, 2);
            break;
        case 38:
            fn_8293E4E8(parser->owner, 37, 2);
            break;
        case 39:
            fn_8293E4E8(parser->owner, 38, 3);
            break;
        case 40:
            fn_8293E4E8(parser->owner, 39, 3);
            break;
        case 41:
            fn_8293E4E8(parser->owner, 40, 4);
            break;
        case 42:
            fn_8293E4E8(parser->owner, 41, 1);
            break;
        case 43:
            fn_8293E4E8(parser->owner, 42, 1);
            break;
        case 44:
            fn_8293E4E8(parser->owner, 43, 2);
            break;
        case 45:
            fn_8293E4E8(parser->owner, 44, 1);
            break;
        case 46:
            fn_8293E4E8(parser->owner, 45, 2);
            break;
        case 47:
            fn_8293E4E8(parser->owner, 46, 1);
            break;
        case 48:
            fn_8293E4E8(parser->owner, 47, 1);
            break;
        case 49:
            fn_8293E4E8(parser->owner, 48, 1);
            break;
        case 50:
            fn_8293E4E8(parser->owner, 49, 1);
            break;
        case 51:
            fn_8293E4E8(parser->owner, 50, 1);
            break;
        case 52:
            fn_8293E4E8(parser->owner, 51, 2);
            break;
        case 53:
            fn_8293E4E8(parser->owner, 52, 1);
            break;
        case 54:
            fn_8293E4E8(parser->owner, 53, 1);
            break;
        case 55:
            fn_8293E4E8(parser->owner, 54, 1);
            break;
        case 56:
            fn_8293E4E8(parser->owner, 55, 2);
            break;
        case 57:
            fn_8293E4E8(parser->owner, 56, 1);
            break;
        case 58:
            fn_8293E4E8(parser->owner, 57, 2);
            break;
        case 59:
            fn_8293E4E8(parser->owner, 60, 1);
            break;
        case 60:
            fn_8293E4E8(parser->owner, 61, 2);
            break;
        case 61:
            fn_8293E4E8(parser->owner, 62, 1);
            break;
        case 62:
            fn_8293E4E8(parser->owner, 63, 2);
            break;
        case 63:
            fn_8293E4E8(parser->owner, 64, 1);
            break;
        case 64:
            fn_8293E4E8(parser->owner, 65, 1);
            break;
        case 65:
            fn_8293E4E8(parser->owner, 66, 0);
            break;
        case 66:
            fn_8293E4E8(parser->owner, 67, 0);
            break;
        case 67:
            fn_8293E4E8(parser->owner, 68, 1);
            break;
        case 68:
            fn_8293E4E8(parser->owner, 69, 1);
            break;
        case 69:
            fn_8293E4E8(parser->owner, 70, 1);
            break;
        case 70:
            fn_8293E4E8(parser->owner, 71, 1);
            break;
        case 71:
            fn_8293E4E8(parser->owner, 72, 1);
            break;
        case 72:
            fn_8293E4E8(parser->owner, 73, 1);
            break;
        case 73:
            fn_8293E4E8(parser->owner, 74, 1);
            break;
        case 74:
            fn_8293E4E8(parser->owner, 75, 1);
            break;
        case 75:
            fn_8293E4E8(parser->owner, 76, 1);
            break;
        case 76:
            fn_8293E4E8(parser->owner, 77, 0);
            break;
        case 77:
            fn_8293E4E8(parser->owner, 78, 0);
            break;
        case 78:
            fn_8293E4E8(parser->owner, 79, 0);
            break;
        case 79:
            fn_8293E4E8(parser->owner, 80, 0);
            break;
        case 80:
            fn_8293E4E8(parser->owner, 81, 0);
            break;
        case 81:
            fn_8293E4E8(parser->owner, 82, 0);
            break;
        case 82:
            fn_8293E4E8(parser->owner, 83, 0);
            break;
        case 83:
            fn_8293E4E8(parser->owner, 84, 0);
            break;
        case 84:
            fn_8293E4E8(parser->owner, 85, 0);
            break;
        case 85:
            fn_8293E4E8(parser->owner, 87, 0);
            break;
        case 86:
            fn_8293E4E8(parser->owner, 89, 0);
            break;
        case 87:
            fn_8293E4E8(parser->owner, 91, 0);
            break;
        case 88:
            fn_8293E4E8(parser->owner, 86, 0);
            break;
        case 89:
        case 90:
            fn_8293E4E8(parser->owner, 88, 0);
            break;
        case 91:
            fn_8293E4E8(parser->owner, 92, 0);
            break;
        case 92:
            fn_8293E4E8(parser->owner, 93, 0);
            break;
        case 93:
            fn_8293E4E8(parser->owner, 94, 0);
            break;
        case 94:
            fn_8293E4E8(parser->owner, 95, 0);
            break;
        case 95:
            fn_8293E4E8(parser->owner, 96, 0);
            break;
        case 96:
            fn_8293E4E8(parser->owner, 97, 0);
            break;
        case 97:
            fn_8293E4E8(parser->owner, 98, 0);
            break;
        case 98:
            fn_8293E4E8(parser->owner, 99, 0);
            break;
        }
        parser->state -= n;
        state = *parser->state;
        parser->value -= n;
        lhs = lbl_8202F648.lhs[rule];
        if (!state && !lhs) {
            state = 25;
            *++parser->state = 25;
            *++parser->value = parser->result;
            if (parser->token < 0 && (parser->token = fn_8293BCC0(parser->owner)) < 0)
                parser->token = 0;
            if (!parser->token)
                return 0;
            continue;
        }
        pos = lbl_8202F648.jump[lhs];
        if (pos && (pos += state) >= 0 && pos <= 917 && lbl_8202F648.check[pos] == state)
            state = lbl_8202F648.table[pos];
        else
            state = lbl_8202F648.go[lhs];
        if (parser->state >= parser->states + 499)
            goto overflow;
        *++parser->state = state;
        *++parser->value = parser->result;
    }
overflow:
    fn_82937A10(parser, "yacc stack overflow");
    return 1;
}

/* @@ end fn_8293EE00 */

/* @@ begin fn_8293F5D8 */
extern void *fn_82636758(void);
extern int fn_828F5688(void *, int);
extern void fn_82A9A228(void *);
extern void fn_82A9F7D8(void *, int, unsigned);
extern unsigned fn_82897B18(void *);

int fn_8293F5D8(Shader_8293BBD8 *self, char *input, int options, unsigned mode, void *diagnostics,
                unsigned *info)
{
    Parser_8293EE00 parser;
    self->input = input;
    fn_828F5688(input, 0);
    if (!diagnostics)
        diagnostics = input + 0x18;
    self->diagnostics = diagnostics;
    self->field64 = options;
    self->field30 = 0;
    self->labels = 0;
    self->field8 = 0;
    self->errors = 0;
    self->field38 = 0;
    self->field3c = 0;
    self->stage = -1;
    self->configMask = 0;
    self->field12c = 1;
    fn_829370D8(self);
    self->zpass = 0;
    self->hasTable = 0;
    if (mode & 1) {
        self->stage = 1;
        self->pixel = 1;
    } else {
        self->stage = 0;
        self->pixel = 0;
    }
    if (mode & 2)
        self->inlineCode = 1;
    else
        self->inlineCode = 0;
    if (!self->writer) {
        self->writer = fn_82636758();
        if (!self->writer)
            return 0x8007000e;
    }
    self->configured = 0;
    self->phase = 0;
    self->flags = 0;
    if (self->pixel)
        self->flags = 4;
    self->emitDebug = info && (info[0] & 2);
    self->ownsDebug = 0;
    if (self->emitDebug && !self->debug) {
        self->debug = (void *)info[5];
        if (!self->debug)
            self->emitDebug = 0;
        else {
            fn_82A9A228(self->debug);
            self->ownsDebug = 1;
            fn_82A9F7D8(self->debug, 0, self->stage == 1 ? 0xffff03fd : 0xfffe03fd);
        }
    }
    memset(&parser, 0, sizeof(parser));
    parser.owner = self;
    fn_8293EE00(&parser);
    if (!fn_82897B18(self->diagnostics) && !self->field130 && !self->inlineCode)
        fn_82937A60(self, "Shaders must contain at least one exece or cexece instruction.");
    fn_8293D550(self);
    return fn_82897B18(self->diagnostics) ? 0x88760b59 : 0;
}

/* @@ end fn_8293F5D8 */
