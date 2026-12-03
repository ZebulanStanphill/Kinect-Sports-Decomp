typedef struct Format_82E39BD8 {
    unsigned short format;
} Format_82E39BD8;

typedef struct Desc_82E39BD8 {
    unsigned int words[6];
} Desc_82E39BD8;

extern void fn_82A59558(Format_82E39BD8 *format, Desc_82E39BD8 *desc);
extern unsigned char *fn_82E396F0(Format_82E39BD8 *format, void *request);
extern int fn_82A753E8(unsigned short format);
extern unsigned int fn_82A75390(unsigned short format);
extern int fn_82E39858(unsigned int type, int size, Desc_82E39BD8 *desc, void *request, unsigned char *entry,
                       void *out);

int fn_82E39BD8(Format_82E39BD8 *format, void *request, void *out)
{
    Desc_82E39BD8 desc;
    unsigned char *entry;

    fn_82A59558(format, &desc);
    entry = fn_82E396F0(format, request);
    if (entry == 0) {
        return 0;
    }
    return fn_82E39858(fn_82A75390(format->format), fn_82A753E8(format->format), &desc, request, entry, out);
}
