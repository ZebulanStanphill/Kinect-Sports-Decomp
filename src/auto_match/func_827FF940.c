typedef struct Format_827FF940 {
    char pad0[0x24];
    unsigned int *data;
    float scale;
} Format_827FF940;

typedef struct Stream_827FF940 {
    char pad0[0x22];
    unsigned short count;
    char pad24[0xc];
    Format_827FF940 *format;
} Stream_827FF940;

extern unsigned int fn_827FF0D0(Stream_827FF940 **self);

void fn_827FF940(Stream_827FF940 **self, unsigned short frame, unsigned int **out)
{
    Format_827FF940 *format = (*self)->format;
    unsigned int stride = fn_827FF0D0(self);

    *out = format->data + (unsigned int)(stride * (format->scale * frame));
}
