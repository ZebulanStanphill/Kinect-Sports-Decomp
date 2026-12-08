class Collector_82DB5770 {
public:
 virtual void s0(); virtual void s1(); virtual void s2();
 virtual void field(const char *, int, int);
 virtual void s4();
 virtual void chunk(int, const char *, void *, int, int);
};
struct Obj_82DB5770 { char pad[0x30]; void *ids; unsigned int idsCount; int idsCap; unsigned int vecData; char pad3[0x8]; int hash; };
extern "C" int fn_82CFF8D0(void *, int);
extern "C" int fn_82CEA0E8(void *);
extern "C" void fn_82CE3DC8(Obj_82DB5770 *, Collector_82DB5770 *, void *);
extern "C" char lbl_8323D5D0[];
extern "C" void fn_82DB5770(Obj_82DB5770 *self, Collector_82DB5770 *c) {
 if ((self->idsCap & (int)0x80000000) == 0) {
  int bytes = fn_82CFF8D0(self->ids, (self->idsCap & 0x3fffffff) * 0x70);
  c->chunk(3, "toiEvents", self->ids, self->idsCount * 0x70, bytes);
 }
 c->field("toiResourceManager", self->hash, 0);
 int sz = fn_82CEA0E8(&self->vecData);
 void *d = (void *)self->vecData;
 int h = fn_82CFF8D0(d, sz);
 c->chunk(1, "entitiesNeedingPsiCollisionDetection", d, sz, h);
 fn_82CE3DC8(self, c, lbl_8323D5D0);
}
