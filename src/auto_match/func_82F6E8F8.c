struct Locale_82F6E8F8 {
    char padding[0x4];
    unsigned int codePage; /* 0x04 */
    char padding8[0xc];
    unsigned int ctypeHandle; /* 0x14 */
    char padding18[0x94];
    int maxCharSize; /* 0xac */
};

struct LocaleRef_82F6E8F8 {
    struct Locale_82F6E8F8 *info; /* 0x00 */
    void *multibyteInfo;          /* 0x04 */
};

extern struct LocaleRef_82F6E8F8 lbl_831BBCA8;
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern unsigned long fn_82A1F470(void);
extern int fn_82A2A378(unsigned int codePage, unsigned long flags, const unsigned short *wide, int wideCount,
                       char *multi, int multiSize, const char *defaultChar, int *usedDefault);

unsigned int fn_82F6E8F8(char *dst, const unsigned short *src, unsigned int size)
{
    struct LocaleRef_82F6E8F8 *locale;
    const unsigned short *p;
    unsigned int count;
    unsigned int left;
    int usedDefault;
    int result;
    int length;
    int i;
    char buffer[5];

    usedDefault = 0;
    count = 0;
    if (dst != 0 && size == 0) {
        return count;
    }
    if (src == 0) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return (unsigned int)-1;
    }
    locale = &lbl_831BBCA8;
    if (dst != 0) {
        if (locale->info->ctypeHandle == 0) {
            while (count < size) {
                if (*src > 0xff) {
                    goto bad_char;
                }
                dst[count] = (char)*src;
                if (*src++ == 0) {
                    return count;
                }
                count++;
            }
            return count;
        }
        if (locale->info->maxCharSize == 1) {
            if (size != 0) {
                p = src;
                left = size;
                for (; left != 0 && *p != 0; p++) {
                    left--;
                }
                if (left != 0 && *p == 0) {
                    size = (unsigned int)(p - src) + 1;
                }
            }
            count = fn_82A2A378(locale->info->codePage, 0, src, size, dst, size, 0, &usedDefault);
            if (count == 0 || usedDefault != 0) {
                goto bad_char;
            }
            if (dst[count - 1] == 0) {
                return count - 1;
            }
            return count;
        }
        result = fn_82A2A378(locale->info->codePage, 0, src, -1, dst, size, 0, &usedDefault);
        if (usedDefault != 0) {
            goto bad_char;
        }
        if (result != 0) {
            return result - 1;
        }
        if (fn_82A1F470() != 0x7a) {
            goto bad_char;
        }
        while ((unsigned int)result < size) {
            length = fn_82A2A378(locale->info->codePage, 0, src, 1, buffer, locale->info->maxCharSize, 0,
                                 &usedDefault);
            if (length == 0 || usedDefault != 0 || length < 0 || (unsigned int)length > 5) {
                goto bad_char;
            }
            if ((unsigned int)(length + result) > size) {
                break;
            }
            for (i = 0; i < length; i++) {
                dst[result] = buffer[i];
                if (buffer[i] == 0) {
                    return result;
                }
                result++;
            }
            src++;
        }
        return result;
    }
    if (locale->info->ctypeHandle == 0) {
        count = 0;
        while (*src != 0) {
            if (*src > 0xff) {
                goto bad_char;
            }
            src++;
            count++;
        }
        return count;
    }
    count = fn_82A2A378(locale->info->codePage, 0, src, -1, 0, 0, 0, &usedDefault);
    if (count == 0 || usedDefault != 0) {
        goto bad_char;
    }
    return count - 1;

bad_char:
    *_errno() = 0x2a;
    return (unsigned int)-1;
}
