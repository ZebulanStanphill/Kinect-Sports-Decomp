typedef struct Hdr_82A21110 { unsigned int magic; int version; int arg; int title; } Hdr_82A21110;
typedef struct Ops_82A21110 { void *f0; void (*close)(int h); } Ops_82A21110;
typedef struct Table_82A21110 { void *map; int pad[3]; char cs[0x1c]; } Table_82A21110;
typedef struct Global_82A21110 { Ops_82A21110 *ops; Table_82A21110 table; } Global_82A21110;
typedef struct Self_82A21110 {
  char cs[0x1c];
  void **items;
  unsigned int count;
  int f24;
  int *handle;
  int f2c;
  int f30;
  int written;
  int dirty;
} Self_82A21110;
typedef struct Module_82A21110 { char pad[0x58]; void *hdr; } Module_82A21110;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int RtlNtStatusToDosError(int status);
extern int *RtlImageXexHeaderField(void *hdr, unsigned int key);
extern Module_82A21110 **__imp_XexExecutableModuleHandle;
extern int fn_82A1F888(int *h, int a);
extern int fn_82A1F950(int *h, void *data, unsigned int idx);
extern void *fn_8265C940(unsigned int size, int heap);
extern void fn_8265C990(void *p, int heap);
extern int lbl_8315D2EC;
extern Global_82A21110 lbl_83219B8C;

static __forceinline void Table_lock(Table_82A21110 *t)
{
  RtlEnterCriticalSection(t->cs);
}

static __forceinline void Table_unlock(Table_82A21110 *t)
{
  RtlLeaveCriticalSection(t->cs);
}

static __forceinline int Xex_status(int *f)
{
  return f == 0 ? (int)0xc0000225 : 0;
}
static __forceinline int Xex_title(void)
{
  int *f;
  Module_82A21110 *m = *__imp_XexExecutableModuleHandle;
  if (m != 0 && Xex_status(f = RtlImageXexHeaderField(m->hdr, 0x40006)) >= 0) {
    return f[1];
  }
  return 0;
}

int fn_82A21110(Self_82A21110 *s, int arg)
{
  Global_82A21110 *g = &lbl_83219B8C;
  int err = 0;
  int status = 0;
  Table_lock(&g->table);
  RtlEnterCriticalSection(s->cs);
  if (s->dirty != 0) {
    status = fn_82A1F888(s->handle, 1);
    if (status >= 0) {
      if (s->written == 0) {
        Hdr_82A21110 *h = (Hdr_82A21110 *)fn_8265C940(0x1000, lbl_8315D2EC);
        if (h == 0) {
          err = 8;
          goto close;
        }
        h->arg = arg;
        h->magic = 0xfadebac4;
        h->version = 3;
        {
          h->title = Xex_title();
        }
        status = fn_82A1F950(s->handle, h, 0);
        fn_8265C990(h, lbl_8315D2EC);
        if (status < 0) {
          goto close;
        }
        s->written = 1;
      }
      {
        unsigned int i;
        for (i = 0; i < s->count; i++) {
          status = fn_82A1F950(s->handle, s->items[i], i + 1);
          if ((status & 0xc0000000) == 0xc0000000) {
            break;
          }
        }
      }
      s->dirty = err;
close:
      {
        int *hp = s->handle;
        g->ops->close(*hp);
        *hp = -1;
      }
    }
  }
  RtlLeaveCriticalSection(s->cs);
  Table_unlock(&g->table);
  if ((status & 0xc0000000) == 0xc0000000) {
    err = RtlNtStatusToDosError(status);
  }
  return err;
}
