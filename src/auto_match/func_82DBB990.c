extern unsigned __int64 __mftb();
typedef struct { const char *name; unsigned time, unused; } TimerEntry;
typedef struct { void *pad; TimerEntry *current; void *pad2; TimerEntry *end; } TimerStream;
extern TimerStream *KeTlsGetValue(unsigned int);
extern unsigned int lbl_8323B4A0;

static void timer(const char *name)
{
  TimerStream *stream = KeTlsGetValue(lbl_8323B4A0);
  if (stream->current < stream->end) {
    TimerEntry *entry = stream->current;
    entry->name = name;
    entry->time = (unsigned)__mftb();
    stream->current = entry + 1;
  }
}

typedef struct Arg_82DBB990 Arg_82DBB990;
typedef struct { char pad[0x18]; void (*s18)(Arg_82DBB990 *); } ArgVt_82DBB990;
struct Arg_82DBB990 { ArgVt_82DBB990 *vt; };

typedef struct { int first; int count; } Range_82DBB990;
typedef struct Src_82DBB990 Src_82DBB990;
typedef struct { char pad[0x24]; void (*get)(Src_82DBB990 *, int, Range_82DBB990 *); } SrcVt_82DBB990;
struct Src_82DBB990 { SrcVt_82DBB990 *vt; };

typedef struct { float x, y; } Pair_82DBB990;
typedef struct { char pad[0x1c]; Pair_82DBB990 *pairs; } Data_82DBB990;
typedef struct {
  char pad0[0xc];
  Src_82DBB990 *src;   /* 0x0c */
  char pad10[0x20];
  Data_82DBB990 *data; /* 0x30 */
} Self_82DBB990;

extern void fn_82DBBBA0(Self_82DBB990 *, Arg_82DBB990 *, int);

void fn_82DBB990(Self_82DBB990 *self, Arg_82DBB990 *arg)
{
  Pair_82DBB990 *p;

  arg->vt->s18(arg);
  timer("TtEnblConstr");
  fn_82DBBBA0(self, arg, 0x1b);
  p = self->data->pairs;
  if (p != 0) {
    Range_82DBB990 r;
    int i;
    self->src->vt->get(self->src, 1, &r);
    for (i = 0; i < r.count; i++) {
      p[i].x = 0.0f;
      p[i].y = 0.0f;
    }
  }
  timer("Et");
}
