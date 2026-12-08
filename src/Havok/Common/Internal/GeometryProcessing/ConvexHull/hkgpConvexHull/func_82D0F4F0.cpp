#include "havok/hkBase.h"
struct __declspec(align(16)) hkVector4 { float v[4]; };
extern "C" void fn_82CE6310(hkMemoryAllocator *alloc, void *array, int reqCapacity, int sizeElem);   // hkArrayUtil::_reserve
template <typename T> class Array : public hkArray<T> {
public:
 HK_FORCE_INLINE void _reserve(hkMemoryAllocator &a, int n) {
  const int capacity = this->getCapacity();
  if (capacity < n) {
   int cap2 = 2 * capacity;
   int newSize = (n < cap2) ? cap2 : n;
   fn_82CE6310(&a, this, newSize, sizeof(T));
  }
 }
 HK_FORCE_INLINE void reserve(int n) { _reserve(hkContainerHeapAllocator::get(this), n); }
};
struct Config { unsigned char flag; char pad[3]; int words[3]; };
class IUserObject { public:
 virtual void slot0(); virtual IUserObject *clone() const; virtual void append(const IUserObject *other);
};
struct Impl { Config config; char pad[0x18]; int numVertices; char pad2[0x17c]; int dims; char pad3[0x14]; };
extern "C" Impl *fn_82D16868(void *);
extern "C" void fn_82D18590(Impl *, const hkVector4 *, int, int, int);
class hkgpConvexHull : public hkReferencedObject {
public:
 hkgpConvexHull() {
  void *mem = hkMemoryRouter::getInstance().heap().blockAlloc(sizeof(Impl));
  m_data = mem ? fn_82D16868(mem) : 0;
  m_c = 0;
  m_userObject = 0;
 }
 HK_FORCE_INLINE void build(const hkVector4 *p, int n, const Config &cfg) {
  m_data->config = cfg;
  fn_82D18590(m_data, p, n, 0, 0);
 }
 Impl *m_data; int m_c; IUserObject *m_userObject;
};
class hkgpConvexHull;
extern "C" void fn_82D0C6B0(const hkgpConvexHull *, int, Array<hkVector4> *);
extern "C" hkgpConvexHull *fn_82D0F4F0(int coords, const hkgpConvexHull *const *hulls, int numHulls) {
 if (numHulls > 0) {
  Array<hkVector4> points;
  Config cfg = hulls[0]->m_data->config;
  cfg.flag = 1;
  int numPoints = 0;
  IUserObject *uo = 0;
  IUserObject *nuo = 0;
  for (int i = 0; i < numHulls; ++i) {
   numPoints += hulls[i]->m_data->numVertices;
   if (!uo && hulls[i]->m_userObject) uo = hulls[i]->m_userObject;
  }
  if (uo) nuo = uo->clone();
  points.reserve(numPoints);
  for (int i = 0; i < numHulls; ++i) {
   if (nuo && hulls[i]->m_userObject && hulls[i]->m_userObject != uo) nuo->append(hulls[i]->m_userObject);
   fn_82D0C6B0(hulls[i], coords, &points);
  }
  hkgpConvexHull *hull = new hkgpConvexHull();
  hull->m_userObject = nuo;
  hull->build(points.begin(), points.getSize(), cfg);
  if (hull->m_data->dims != -1) return hull;
  delete hull;
 }
 return 0;
}
