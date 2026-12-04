typedef struct Format_827FF9C0 {
    char pad0[0x24];
    unsigned int *data;
    float scale;
} Format_827FF9C0;

typedef struct Stream_827FF9C0 {
    char pad0[0x22];
    unsigned short count;
    char pad24[0xc];
    Format_827FF9C0 *format;
} Stream_827FF9C0;

extern unsigned int fn_827FF0D0(Stream_827FF9C0 **self);

void fn_827FF9C0(Stream_827FF9C0 **self, float t, unsigned int **out)
{
    Format_827FF9C0 *format = (*self)->format;
    unsigned short count = format != 0 ? (*self)->count : 0;
    unsigned int stride = fn_827FF0D0(self);

    *out = format->data + stride * (unsigned short)(format->scale * count * t);
}
