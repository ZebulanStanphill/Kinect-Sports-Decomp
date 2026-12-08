typedef struct { int root; void *name; int attrs; } ObjAttr_82A20F98;
typedef struct { void *handle; char ansi[8]; } Pre_82A20F98;
typedef struct { long long total; long long avail; unsigned spau; unsigned bps; } VolInfo_82A20F98;
typedef struct { int pad; int (*close)(void *); } Table_82A20F98;

extern void RtlInitAnsiString(void *, const char *);
extern int NtOpenFile(void **, unsigned, ObjAttr_82A20F98 *, void *, unsigned, unsigned);
extern int NtQueryVolumeInformationFile(void *, void *, void *, unsigned, unsigned);
extern Table_82A20F98 *lbl_83219B8C;

int fn_82A20F98(long long *out)
{
  void *h;
  char ansi[8];
  char iosb[8];
  ObjAttr_82A20F98 oa;
  VolInfo_82A20F98 vi;
  int st;

  RtlInitAnsiString(ansi, "cache:\\");
  oa.root = -3;
  oa.attrs = 0x40;
  oa.name = ansi;
  st = NtOpenFile(&h, 0x100001, &oa, iosb, 3, 0x800021);
  if (st >= 0) {
    st = NtQueryVolumeInformationFile(h, iosb, &vi, 0x18, 3);
    lbl_83219B8C->close(h);
  }
  if (st >= 0)
    *out = (unsigned)(vi.bps * vi.spau) * vi.avail;
  return st;
}
