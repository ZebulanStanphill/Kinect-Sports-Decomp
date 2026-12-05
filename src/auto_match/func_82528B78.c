extern unsigned int strlen(const char *s);

typedef struct Name_82528B78 {
    int id;          /* 0x00 */
    char text[0x20]; /* 0x04 */
} Name_82528B78;

extern int fn_8251F720(void *ctx, int flags);
extern int fn_82F66368(char *dst, unsigned int size, const char *src, unsigned int count); /* strncpy_s */

static __forceinline void CopyName(char *dst, const char *src, unsigned int len)
{
    int result = fn_82F66368(dst, 0x20, src, len);
    dst[len] = 0;
    if (result != 0) {
        dst[0x1f] = 0;
    }
}

Name_82528B78 *fn_82528B78(Name_82528B78 *name, void *ctx, const char *text)
{
    name->id = fn_8251F720(ctx, 0);
    CopyName(name->text, text, strlen(text));
    return name;
}
