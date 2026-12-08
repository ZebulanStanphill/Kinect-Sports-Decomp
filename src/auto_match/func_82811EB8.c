typedef struct Vec_82811EB8 {
  float x, y, z, w;
} Vec_82811EB8;

typedef struct Sphere_82811EB8 {
  float x, y, z;
  float radius;
} Sphere_82811EB8;

extern void fn_828105C8(Vec_82811EB8 *out, float x, float y, float z);
extern void fn_8281F0C0(void *box, Vec_82811EB8 *max);
extern void fn_8281F0A0(void *box, Vec_82811EB8 *min);

void fn_82811EB8(Sphere_82811EB8 *s, void *box)
{
  Vec_82811EB8 max;
  Vec_82811EB8 min;
  fn_828105C8(&max, s->x + s->radius, s->y + s->radius, s->z + s->radius);
  fn_828105C8(&min, s->x - s->radius, s->y - s->radius, s->z - s->radius);
  fn_8281F0C0(box, &max);
  fn_8281F0A0(box, &min);
}
