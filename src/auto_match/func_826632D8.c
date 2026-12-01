#include <stddef.h>

typedef struct Cultures_826632D8 {
    unsigned short language; /* 0x00 */
    unsigned short region;   /* 0x02 */
    char name[0x1c];         /* 0x04 */
    char locale[0x1c];       /* 0x20 */
    char suffix[0x1c];       /* 0x3c */
    unsigned short flags;    /* 0x58 */
} Cultures_826632D8;

extern void fn_82663428(void *);
extern void fn_82663470(void *, const char *);
extern void fn_826634A0(void *, const char *);
extern void fn_8266C340(const wchar_t *, ...);
extern int fn_82A2A378(unsigned int, unsigned int, const unsigned short *, int, char *, int, const char *,
                       int *);

Cultures_826632D8 *fn_826632D8(Cultures_826632D8 *self, unsigned short language, unsigned short region,
                               const unsigned short *name, const char *locale, const unsigned short *suffix,
                               unsigned short flags)
{
    char buffer[88];

    self->language = language;
    self->region = region;
    fn_82663428(self->name);
    fn_826634A0(self->locale, locale);
    fn_82663428(self->suffix);
    self->flags = flags;
    {
        int converted = fn_82A2A378(0, 0, name, -1, buffer, 85, 0, 0);
        if (converted <= 0) {
            fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s",
                        L"d:\\work\\external\\xlip\\1.0\\XLipCultures.h", 78, L"iRet > 0");
        }
        fn_82663470(self->name, buffer);
        converted = fn_82A2A378(0, 0, suffix, -1, buffer, 85, 0, 0);
        if (converted <= 0) {
            fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s",
                        L"d:\\work\\external\\xlip\\1.0\\XLipCultures.h", 83, L"iRet > 0");
        }
    }
    fn_82663470(self->suffix, buffer);
    return self;
}
