extern void fn_828FAB00(unsigned, void *, unsigned, const char *, ...);
int fn_828FAF58(unsigned *s, int comment) {
  while (s[0] < s[1]) {
    char *p = (char *)s[0];
    char c = *p;
    if (c == '\n')
      return 1;
    if (c == '\\' && p + 1 < (char *)s[1] && p[1] == '\n') {
      if (comment)
        fn_828FAB00(s[12], s + 2, 0x41a,
                    "single-line comment contains line-continuation character. "
                    "Next line will be included in comment.");
      s[0] += 2;
      s[7]++;
    } else if (c == '\\' && p + 2 < (char *)s[1] && p[1] == '\r' &&
               p[2] == '\n') {
      if (comment)
        fn_828FAB00(s[12], s + 2, 0x41a,
                    "single-line comment contains line-continuation character. "
                    "Next line will be included in comment.");
      s[0] += 3;
      s[7]++;
    } else {
      if (comment == 0 && c == '/' && p + 1 < (char *)s[1] && p[1] == '/') {
        s[0] = (unsigned)(p + 2);
        comment = 1;
      } else
        s[0] = (unsigned)(p + 1);
    }
  }
  return 0;
}