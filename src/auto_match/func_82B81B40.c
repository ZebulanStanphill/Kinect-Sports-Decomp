extern unsigned char fn_82B806D8(void *p, void *ent, int tot, char *str, int c, int d);
extern int fn_82B808B0(void *p, int c, int flag, int a, int b, int base);
extern int stricmp(const char *a, const char *b);
extern int fn_82F6A3F0(const char *s, char **endp, int radix);
extern int fn_82F6B0C0(const char *a, int b, unsigned int n);

typedef struct {
    int w0;
    unsigned int w4;
    int w8;
} Ent_82B81B40;

int fn_82B81B40(void *p, char *str, int base, Ent_82B81B40 *ents, unsigned int n, int a, int b, int c, int d,
                unsigned char *out)
{
    unsigned int i = 0;
    Ent_82B81B40 *e;
    char *endp;

    if (n != 0) {
        e = ents;
        do {
            if (fn_82F6B0C0(str, e->w0, e->w4 >> 28) == 0) {
                int tot;
                e = ents + i;
                tot = fn_82F6A3F0(str + (e->w4 >> 28), &endp, 10) + base;
                if (*endp != 0) {
                    if ((e->w4 & 0x1c000) != 0) {
                        return 0;
                    }
                    if (stricmp(endp, "_centroid") == 0) {
                        a = fn_82B808B0(p, c, 1, a, b, base);
                    } else if (stricmp(endp, "_center") == 0) {
                        a = fn_82B808B0(p, c, 0, a, b, base);
                    } else {
                        return 0;
                    }
                }
                if (fn_82B806D8(p, e, tot, str, c, d) == 0) {
                    return 0;
                }
                if (out != 0) {
                    *out = (unsigned char)a;
                }
                return 1;
            }
            i = i + 1;
            e = e + 1;
        } while (i < n);
    }
    return 0;
}
