typedef struct Format_82A59450 {
    unsigned short format;
} Format_82A59450;

typedef struct Desc_82A59450 {
    unsigned int words[6];
} Desc_82A59450;

extern void fn_82A59558(Format_82A59450 *format, Desc_82A59450 *desc);
extern unsigned char *fn_82A58F78(Format_82A59450 *format, void *request);
extern int fn_82A753E8(unsigned short format);
extern unsigned int fn_82A75390(unsigned short format);
extern int fn_82A590E0(unsigned int type, int size, Desc_82A59450 *desc, void *request, unsigned char *entry,
                       void *out);

int fn_82A59450(Format_82A59450 *format, void *request, void *out)
{
    Desc_82A59450 desc;
    unsigned char *entry;

    fn_82A59558(format, &desc);
    entry = fn_82A58F78(format, request);
    if (entry == 0) {
        return 0;
    }
    return fn_82A590E0(fn_82A75390(format->format), fn_82A753E8(format->format), &desc, request, entry, out);
}
