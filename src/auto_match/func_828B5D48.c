typedef struct Ent_828B5D48 {
  unsigned short id;
  unsigned short val;
} Ent_828B5D48;

typedef struct Vec_828B5D48 {
  Ent_828B5D48 *begin;
  Ent_828B5D48 *end;
} Vec_828B5D48;

typedef struct Obj_828B5D48 {
  int pad0;
  Vec_828B5D48 v;
  char pad1[8];
  unsigned short hdr;
} Obj_828B5D48;

typedef struct Rec_828B5D48 {
  char pad[0x20];
  unsigned short bits;
  unsigned short val;
} Rec_828B5D48;

extern void fn_8223C478(void *, unsigned int, int);
extern void fn_828E9DB8(void *, unsigned int, unsigned int);
extern void *fn_828A12E8(void *);
extern void fn_8288B4F0(void *, unsigned int, void *);
extern Rec_828B5D48 *fn_8288DD10(void *, unsigned int);
extern __declspec(noreturn) void fn_82F622E0(const char *);

static __forceinline unsigned int size(Vec_828B5D48 *v)
{
  return ((int)v->end - (int)v->begin) >> 2;
}

void fn_828B5D48(Obj_828B5D48 *param_1, void *param_2, void *param_3)
{
  unsigned short h;
  unsigned int last;
  unsigned int i;
  unsigned char diff;
  Ent_828B5D48 *e;
  Rec_828B5D48 *rec;
  unsigned short bits;
  unsigned short val;
  Vec_828B5D48 *v;

  h = param_1->hdr;
  fn_8223C478(param_3, 2, 0);
  fn_828E9DB8(param_3, h, 2);
  v = &param_1->v;
  last = 0xffffffff;
  for (i = 0; i < size(v); i++) {
    {
      fn_8223C478(param_3, 1, 0);
      fn_828E9DB8(param_3, 1, 1);
      if (size(v) <= i) {
        fn_82F622E0("invalid vector<T> subscript");
      }
      e = &v->begin[i];
      if (i == 0) {
        fn_8288B4F0(fn_828A12E8(param_2), e->id, param_3);
      } else {
        diff = last != e->id;
        fn_8223C478(param_3, 1, 0);
        fn_828E9DB8(param_3, diff != 0, 1);
        if (diff) {
          fn_8288B4F0(fn_828A12E8(param_2), e->id, param_3);
        }
      }
      last = e->id;
      rec = fn_8288DD10(fn_828A12E8(param_2), e->id);
      val = e->val;
      bits = rec->bits;
      fn_8223C478(param_3, bits, 0);
      fn_828E9DB8(param_3, val, bits);
    }
  }
  fn_8223C478(param_3, 1, 0);
  fn_828E9DB8(param_3, 0, 1);
}
