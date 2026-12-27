#include "xdk/ucode_ssm.h"

/* Initialize the six render-state buffers of a compiled program. The second word
 * encodes the number of eight-dword blocks minus one. */
extern void fn_82AB15D0(int level, const char *fmt, ...);

#define CP_FILE                                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"                       \
    "statecompiler\\cp_compiler.cpp"

typedef union CpWord {
    unsigned int word;

    struct {
        unsigned int : 6, format : 10, : 4, base : 12;
    } color;

    struct {
        unsigned int : 15, format : 1, : 4, base : 12;
    } depth;

    struct {
        unsigned int : 11, y : 9, : 3, x : 9;
    } coord;
} CpWord;

#define CP_SET_SIZE(n, length, line)                                                                         \
    do {                                                                                                     \
        pCP->rs[n]->size = (length);                                                                         \
        if (pCP->rs[n]->size / 8 >= 16)                                                                      \
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "(pCP->rs[" #n "]->dwDataSizeInDwords / 8) < 16", \
                        CP_FILE, line);                                                                      \
        pCP->rs[n]->blockCount = ((pCP->rs[n]->size - 1) / 8) & 0xf;                                         \
    } while (0)

void fn_82B7DE00(XdkSsmCompiledProgram *pCP)
{
    CpWord *rs0 = (CpWord *)pCP->rs[0]->words;
    CpWord *rs4 = (CpWord *)pCP->rs[4]->words;
    XdkSsmRenderState *rs1 = pCP->rs[1];
    XdkSsmRenderState *rs2 = pCP->rs[2];

    CP_SET_SIZE(0, 0x10, 0x1ea);
    rs0[15].word = 0x20002000;
    rs0[0].word = 0x20;
    rs0[14].word = 0;
    rs0[3].color.base = 0;
    rs0[3].color.format = 6;
    rs0[2].depth.base = 0;
    rs0[2].depth.format = 0;
    rs0[1].color.base = 0;
    rs0[1].color.format = 6;
    rs0[4].color.base = 0;
    rs0[4].color.format = 6;
    rs0[5].color.base = 0;
    rs0[5].color.format = 6;

    CP_SET_SIZE(1, 5, 0x204);
    rs1->words[0] = 0x10010104;
    rs1->words[2] = 0xffff;

    CP_SET_SIZE(2, 0xc, 0x216);
    rs2->words[1] = 0x40004;
    rs2->words[9] = 0x40004;
    rs2->words[10] = 0x40004;
    rs2->words[11] = 0x40004;
    rs2->words[3] = 0x40004;
    rs2->words[8] = 4;
    rs2->words[0] = 0;
    rs2->words[4] = 0x10000;
    rs2->words[2] = 7;
    rs2->words[5] &= 0xfe7fffff;

    CP_SET_SIZE(3, 0x14, 0x232);

    CP_SET_SIZE(4, 0x26, 0x23a);
    rs4[18].word = 0xffffffff;
    rs4[23].word = 0x10;
    rs4[8].coord.x = 0;
    rs4[7].coord.x = 0x100;
    rs4[8].coord.y = 0xff;
    rs4[7].coord.y = 0xff;
    rs4[22].word = 0xe;
    rs4[26].word = 0x20;

    CP_SET_SIZE(5, 0x20, 0x25d);
}
