#include "xdk/ucode_ir.h"

extern const XdkKonst lbl_820E35F8;
extern const XdkSwizzle lbl_820E3B00;
extern const char lbl_82196F10[]; /* "false" */
extern void fn_82AB15D0(void *obj, const char *fmt, ...);
extern void fn_82BA05E8(XdkIRInst *self, int arg, void *input);
extern void fn_82BC2958(XdkIRInst *self, int arg, void *reg);
extern void *fn_82BB0150(void *table, XdkKonst x);
extern void *fn_82BB0170(void *table, XdkKonst x, XdkKonst y);
extern void *fn_82BB0190(void *table, XdkKonst x, XdkKonst y, XdkKonst z);
extern void *fn_82BB01B0(void *table, XdkKonst x, XdkKonst y,
                         XdkKonst z, XdkKonst w);
extern void *fn_82BB1A80(void *table, XdkKonst x);
extern void *fn_82BB1AA0(void *table, XdkKonst x, XdkKonst y);
extern void *fn_82BB1AC0(void *table, XdkKonst x, XdkKonst y, XdkKonst z);
extern void *fn_82BB1AE0(void *table, XdkKonst x, XdkKonst y,
                         XdkKonst z, XdkKonst w);

#define IRINST_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\irinst.cpp"

static __forceinline unsigned char Equal(const XdkKonst *a, const XdkKonst *b)
{
    return a->by_name == b->by_name && a->value == b->value;
}

static __forceinline unsigned char Less(const XdkKonst *a, const XdkKonst *b)
{
    if (a->by_name != b->by_name)
        return a->by_name < b->by_name;
    return a->value < b->value;
}

void fn_82BC29D0(XdkIRInst *self, XdkCFG *shader, int arg,
                 XdkKonst x, XdkKonst y, XdkKonst z, XdkKonst w)
{
    XdkSwizzle index = lbl_820E3B00;
    const XdkKonst *values[4] = {&x, &y, &z, &w};
    const XdkKonst *unique[4] = {&lbl_820E35F8, &lbl_820E35F8, &lbl_820E35F8, &lbl_820E35F8};
    XdkSwizzle order, output;
    XdkSwizzle inverse;
    int count = 0;
    int i, j;
    void *result;

    for (i = 0; i < 4; i++) {
        for (j = 0; j <= count; j++) {
            if (j == count) {
                unique[count] = values[i];
                index.channel[i] = count++;
                break;
            }
            if (Equal(unique[j], values[i])) {
                index.channel[i] = j;
                break;
            }
        }
    }

    /* Sort the unique keys in descending order and retain the original lane mapping. */
    order = lbl_820E3B00;
    for (i = 0; i < count; i++) {
        for (j = 0; j < count - i - 1; j++) {
            if (Less(unique[j], unique[j + 1])) {
                const XdkKonst *tmp = unique[j + 1];
                unsigned char lane;
                unique[j + 1] = unique[j];
                unique[j] = tmp;
                lane = order.channel[j + 1];
                order.channel[j + 1] = order.channel[j];
                order.channel[j] = lane;
            }
        }
    }

    for (i = 0; i < count; i++)
        inverse.channel[order.channel[i]] = i;
    for (i = 0; i < 4; i++)
        output.channel[i] = inverse.channel[index.channel[i]];

    if (self->ctx->inSsaForm) {
        result = 0;
        switch (count) {
        case 1:
            result = fn_82BB0150(shader->regs, *unique[0]);
            break;
        case 2:
            result = fn_82BB0170(shader->regs, *unique[0], *unique[1]);
            break;
        case 3:
            result = fn_82BB0190(shader->regs, *unique[0], *unique[1], *unique[2]);
            break;
        case 4:
            result = fn_82BB01B0(shader->regs, *unique[0], *unique[1], *unique[2], *unique[3]);
            break;
        default:
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, IRINST_FILE, 0x181);
            break;
        }
        fn_82BA05E8(self, arg, result);
    } else {
        result = 0;
        switch (count) {
        case 1:
            result = fn_82BB1A80(shader->regs, *unique[0]);
            break;
        case 2:
            result = fn_82BB1AA0(shader->regs, *unique[0], *unique[1]);
            break;
        case 3:
            result = fn_82BB1AC0(shader->regs, *unique[0], *unique[1], *unique[2]);
            break;
        case 4:
            result = fn_82BB1AE0(shader->regs, *unique[0], *unique[1], *unique[2], *unique[3]);
            break;
        default:
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, IRINST_FILE, 0x19a);
            break;
        }
        fn_82BC2958(self, arg, result);
    }
    self->swizzle[arg] = output;
}
