typedef struct {
  int pad[4];
  void *owner;
} Sub_8267DCB8;
typedef struct {
  void *table;
  Sub_8267DCB8 sub;
} Obj_8267DCB8;

extern void fn_8267C838(void *p);
extern void fn_8267D068(void *m, void *a, const unsigned int *key,
                        unsigned int hashValue);
extern void fn_8267D840(void *p, Sub_8267DCB8 *s);
void fn_8267DCB8(Obj_8267DCB8 *o, unsigned int key) {
  Sub_8267DCB8 *s;
  unsigned int k;
  s = &o->sub;
  k = key;
  fn_8267C838(s->owner);
  fn_8267D068(o, o, &key, (k >> 6) ^ k);
  fn_8267D840(s->owner, s);
}
