typedef struct Item_8256EA58 {
  unsigned int key;
  int pad[0x1c];
  float val[1];
} Item_8256EA58;

typedef struct Vec_8256EA58 {
  Item_8256EA58 **begin;
  Item_8256EA58 **end;
} Vec_8256EA58;

static __forceinline int vsize(Vec_8256EA58 *v)
{
  return v->end - v->begin;
}

void fn_8256EA58(Vec_8256EA58 **param_2, unsigned int param_3, int param_4, int param_5, float param_1)
{
  Vec_8256EA58 *v;
  unsigned int i;

  v = *param_2;
  for (i = 0; i < (unsigned int)vsize(v); i++) {
    if (v->begin[i]->key == param_3) {
      v->begin[i]->val[param_5] = param_1;
    }
  }
}
