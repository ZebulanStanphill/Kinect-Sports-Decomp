extern "C" {
char *fn_82F838B0(const char *s, int c);
int fn_82F87C88(const char *a, const char *b);
}

extern "C" unsigned short fn_82F82330(int attr, const char *name)
{
    unsigned short mode;
    unsigned int dosmode;
    const char *p;

    dosmode = attr & 0xff;
    if ((p = name)[1] == ':')
        p += 2;

    mode =
        (unsigned short)((((*p == '\\' || *p == '/') && !p[1]) || (dosmode & 0x10) || !*p) ? 0x4040 : 0x8000);

    mode |= (dosmode & 1) ? 0x100 : (0x100 | 0x80);

    if ((p = fn_82F838B0(name, '.')) != 0) {
        if (!fn_82F87C88(p, ".exe") || !fn_82F87C88(p, ".cmd") || !fn_82F87C88(p, ".bat") ||
            !fn_82F87C88(p, ".com"))
            mode |= 0x40;
    }

    mode |= (mode & 0x1c0) >> 3;
    mode |= (mode & 0x1c0) >> 6;
    return mode;
}
