typedef struct Obj_82757058 {
  int a, b, c, d, e, f;
  float x, y, scale;
  unsigned short flags;
} Obj_82757058;

extern void *fn_8267BED0(void *heap, int size, int *type);
extern void fn_82716330(void *list, Obj_82757058 **item);

static Obj_82757058 *Init(Obj_82757058 *o)
{
  o->a = 0;
  o->b = 0;
  o->c = 0;
  o->d = 0;
  o->e = 0;
  o->y = 0.0f;
  o->x = 0.0f;
  o->flags = 0;
  o->scale = 1.0f;
  return o;
}

Obj_82757058 *fn_82757058(void *list)
{
  int type = 0x102;
  Obj_82757058 *mem = (Obj_82757058 *)fn_8267BED0(list, 0x28, &type);
  Obj_82757058 *o = mem ? Init(mem) : 0;
  Obj_82757058 *item = o;
  if (o != 0)
    fn_82716330(list, &item);
  return o;
}
