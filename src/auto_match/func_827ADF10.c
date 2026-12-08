extern long _InterlockedExchangeAdd(long *, long);

typedef struct StrData_827ADF10 {
  unsigned int size;
  long refs;
} StrData_827ADF10;

typedef struct StringBuffer_827ADF10 {
  unsigned int data;
  int f4;
} StringBuffer_827ADF10;

typedef struct Entry_827ADF10 {
  int next;
  int kind;
  char name[0xc];
} Entry_827ADF10;

typedef struct Hash_827ADF10 {
  char *table;
} Hash_827ADF10;

typedef struct Iter_827ADF10 {
  Hash_827ADF10 *hash;
  int index;
} Iter_827ADF10;

typedef struct Node_827ADF10 {
  int pad[2];
  int refs;
} Node_827ADF10;

typedef struct Value_827ADF10 {
  unsigned char type;
  Node_827ADF10 *node;
  int extra[2];
} Value_827ADF10;

typedef struct Global_827ADF10 {
  char pad0[0x10];
  char f10[0x244];
  char strings[0x4c];
  void *f2a0;
} Global_827ADF10;

typedef struct Env_827ADF10 {
  char pad[0x78];
  Global_827ADF10 *global;
} Env_827ADF10;

typedef struct Obj_827ADF10 {
  unsigned pad;
  void *target;
  unsigned buffer;
  unsigned padc[3];
  Env_827ADF10 *env;
  int count;
} Obj_827ADF10;

extern unsigned char fn_82695468(Obj_827ADF10 *, unsigned);
extern void fn_826954C0(Obj_827ADF10 *, const char *, unsigned, unsigned);
extern void *fn_826B32D0(Env_827ADF10 *env, void *a, void *b, int c, int d);
extern void fn_8268B330(StringBuffer_827ADF10 *sb);
extern Hash_827ADF10 *fn_826EA050(void *styles);
extern Iter_827ADF10 *fn_827A5B10(Iter_827ADF10 *out, Hash_827ADF10 *h);
extern unsigned char fn_826A8E58(Iter_827ADF10 *a, Iter_827ADF10 *b);
extern void fn_8268BEA8(StringBuffer_827ADF10 *sb);
extern void fn_8268B400(StringBuffer_827ADF10 *sb, unsigned int c);
extern void fn_8268BC50(StringBuffer_827ADF10 *sb, void *s);
extern Node_827ADF10 **fn_8269A190(Node_827ADF10 **out, void *strings, StringBuffer_827ADF10 *sb);
extern void fn_826944C8(Node_827ADF10 *n);
extern void fn_826A2F80(void *arr, Value_827ADF10 *v);
extern void fn_82696330(Value_827ADF10 *v);
extern void fn_827A58A8(Iter_827ADF10 *it);
extern void fn_82696BC8(void *target, void *arr);
extern void fn_826824B0(void *arr);
extern void fn_8267BE38(void *p);

void fn_827ADF10(Obj_827ADF10 *o)
{
  if (!fn_82695468(o, 0x1f)) {
    fn_826954C0(o, "StyleSheet", 0, 0);
  } else {
    unsigned base = o->buffer ? o->buffer - 16 : 0;
    if (base) {
      Env_827ADF10 *env;
      void *arr;
      StringBuffer_827ADF10 sb;
      void *styles;
      Iter_827ADF10 it;
      Iter_827ADF10 end;
      StrData_827ADF10 *d;

      arr = fn_826B32D0(o->env, o->env->global->f2a0, o->env->global->f10, 0, -1);
      env = o->env;
      fn_8268B330(&sb);
      styles = (void *)(base + 0x30);
      {
        Iter_827ADF10 tmp;
        it = *fn_827A5B10(&tmp, fn_826EA050(styles));
      }
      fn_826EA050(styles);
      {
        Iter_827ADF10 e0;
        e0.hash = 0;
        e0.index = 0;
        end = e0;
      }
      if (!fn_826A8E58(&it, &end)) {
        do {
          Entry_827ADF10 *e;
          Node_827ADF10 *s;
          Node_827ADF10 *n;
          Value_827ADF10 v;
          fn_8268BEA8(&sb);
          e = &((Entry_827ADF10 *)(it.hash->table + 8))[it.index];
          if (e->kind == 1) {
            fn_8268B400(&sb, '.');
          }
          fn_8268BC50(&sb, ((Entry_827ADF10 *)(it.hash->table + 8))[it.index].name);
          fn_8269A190(&s, env->global->strings, &sb);
          n = s;
          v.type = 5;
          v.node = n;
          n->refs++;
          fn_826A2F80(arr, &v);
          fn_82696330(&v);
          if (--n->refs == 0) {
            fn_826944C8(n);
          }
          fn_827A58A8(&it);
          fn_826EA050(styles);
          {
            Iter_827ADF10 e0;
            e0.hash = 0;
            e0.index = 0;
            end = e0;
          }
        } while (!fn_826A8E58(&it, &end));
      }
      fn_82696BC8(o->target, arr);
      d = (StrData_827ADF10 *)(sb.data & ~3);
      if (_InterlockedExchangeAdd(&d->refs, -1) - 1 == 0) {
        fn_8267BE38(d);
      }
      if (arr != 0) {
        fn_826824B0(arr);
      }
    }
  }
}
