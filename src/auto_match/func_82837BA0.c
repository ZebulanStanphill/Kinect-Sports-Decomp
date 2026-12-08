typedef struct Texture_82837BA0 {
    char pad00[0x18];
    int mode;
    unsigned int type;
    int pad20;
    unsigned short width;
    unsigned short height;
    int format;
    int stride;
    unsigned char flags;
    int *levels;
    unsigned int count;
    int *sizes;
    int *pitches;
    unsigned int *widths;
    unsigned int *heights;
    int *formats;
} Texture_82837BA0;

extern void fn_82A93C18(unsigned int, unsigned int, unsigned int, unsigned int, int, int, int, int, int, int,
                        int, int);
extern void fn_82A93D70(unsigned int, unsigned int, unsigned int, int, int, int, int, int, int, int);
extern void fn_82A93EA8(unsigned int, unsigned int, unsigned int, unsigned int, int, int, int, int, int, int,
                        int, int);
extern void fn_82A93DE0(unsigned int, unsigned int, unsigned int, unsigned int, int, int, int, int, int, int,
                        int, int, int);
extern int fn_8284C760(void);
extern void fn_8284D400(Texture_82837BA0 *, int);

int fn_82837BA0(const char *name, Texture_82837BA0 *texture)
{
    Texture_82837BA0 *self = texture;
    int result = 0;
    unsigned int i;

    switch (texture->type) {
    case 5:
        fn_82A93DE0(self->width, self->height, self->count, self->flags, 0, self->mode, 0, self->format,
                    self->stride, 0, (int)self->levels, (int)&result, 0);
        break;
    case 4:
        for (i = 0; i < self->count; ++i) {
            fn_82A93C18(texture->widths[i], self->heights[i], texture->formats[i], 0, self->mode, 0,
                        self->sizes[i], self->pitches[i], 0, self->levels[i], 0, 0);
        }
        break;
    case 3:
        fn_82A93EA8(self->width, self->height, self->count, self->flags, 0, self->mode, 0, self->format,
                    self->stride, (int)self->levels, (int)&result, 0);
        break;
    case 2:
        fn_82A93D70(self->width, self->flags, 0, self->mode, 1, self->format, self->stride, (int)self->levels,
                    (int)&result, 0);
        break;
    case 0:
        fn_82A93C18(self->width, self->height, self->flags, 0, self->mode, 0, self->format, self->stride, 0,
                    (int)self->levels, (int)&result, 0);
        break;
    }

    if (fn_8284C760() != 0) {
        fn_8284D400(self, fn_8284C760());
    }
    return 0;
}
