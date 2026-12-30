typedef unsigned int size_t;
size_t strlen(const char *s);

typedef struct Paths_82876E38 {
  int unk0;
  char root[0x104];
  char banks[0x104];
  char media[0x104];
  char lang[0x104];
} Paths_82876E38;

typedef struct Options_82876E38 {
  unsigned int isUser;
  unsigned int codecId;
  int unk8[2];
  unsigned char useLang;
} Options_82876E38;

extern int fn_82F66368(char *dst, size_t size, const char *src, size_t count);
extern int fn_82F668D8(char *dst, size_t size, const char *src, size_t count);
extern int sprintf(char *dst, const char *fmt, ...);

int fn_82876E38(Paths_82876E38 *paths, unsigned int fileId,
                Options_82876E38 *opts, char *out) {
  size_t len;

  if (opts == 0 || opts->isUser != 0) {
    return 2;
  }
  len = strlen(paths->root);
  fn_82F66368(out, 0x104, paths->root, 0x103);
  if (opts->codecId == 0) {
    len += strlen(paths->banks);
    if (len >= 0x104) {
      return 2;
    }
    fn_82F668D8(out, 0x104, paths->banks, 0x103 - strlen(out));
  } else {
    len += strlen(paths->media);
    if (len >= 0x104) {
      return 2;
    }
    fn_82F668D8(out, 0x104, paths->media, 0x103 - strlen(out));
  }
  if (opts->useLang) {
    len += strlen(paths->lang);
    if (len >= 0x104) {
      return 2;
    }
    fn_82F668D8(out, 0x104, paths->lang, 0x103 - strlen(out));
  }
  if (len + 0xf > 0x104) {
    return 2;
  }
  out += len;
  if (opts->codecId == 0) {
    sprintf(out, "%u.bnk", fileId);
  } else if (opts->codecId == 3) {
    sprintf(out, "%u.xma", fileId);
  } else if (opts->codecId == 4) {
    sprintf(out, "%u.ogg", fileId);
  } else {
    sprintf(out, "%u.wav", fileId);
  }
  return 1;
}
