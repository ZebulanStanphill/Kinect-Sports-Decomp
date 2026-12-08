typedef struct Device_82588890 {
    char pad0[0x30];
    int primitive; /* 0x30 */
    char pad34[0x3554 - 0x34];
    int defaultPrimitive; /* 0x3554 */
} Device_82588890;

typedef struct Vertex_82588890 Vertex_82588890;

typedef struct Color_82588890 {
    unsigned int top;
    unsigned int bottom;
} Color_82588890;

extern Device_82588890 *lbl_8320A898;
extern Vertex_82588890 *fn_8263FB88(Device_82588890 *device, int primitive, int count, int stride);
extern void fn_825889E0(unsigned short character, int font, float scale, Color_82588890 *color, float *x,
                        float *y, unsigned short previous, int flags, Vertex_82588890 **vertices);

void fn_82588890(const unsigned short *text, const unsigned short *end, float *x, float *y,
                 float spaceAdvance, Color_82588890 color, int font, float scale, int flags)
{
    const unsigned short *p = text;
    int count = 0;

    if (*p != 0) {
        do {
            if (p >= end) {
                break;
            }
            if (*p != ' ') {
                count++;
            }
            p++;
        } while (*p != 0);
    }
    if (count != 0) {
        float penX = *x;
        float penY = *y;
        unsigned short previous = 0;
        Vertex_82588890 *vertices = fn_8263FB88(lbl_8320A898, 0xd, count * 4, 0x14);
        int hr = vertices ? 0 : 0x8007000e;
        if (hr >= 0) {
            unsigned short character;
            while ((character = *text) != 0) {
                if (text >= end) {
                    break;
                }
                if (character != ' ') {
                    fn_825889E0(character, font, scale, &color, &penX, &penY, previous, flags, &vertices);
                } else {
                    penX = penX + spaceAdvance;
                }
                previous = *text;
                text++;
            }
            lbl_8320A898->primitive = lbl_8320A898->defaultPrimitive;
        }
        *x = penX;
        *y = penY;
    }
}
