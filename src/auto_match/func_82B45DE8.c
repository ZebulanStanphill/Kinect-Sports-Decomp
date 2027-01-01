extern unsigned lbl_83223DF4[4];
extern int fn_82F6DCE0(char *, unsigned, const char *, ...);
extern unsigned strlen(const char *);
extern void *memcpy(void *, const void *, unsigned);

const char *fn_82B45DE8(void *self, unsigned index)
{
    unsigned base = 0, length;
    int numbered;
    char *name = (char *)lbl_83223DF4;
    if (index <= 0x3f) {
        base = 0x0;
        memcpy(name, "r", sizeof("r"));
        numbered = 1;
    } else if (index <= 0x13f) {
        base = 0x40;
        memcpy(name, "c", sizeof("c"));
        numbered = 1;
    } else if (index <= 0x15f) {
        base = 0x140;
        memcpy(name, "i", sizeof("i"));
        numbered = 1;
    } else if (index <= 0x25f) {
        base = 0x160;
        memcpy(name, "b", sizeof("b"));
        numbered = 1;
    } else if (index <= 0x26f) {
        base = 0x260;
        memcpy(name, "r", sizeof("r"));
        numbered = 1;
    } else if (index <= 0x2af) {
        base = 0x270;
        memcpy(name, "o", sizeof("o"));
        numbered = 1;
    } else if (index <= 0x2cf) {
        base = 0x2b0;
        memcpy(name, "s", sizeof("s"));
        numbered = 1;
    } else if (index <= 0x2d0) {
        memcpy(name, "a", sizeof("a"));
        numbered = 0;
    } else if (index <= 0x2d1) {
        memcpy(name, "p", sizeof("p"));
        numbered = 0;
    } else if (index <= 0x2d2) {
        memcpy(name, "lod", sizeof("lod"));
        numbered = 0;
    } else if (index <= 0x2d3) {
        memcpy(name, "prev", sizeof("prev"));
        numbered = 0;
    } else if (index <= 0x2d4) {
        memcpy(name, "gradientX", sizeof("gradientX"));
        numbered = 0;
    } else if (index <= 0x2d5) {
        memcpy(name, "gradientY", sizeof("gradientY"));
        numbered = 0;
    } else if (index <= 0x2d6) {
        memcpy(name, "vfetchfull", sizeof("vfetchfull"));
        numbered = 0;
    } else
        return "<unknown>";
    if (numbered) {
        length = strlen(name);
        fn_82F6DCE0(name + length, 15 - length, "%u", index - base);
    }
    return name;
}
