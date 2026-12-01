typedef struct Surface_8262FBD8 {
    char pad00[0x20];
    unsigned int first;
    char pad24[0xc];
    unsigned int second;
} Surface_8262FBD8;

typedef struct Owner_8252E168 {
    char pad00[0x3c];
    Surface_8262FBD8 *surface;
} Owner_8252E168;

typedef struct Settings_8252E168 {
    char pad00[0x34];
    int randomize;
} Settings_8252E168;

extern Settings_8252E168 lbl_832967B8;
extern Surface_8262FBD8 *fn_8263C7F0(int, int, int, int, int, int, int, int);
extern void fn_8263BDD8(Surface_8262FBD8 *, int, int, int, unsigned char **, int *, int *, int *);
extern void fn_8262FBD8(Surface_8262FBD8 *, unsigned int, unsigned int);
extern unsigned int fn_82F65350(void);

unsigned char fn_8252E168(Owner_8252E168 *self)
{
    unsigned char *data;
    unsigned char *cursor;
    Surface_8262FBD8 *surface;
    int colorFormat;
    int pitch;
    int flags;
    int row;
    int column;
    int value;
    unsigned char result = 1;

    if (self->surface == 0) {
        surface = fn_8263C7F0(128, 128, 1, 1, 0, 0x04900102, 0, 3);
        self->surface = surface;
        if (surface == 0) {
            result = 0;
            goto done;
        }
    }
    fn_8263BDD8(self->surface, 0, 0, 4096, &data, &flags, &pitch, &colorFormat);
    cursor = data;
    for (row = 128; row != 0; --row) {
        for (column = 128; column != 0; --column) {
            if (lbl_832967B8.randomize) {
                value = (int)fn_82F65350() % 400 < 255 ? (int)fn_82F65350() % 400 : 255;
            } else {
                value = 0;
            }
            *cursor++ = (unsigned char)value;
        }
    }
    surface = self->surface;
    fn_8262FBD8(surface, surface->first & 0xfffff000, surface->second & 0xfffff000);
done:
    return result;
}
