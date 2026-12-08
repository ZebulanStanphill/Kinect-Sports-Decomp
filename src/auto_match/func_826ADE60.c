typedef char *va_list;
extern void __cdecl __va_start(va_list *, ...);
typedef struct { char pad[4]; unsigned int sink; char pad8[2]; char flag; char pad2[1]; char tail[1]; } Ent_826ADE60;
typedef struct { char pad[0x74]; unsigned int *src; char pad2[0x28]; Ent_826ADE60 *ent; } Obj_826ADE60;
typedef struct { const char *p; int len; } View_826ADE60;
typedef struct { int mode; char *buf; int cap; } Desc_826ADE60;
extern void fn_826AACB0(Desc_826ADE60 *, const char *, View_826ADE60 *, void *);

void fn_826ADE60(Obj_826ADE60 *o, const char *fmt, ...)
{
  struct { va_list ap; int padap; View_826ADE60 view; Desc_826ADE60 desc; } L;
  char buf[0x100];
  Ent_826ADE60 *e;
  unsigned int *sink;
  const char *p;
  __va_start(&L.ap, fmt);
  e = o->ent;
  if (e != 0) {
    if (e->sink == 0)
      return;
    if (e->flag == 0) {
      sink = (unsigned int *)e->sink;
    } else {
      p = fmt;
      while (*p++ != 0) {
      }
      L.view.len = (int)(p - fmt) - 1;
      if (fmt[L.view.len - 1] == '\n')
        L.view.len = L.view.len - 1;
      L.desc.mode = 2;
      L.desc.buf = buf;
      L.desc.cap = 0x100;
      L.view.p = fmt;
      fn_826AACB0(&L.desc, "{0} : {1}\n", &L.view, e->tail);
      sink = (unsigned int *)e->sink;
      fmt = buf;
    }
  } else {
    if ((*(unsigned int (**)(unsigned int *))(*o->src + 0x94))(o->src) == 0)
      return;
    sink = (unsigned int *)(*(unsigned int (**)(unsigned int *))(*o->src + 0x94))(o->src);
  }
  (*(void (**)(unsigned int *, int, const char *, va_list))(*sink + 4))(sink, 0x20, fmt, L.ap);
}
