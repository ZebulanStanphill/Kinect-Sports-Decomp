typedef struct Desc_82ABC838 Desc_82ABC838;
typedef struct Key_82ABC838 Key_82ABC838;
typedef struct Table_82ABC838 Table_82ABC838;
typedef struct Palette_82ABC838 Palette_82ABC838;
typedef struct Constants_82ABCEC8 Constants_82ABCEC8;
typedef struct Constants_82ABCF88 Constants_82ABCF88;

typedef struct Shader_82ABD8D8 {
    unsigned int offset; /* 0x00 */
    unsigned int height; /* 0x04 */

    union {
        unsigned int word;

        struct {
            unsigned int high : 8;
            unsigned int max : 4;
            unsigned int low : 20;
        } bits;
    } format; /* 0x08 */

    unsigned int flags; /* 0x0c */
    char pad10[4];
    unsigned int inputs;      /* 0x14 */
    unsigned int paletteSize; /* 0x18 */
    int extra;                /* 0x1c */
    unsigned int entries[1];  /* 0x20 */
} Shader_82ABD8D8;

extern void fn_82631400(unsigned int *, unsigned int *);
extern Desc_82ABC838 *fn_82ABC838(Desc_82ABC838 *, int, unsigned int, unsigned int, unsigned int,
                                  unsigned int, const Key_82ABC838 *, const Table_82ABC838 *,
                                  const Palette_82ABC838 *, int, int);
extern unsigned __int64 fn_82637088(unsigned int *, void *,
                                    int (*)(Constants_82ABCEC8 *, unsigned int, unsigned int, unsigned int,
                                            unsigned int *));
extern unsigned __int64 fn_82ABD710(unsigned int *, void *, unsigned int,
                                    int (*)(Constants_82ABCF88 *, unsigned int, unsigned int, unsigned int,
                                            unsigned int, unsigned int *));
extern void fn_82ABD6A8(int);
extern void fn_82ABC940(unsigned int *, float *);
extern int fn_82ABCEC8(Constants_82ABCEC8 *, unsigned int, unsigned int, unsigned int, unsigned int *);
extern int fn_82ABCF88(Constants_82ABCF88 *, unsigned int, unsigned int, unsigned int, unsigned int,
                       unsigned int *);

int fn_82ABD8D8(unsigned int *self, int index, float *out)
{
    unsigned int offsets[3];
    unsigned int desc[0x474 / 4];
    int mode;
    int palette;
    int extra;
    Shader_82ABD8D8 *shader;
    Shader_82ABD8D8 *plain;
    unsigned int offset;
    unsigned int width;
    unsigned int height;

    union {
        unsigned int word;

        struct {
            unsigned int high : 8;
            unsigned int max : 4;
            unsigned int low : 20;
        } bits;
    } format;

    unsigned int flags;

    fn_82631400(self, offsets);
    extra = 0;
    plain = 0;
    palette = 0;
    mode = self[0] & 1;
    if (mode) {
        offset = self[(index + 3) * 2];
        shader = (Shader_82ABD8D8 *)((char *)self + offset);
        palette = (int)((char *)shader + (shader->paletteSize + 9) * 4);
        extra = shader->extra;
    } else {
        offset = self[(index + 3) * 2];
        plain = (Shader_82ABD8D8 *)((char *)self + offset);
        shader = plain;
    }

    width = shader->offset + offsets[2];
    height = shader->height;
    format.word = shader->format.word;
    flags = shader->flags;
    if (!mode) {
        unsigned int max = format.bits.max;
        unsigned int count = (shader->inputs >> 5) & 31;
        const unsigned int *entry = plain->entries;
        unsigned int i;
        i = 0;
        if (count != 0) {
            do {
                unsigned int value = (*entry >> 8) & 15;
                if (max <= value) {
                    max = value;
                }
                ++i;
                ++entry;
            } while (i < count);
        }
        format.bits.max = max;
    }

    fn_82ABC838((Desc_82ABC838 *)desc, mode, format.word, flags, width, height, 0, 0, 0, extra, palette);
    fn_82637088(self, desc, fn_82ABCEC8);
    fn_82ABD710(self, desc, 0x11, fn_82ABCF88);
    fn_82ABD6A8((int)desc);
    fn_82ABC940(desc, out);
    return 0;
}
