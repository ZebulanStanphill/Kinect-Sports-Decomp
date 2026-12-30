static __forceinline int StrCmp_825C2BB0(const char *a, const char *b)
{
    const unsigned char *s1 = (const unsigned char *)a;
    const unsigned char *s2 = (const unsigned char *)b;
    unsigned char c1;
    unsigned char c2;

    while ((c1 = *s1++) == (c2 = *s2++)) {
        if (c1 == 0) {
            return 0;
        }
    }
    return c1 - c2;
}

unsigned int strlen(const char *s);
int fn_82F66368(char *dst, unsigned int dstSize, const char *src, unsigned int count);

typedef struct Entry_825C2BB0 {
    char name[0x40];
} Entry_825C2BB0;

typedef struct Table_825C2BB0 {
    unsigned int count;
    unsigned int stride;
} Table_825C2BB0;

typedef struct Owner_825C2BB0 {
    Table_825C2BB0 *table;
} Owner_825C2BB0;

static __forceinline int FindName_825C2BB0(const Owner_825C2BB0 *self, const char *name)
{
    const Table_825C2BB0 *table = self->table;
    unsigned int count = table->count;
    unsigned int stride = table->stride;
    const Entry_825C2BB0 *cur = (const Entry_825C2BB0 *)((const char *)table + (stride * count) * 8 + 0x14);
    const Entry_825C2BB0 *end = cur + count;
    int idx = 0;

    for (; cur < end; cur++, idx++) {
        if (StrCmp_825C2BB0(name, cur->name) == 0) {
            return idx;
        }
    }
    return -1;
}

int fn_825C2BB0(const Owner_825C2BB0 *self, const char *name)
{
    int idx;
    char buf[256];
    unsigned int len;
    int ret;
    int i;

    idx = FindName_825C2BB0(self, name);
    if (idx == -1) {
        len = strlen(name);
        ret = fn_82F66368(buf, 256, name, len);
        buf[len] = '\0';
        if (ret != 0) {
            buf[255] = '\0';
        }
        for (i = 0; i < 10; i++) {
            char ch = "0123456789"[i];
            int dst = 0;
            int skip = 0;
            while (buf[dst + skip] != '\0') {
                if (buf[dst + skip] == ch) {
                    skip++;
                } else {
                    buf[dst] = buf[dst + skip];
                    dst++;
                }
            }
            buf[dst] = '\0';
        }
        idx = FindName_825C2BB0(self, buf);
    }
    return idx;
}
