/* ctype<wchar_t>::do_narrow over a range: each element goes through _Donarrow (fn_82F62DA8 is _Wcrtomb
   with the facet's _Cvtvec at +0x18); MB_LEN_MAX buffer, default character on failure. */
extern int fn_82F62DA8(char *out, unsigned short ch, int *state, void *loc);

static unsigned char Donarrow(char *self, unsigned short ch, unsigned char dflt)
{
    unsigned char buf[5];
    int state = 0;
    if (fn_82F62DA8(buf, ch, &state, self + 0x18) != 1)
        return dflt;
    return buf[0];
}

const unsigned short *fn_822971E8(char *self, const unsigned short *first, const unsigned short *last,
                                  unsigned char dflt, unsigned char *dest)
{
    for (; first != last; ++first, ++dest)
        *dest = Donarrow(self, *first, dflt);
    return first;
}
