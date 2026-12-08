extern int fn_82A1E658(int);
extern int fn_82A29DE8(char *, int, int, int, int, int, int);
extern int fn_82A29FE0(int, void *, int, void *, int);
extern int fn_82E1F8F0();
extern int fn_82F66368(char *, unsigned int, char *, unsigned int);

typedef struct Hdr_82E1FB68 { int tag; char name[0x1c]; } Hdr_82E1FB68;
typedef struct Src_82E1FB68 { char pad[0x18]; char *name; } Src_82E1FB68;

int fn_82E1FB68(Src_82E1FB68 *s, char *path)
{
  Hdr_82E1FB68 hdr;
  int written[4];
  int tag;
  int file;
  if (path != 0) {
    tag = fn_82E1F8F0();
    file = fn_82A29DE8(path, 0x40000000, 0, 0, 2, 0x80, 0);
    if (file != -1) {
      char *name = s->name;
      char *e = name;
      unsigned int n;
      char c;
      hdr.tag = tag;
      do {
        c = *e;
        e++;
      } while (c != 0);
      n = e - name - 1;
      if (n > 0x1c) {
        n = 0x1c;
      }
      fn_82F66368(hdr.name, 0x1c, name, n);
      if (fn_82A29FE0(file, &hdr, 0x20, written, 0) == 0) {
        fn_82A1E658(file);
      } else {
        fn_82A1E658(file);
        return 0;
      }
    }
  }
  return 0x80004005;
}
