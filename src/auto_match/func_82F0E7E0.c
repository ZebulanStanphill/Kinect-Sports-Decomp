typedef struct Frame_82F0E7E0 {
    char pad000[0x100];
    int field100;           /* 0x100 */
    int field104;           /* 0x104 */
    int field108;           /* 0x108 */
    int field10c;           /* 0x10c */
    char pad110[0x120 - 0x110];
    int field120;           /* 0x120 */
    char pad124[0x22c - 0x124];
    int field22c;           /* 0x22c */
    int field230;           /* 0x230 */
    int field234;           /* 0x234 */
    int field238;           /* 0x238 */
    int field23c;           /* 0x23c */
    int field240;           /* 0x240 */
    int field244;           /* 0x244 */
    int field248;           /* 0x248 */
    int field24c;           /* 0x24c */
    int field250;           /* 0x250 */
    char pad254[0x2d4 - 0x254];
    int field2d4;           /* 0x2d4 */
    int field2d8;           /* 0x2d8 */
    int field2dc;           /* 0x2dc */
    int field2e0;           /* 0x2e0 */
    int field2e4;           /* 0x2e4 */
    char pad2e8[0x2f0 - 0x2e8];
    int field2f0;           /* 0x2f0 */
    int field2f4;           /* 0x2f4 */
} Frame_82F0E7E0;

typedef struct Decoder_82F0E7E0 {
    char pad000[0x678];
    int useAlternate;       /* 0x678 */
} Decoder_82F0E7E0;

extern void fn_82BA02A8(Decoder_82F0E7E0 *decoder, int a108, int a10c, int a120, int a22c, int a230,
                        int a234, int a244, int a238, int a248, int a23c, int a24c, int a240,
                        int a250, int a100, int a104, int *p2d4, int *p2d8, int *p2dc, int *p2e4,
                        int *p2e0, int *p2f0, int *p2f4);
extern void fn_82ED8350(Decoder_82F0E7E0 *decoder, int a108, int a10c, int a120, int a22c, int a230,
                        int a234, int a244, int a238, int a248, int a23c, int a24c, int a240,
                        int a250, int a100, int a104, int *p2d4, int *p2d8, int *p2dc, int *p2e4,
                        int *p2e0, int *p2f0, int *p2f4);

void fn_82F0E7E0(Decoder_82F0E7E0 *decoder, Frame_82F0E7E0 *frame)
{
    if (decoder->useAlternate != 0)
        fn_82BA02A8(decoder, frame->field108, frame->field10c, frame->field120, frame->field22c,
                    frame->field230, frame->field234, frame->field244, frame->field238,
                    frame->field248, frame->field23c, frame->field24c, frame->field240,
                    frame->field250, frame->field100, frame->field104, &frame->field2d4,
                    &frame->field2d8, &frame->field2dc, &frame->field2e4, &frame->field2e0,
                    &frame->field2f0, &frame->field2f4);
    else
        fn_82ED8350(decoder, frame->field108, frame->field10c, frame->field120, frame->field22c,
                    frame->field230, frame->field234, frame->field244, frame->field238,
                    frame->field248, frame->field23c, frame->field24c, frame->field240,
                    frame->field250, frame->field100, frame->field104, &frame->field2d4,
                    &frame->field2d8, &frame->field2dc, &frame->field2e4, &frame->field2e0,
                    &frame->field2f0, &frame->field2f4);
}
