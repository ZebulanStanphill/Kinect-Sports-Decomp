#ifndef XDK_RENDER_STATE_H
#define XDK_RENDER_STATE_H

/* Render states are byte offsets. The device's setter table starts at 0x40.
 * The direct dispatch below follows the setter entries in data_831BE878.
 * These callers use constant state offsets. The fallback condition is inferred
 * from the first state with a direct handler. */
typedef struct RenderDevice RenderDevice;
typedef void (*RenderStateSetter)(RenderDevice *, unsigned int);

struct RenderDevice {
    unsigned __int64 dirty[4];
    char pad20[0x40 - 0x20];
    RenderStateSetter setters[0x190 / 4 + 1];
    char pad1D4[0x780 - 0x1d4];
    float vertexConstants[256][4];
    float pixelConstants[256][4];
};

enum {
    RS_SRC_BLEND = 0x48,
    RS_DEST_BLEND = 0x4C,
    RS_BLEND_OP = 0x50,
    RS_ALPHA_BLEND_ENABLE = 0x60
};

extern void fn_826381E0(RenderDevice *, unsigned int);
extern void fn_82638250(RenderDevice *, unsigned int);
extern void fn_82638220(RenderDevice *, unsigned int);
extern void fn_82637AC8(RenderDevice *, unsigned int);
extern void fn_82637A98(RenderDevice *, unsigned int);
extern void fn_82637B30(RenderDevice *, unsigned int);
extern void fn_82637EC0(RenderDevice *, unsigned int);
extern void fn_82637FF0(RenderDevice *, unsigned int);
extern void fn_82637C50(RenderDevice *, unsigned int);
extern void fn_82637CE0(RenderDevice *, unsigned int);
extern void fn_82637BC0(RenderDevice *, unsigned int);
extern void fn_82637DE0(RenderDevice *, unsigned int);
extern void fn_82637E50(RenderDevice *, unsigned int);
extern void fn_82637D70(RenderDevice *, unsigned int);
extern void fn_82637AF8(RenderDevice *, unsigned int);
extern void fn_82637F58(RenderDevice *, unsigned int);
extern void fn_82637FC0(RenderDevice *, unsigned int);
extern void fn_82638288(RenderDevice *, unsigned int);
extern void fn_826382C8(RenderDevice *, unsigned int);
extern void fn_82638330(RenderDevice *, unsigned int);
extern void fn_82638368(RenderDevice *, unsigned int);
extern void fn_826383A0(RenderDevice *, unsigned int);
extern void fn_82638300(RenderDevice *, unsigned int);
extern void fn_826384A0(RenderDevice *, unsigned int);
extern void fn_826384C0(RenderDevice *, unsigned int);
extern void fn_826384E0(RenderDevice *, unsigned int);
extern void fn_82638400(RenderDevice *, unsigned int);
extern void fn_82638438(RenderDevice *, unsigned int);
extern void fn_82638470(RenderDevice *, unsigned int);
extern void fn_826383D0(RenderDevice *, unsigned int);
extern void fn_82638500(RenderDevice *, unsigned int);
extern void fn_82638520(RenderDevice *, unsigned int);
extern void fn_82638540(RenderDevice *, unsigned int);
extern void fn_82638560(RenderDevice *, unsigned int);
extern void fn_826388A0(RenderDevice *, unsigned int);
extern void fn_82638900(RenderDevice *, unsigned int);
extern void fn_82638890(RenderDevice *, unsigned int);
extern void fn_82638958(RenderDevice *, unsigned int);
extern void fn_82638740(RenderDevice *, unsigned int);
extern void fn_82638770(RenderDevice *, unsigned int);
extern void fn_826385B8(RenderDevice *, unsigned int);
extern void fn_826385D0(RenderDevice *, unsigned int);
extern void fn_82638698(RenderDevice *, unsigned int);
extern void fn_82638790(RenderDevice *, unsigned int);
extern void fn_826387D0(RenderDevice *, unsigned int);
extern void fn_82638810(RenderDevice *, unsigned int);
extern void fn_82638850(RenderDevice *, unsigned int);
extern void fn_82639030(RenderDevice *, unsigned int);
extern void fn_82638FC0(RenderDevice *, unsigned int);
extern void fn_82638FF8(RenderDevice *, unsigned int);
extern void fn_826389B0(RenderDevice *, unsigned int);
extern void fn_826389D0(RenderDevice *, unsigned int);
extern void fn_826389F8(RenderDevice *, unsigned int);
extern void fn_82638A20(RenderDevice *, unsigned int);
extern void fn_82638A48(RenderDevice *, unsigned int);
extern void fn_82638A70(RenderDevice *, unsigned int);
extern void fn_82638A98(RenderDevice *, unsigned int);
extern void fn_82638AC0(RenderDevice *, unsigned int);
extern void fn_82638AE0(RenderDevice *, unsigned int);
extern void fn_82638B00(RenderDevice *, unsigned int);
extern void fn_82638B28(RenderDevice *, unsigned int);
extern void fn_82638B50(RenderDevice *, unsigned int);
extern void fn_82638B78(RenderDevice *, unsigned int);
extern void fn_82638BA0(RenderDevice *, unsigned int);
extern void fn_82638BC8(RenderDevice *, unsigned int);
extern void fn_82638BF0(RenderDevice *, unsigned int);
extern void fn_82638D10(RenderDevice *, unsigned int);
extern void fn_82638D60(RenderDevice *, unsigned int);
extern void fn_82638DF8(RenderDevice *, unsigned int);
extern void fn_82638E90(RenderDevice *, unsigned int);
extern void fn_82638F28(RenderDevice *, unsigned int);
extern void fn_82639068(RenderDevice *, unsigned int);
extern void fn_826390A0(RenderDevice *, unsigned int);
extern void fn_826390D0(RenderDevice *, unsigned int);
extern void fn_826390F8(RenderDevice *, unsigned int);
extern void fn_82639128(RenderDevice *, unsigned int);
extern void fn_82639150(RenderDevice *, unsigned int);
extern void fn_82639180(RenderDevice *, unsigned int);
extern void fn_826391B0(RenderDevice *, unsigned int);
extern void fn_826391D8(RenderDevice *, unsigned int);
extern void fn_826392A0(RenderDevice *, unsigned int);
extern void fn_826392D0(RenderDevice *, unsigned int);
extern void fn_82639300(RenderDevice *, unsigned int);
extern void fn_82639330(RenderDevice *, unsigned int);
extern void fn_82639350(RenderDevice *, unsigned int);
extern void fn_82639360(RenderDevice *, unsigned int);
extern void fn_82639208(RenderDevice *, unsigned int);
extern void fn_82639238(RenderDevice *, unsigned int);
extern void fn_82638100(RenderDevice *, unsigned int);
extern void fn_82638138(RenderDevice *, unsigned int);
extern void fn_826381B0(RenderDevice *, unsigned int);

static __forceinline void SetRenderState(RenderDevice *device, int state, unsigned int value)
{
    if (state < 0x28) {
        (*(RenderStateSetter *)((char *)&device->setters + state))(device, value);
    } else {
        switch (state) {
        case 0x28: fn_826381E0(device, value); break;
        case 0x2c: fn_82638250(device, value); break;
        case 0x30: fn_82638220(device, value); break;
        case 0x34: fn_82637AC8(device, value); break;
        case 0x38: fn_82637A98(device, value); break;
        case 0x3c: fn_82637B30(device, value); break;
        case 0x40: fn_82637EC0(device, value); break;
        case 0x44: fn_82637FF0(device, value); break;
        case RS_SRC_BLEND: fn_82637C50(device, value); break;
        case RS_DEST_BLEND: fn_82637CE0(device, value); break;
        case RS_BLEND_OP: fn_82637BC0(device, value); break;
        case 0x54: fn_82637DE0(device, value); break;
        case 0x58: fn_82637E50(device, value); break;
        case 0x5c: fn_82637D70(device, value); break;
        case RS_ALPHA_BLEND_ENABLE: fn_82637AF8(device, value); break;
        case 0x64: fn_82637F58(device, value); break;
        case 0x68: fn_82637FC0(device, value); break;
        case 0x6c: fn_82638288(device, value); break;
        case 0x70: fn_826382C8(device, value); break;
        case 0x74: fn_82638330(device, value); break;
        case 0x78: fn_82638368(device, value); break;
        case 0x7c: fn_826383A0(device, value); break;
        case 0x80: fn_82638300(device, value); break;
        case 0x84: fn_826384A0(device, value); break;
        case 0x88: fn_826384C0(device, value); break;
        case 0x8c: fn_826384E0(device, value); break;
        case 0x90: fn_82638400(device, value); break;
        case 0x94: fn_82638438(device, value); break;
        case 0x98: fn_82638470(device, value); break;
        case 0x9c: fn_826383D0(device, value); break;
        case 0xa0: fn_82638500(device, value); break;
        case 0xa4: fn_82638520(device, value); break;
        case 0xa8: fn_82638540(device, value); break;
        case 0xac: fn_82638560(device, value); break;
        case 0xb0: fn_826388A0(device, value); break;
        case 0xb4: fn_82638900(device, value); break;
        case 0xb8: fn_82638890(device, value); break;
        case 0xbc: fn_82638958(device, value); break;
        case 0xc0: fn_82638740(device, value); break;
        case 0xc4: fn_82638770(device, value); break;
        case 0xc8: fn_826385B8(device, value); break;
        case 0xcc: fn_826385D0(device, value); break;
        case 0xd0: fn_82638698(device, value); break;
        case 0xd4: fn_82638790(device, value); break;
        case 0xd8: fn_826387D0(device, value); break;
        case 0xdc: fn_82638810(device, value); break;
        case 0xe0: fn_82638850(device, value); break;
        case 0xe4: fn_82639030(device, value); break;
        case 0xe8: fn_82638FC0(device, value); break;
        case 0xec: fn_82638FF8(device, value); break;
        case 0xf0: fn_826389B0(device, value); break;
        case 0xf4: fn_826389D0(device, value); break;
        case 0xf8: fn_826389F8(device, value); break;
        case 0xfc: fn_82638A20(device, value); break;
        case 0x100: fn_82638A48(device, value); break;
        case 0x104: fn_82638A70(device, value); break;
        case 0x108: fn_82638A98(device, value); break;
        case 0x10c: fn_82638AC0(device, value); break;
        case 0x110: fn_82638AE0(device, value); break;
        case 0x114: fn_82638B00(device, value); break;
        case 0x118: fn_82638B28(device, value); break;
        case 0x11c: fn_82638B50(device, value); break;
        case 0x120: fn_82638B78(device, value); break;
        case 0x124: fn_82638BA0(device, value); break;
        case 0x128: fn_82638BC8(device, value); break;
        case 0x12c: fn_82638BF0(device, value); break;
        case 0x130: fn_82638D10(device, value); break;
        case 0x134: fn_82638D60(device, value); break;
        case 0x138: fn_82638DF8(device, value); break;
        case 0x13c: fn_82638E90(device, value); break;
        case 0x140: fn_82638F28(device, value); break;
        case 0x144: fn_82639068(device, value); break;
        case 0x148: fn_826390A0(device, value); break;
        case 0x14c: fn_826390D0(device, value); break;
        case 0x150: fn_826390F8(device, value); break;
        case 0x154: fn_82639128(device, value); break;
        case 0x158: fn_82639150(device, value); break;
        case 0x15c: fn_82639180(device, value); break;
        case 0x160: fn_826391B0(device, value); break;
        case 0x164: fn_826391D8(device, value); break;
        case 0x168: fn_826392A0(device, value); break;
        case 0x16c: fn_826392D0(device, value); break;
        case 0x170: fn_82639300(device, value); break;
        case 0x174: fn_82639330(device, value); break;
        case 0x178: fn_82639350(device, value); break;
        case 0x17c: fn_82639360(device, value); break;
        case 0x180: fn_82639208(device, value); break;
        case 0x184: fn_82639238(device, value); break;
        case 0x188: fn_82638100(device, value); break;
        case 0x18c: fn_82638138(device, value); break;
        case 0x190: fn_826381B0(device, value); break;
        }
    }
}

#endif
