/* Texture format conversion: create the pixel converter object for a surface
 * description, by its format with the endian/tiling bits (0x1c0) masked off. */

typedef struct Desc_8292F660 {
    int f00;
    unsigned int format; /* 0x04 */
} Desc_8292F660;

typedef struct Converter_8292F660 Converter_8292F660;

typedef struct ConverterVtbl_8292F660 {
    void (*destroy)(Converter_8292F660 *self, int flags);
    void *slot04;
    void *slot08;
    void (*prepare)(Converter_8292F660 *self);
} ConverterVtbl_8292F660;

struct Converter_8292F660 {
    const ConverterVtbl_8292F660 *vtable; /* 0x00 */
    char pad04[0x14];
    int needsPrepare; /* 0x18 */
    int needsInit;    /* 0x1c */
};

extern const ConverterVtbl_8292F660 lbl_8202EE9C;
extern const ConverterVtbl_8292F660 lbl_8202EEAC;
extern const ConverterVtbl_8292F660 lbl_8202EEBC;
extern const ConverterVtbl_8292F660 lbl_8202EECC;
extern const ConverterVtbl_8292F660 lbl_8202EEDC;
extern const ConverterVtbl_8292F660 lbl_8202EEEC;
extern const ConverterVtbl_8292F660 lbl_8202EEFC;
extern const ConverterVtbl_8292F660 lbl_8202EF0C;
extern const ConverterVtbl_8292F660 lbl_8202EF1C;
extern const ConverterVtbl_8292F660 lbl_8202EF2C;
extern const ConverterVtbl_8292F660 lbl_8202EF3C;
extern const ConverterVtbl_8292F660 lbl_8202EF4C;
extern const ConverterVtbl_8292F660 lbl_8202EF5C;
extern const ConverterVtbl_8292F660 lbl_8202EF6C;
extern const ConverterVtbl_8292F660 lbl_8202EF7C;
extern const ConverterVtbl_8292F660 lbl_8202EF8C;
extern const ConverterVtbl_8292F660 lbl_8202EF9C;
extern const ConverterVtbl_8292F660 lbl_8202EFAC;
extern const ConverterVtbl_8292F660 lbl_8202EFBC;
extern const ConverterVtbl_8292F660 lbl_8202EFCC;
extern const ConverterVtbl_8292F660 lbl_8202EFDC;
extern const ConverterVtbl_8292F660 lbl_8202EFEC;
extern const ConverterVtbl_8292F660 lbl_8202EFFC;
extern const ConverterVtbl_8292F660 lbl_8202F00C;
extern const ConverterVtbl_8292F660 lbl_8202F01C;
extern const ConverterVtbl_8292F660 lbl_8202F02C;
extern const ConverterVtbl_8292F660 lbl_8202F03C;
extern const ConverterVtbl_8292F660 lbl_8202F04C;
extern const ConverterVtbl_8292F660 lbl_8202F05C;
extern const ConverterVtbl_8292F660 lbl_8202F06C;
extern const ConverterVtbl_8292F660 lbl_8202F07C;
extern const ConverterVtbl_8292F660 lbl_8202F08C;
extern const ConverterVtbl_8292F660 lbl_8202F09C;
extern const ConverterVtbl_8292F660 lbl_8202F0AC;
/* Several converter classes have identical vtables that the linker folded into one
 * (lbl_8202F0AC, lbl_8202F09C, lbl_8202F00C); the extra names below are those
 * classes' own vtables, which the alias file maps back to the folded one. */
extern const ConverterVtbl_8292F660 lbl_8202F0AC_2;
extern const ConverterVtbl_8292F660 lbl_8202F0AC_3;
extern const ConverterVtbl_8292F660 lbl_8202F0AC_4;
extern const ConverterVtbl_8292F660 lbl_8202F09C_2;
extern const ConverterVtbl_8292F660 lbl_8202F09C_3;
extern const ConverterVtbl_8292F660 lbl_8202F00C_2;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_82924CD8(Converter_8292F660 *self, Desc_8292F660 *desc, unsigned int bits, unsigned int count);
extern void fn_8292DF98(Converter_8292F660 *self, Desc_8292F660 *desc);
extern void fn_8292E978(Converter_8292F660 *self, Desc_8292F660 *desc);
extern int fn_82925058(Converter_8292F660 *self, Desc_8292F660 *desc);

Converter_8292F660 *fn_8292F660(Desc_8292F660 *desc)
{
    Converter_8292F660 *conv;
    Converter_8292F660 *mem;

    switch ((int)(desc->format & 0xfffffe3f)) {
    case 0x04900002:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 8, 1);
            mem->vtable = &lbl_8202EEFC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x0800000a:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 1);
            mem->vtable = &lbl_8202EF8C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x18280003:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 1);
            mem->vtable = &lbl_8202EEDC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x18280006:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 1);
            mem->vtable = &lbl_8202EE9C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1828000b:
        mem = (Converter_8292F660 *)fn_8265C940(0xb0, 0x24810000);
        if (mem != 0) {
            fn_8292DF98(mem, desc);
            mem->vtable = &lbl_8202F0AC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1828000c:
        mem = (Converter_8292F660 *)fn_8265C940(0xb0, 0x24810000);
        if (mem != 0) {
            fn_8292DF98(mem, desc);
            mem->vtable = &lbl_8202F0AC_2;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1828000f:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 1);
            mem->vtable = &lbl_8202EEEC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x18280036:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 1);
            mem->vtable = &lbl_8202EF5C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a200006:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 1);
            mem->vtable = &lbl_8202EF2C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a20000b:
        mem = (Converter_8292F660 *)fn_8265C940(0xb0, 0x24810000);
        if (mem != 0) {
            fn_8292DF98(mem, desc);
            mem->vtable = &lbl_8202F0AC_3;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a20000c:
        mem = (Converter_8292F660 *)fn_8265C940(0xb0, 0x24810000);
        if (mem != 0) {
            fn_8292DF98(mem, desc);
            mem->vtable = &lbl_8202F0AC_4;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a200012:
        mem = (Converter_8292F660 *)fn_8265C940(0x100, 0x24810000);
        if (mem != 0) {
            fn_8292E978(mem, desc);
            mem->vtable = &lbl_8202F09C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a200013:
        mem = (Converter_8292F660 *)fn_8265C940(0x100, 0x24810000);
        if (mem != 0) {
            fn_8292E978(mem, desc);
            mem->vtable = &lbl_8202F09C_2;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a200014:
        mem = (Converter_8292F660 *)fn_8265C940(0x100, 0x24810000);
        if (mem != 0) {
            fn_8292E978(mem, desc);
            mem->vtable = &lbl_8202F09C_3;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a20001a:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 64, 1);
            mem->vtable = &lbl_8202EF6C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a200036:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 1);
            mem->vtable = &lbl_8202EF1C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a202a36:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 2);
            mem->vtable = &lbl_8202EFEC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a20aa06:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 3);
            mem->vtable = &lbl_8202EFCC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a20aa1a:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 64, 3);
            mem->vtable = &lbl_8202EFFC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a220018:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 1);
            mem->vtable = &lbl_8202F00C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a22aa20:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 64, 4);
            mem->vtable = &lbl_8202F03C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x1a22aa26:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 128, 4);
            mem->vtable = &lbl_8202F06C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x28000002:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 8, 1);
            mem->vtable = &lbl_8202EF7C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x28000018:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 1);
            mem->vtable = &lbl_8202F00C_2;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x28280003:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 1);
            mem->vtable = &lbl_8202EECC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x28280004:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 1);
            mem->vtable = &lbl_8202EEBC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x28280006:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 1);
            mem->vtable = &lbl_8202EEAC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2828000f:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 1);
            mem->vtable = &lbl_8202EF0C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2a200006:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 1);
            mem->vtable = &lbl_8202EF3C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2a200a05:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 2);
            mem->vtable = &lbl_8202EFAC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2a200a06:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 2);
            mem->vtable = &lbl_8202EFBC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2d200019:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 1);
            mem->vtable = &lbl_8202EF4C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2d20aa0a:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 2);
            mem->vtable = &lbl_8202EF9C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2d20aa19:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 2);
            mem->vtable = &lbl_8202EFDC;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2d22aa1f:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 4);
            mem->vtable = &lbl_8202F02C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2d22aa25:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 64, 4);
            mem->vtable = &lbl_8202F05C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2da2aa1e:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 16, 4);
            mem->vtable = &lbl_8202F01C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x2da2aa24:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 4);
            mem->vtable = &lbl_8202F04C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x36314c41:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 32, 1);
            mem->vtable = &lbl_8202F07C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    case 0x36315220:
        mem = (Converter_8292F660 *)fn_8265C940(0x80, 0x24810000);
        if (mem != 0) {
            fn_82924CD8(mem, desc, 48, 1);
            mem->vtable = &lbl_8202F08C;
            conv = mem;
        } else {
            conv = 0;
        }
        break;
    default:
        conv = 0;
        break;
    }
    if (conv == 0) {
        return 0;
    }
    if (conv->needsInit != 0 && fn_82925058(conv, desc) < 0) {
        conv->vtable->destroy(conv, 1);
        return 0;
    }
    if (conv->needsPrepare != 0) {
        conv->vtable->prepare(conv);
    }
    return conv;
}
