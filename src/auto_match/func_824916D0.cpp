// Copy constructor of a game struct holding a
// std::vector<Element_82491F70, Allocator_8248F890<> > and three flag bytes.
// Holder_824916D0 and Flags are placeholders. The vector starts empty and is
// filled by the out-of-line range insert (func_82491F70), which is declared
// here as an explicit specialization so it stays a call.
#include "game/Allocator_8248F890.h"
#include <vector>

struct Element_82491F70 {
  unsigned char data[28];
};
typedef Element_82491F70 E;
typedef std::vector<E, Allocator_8248F890<E>> Vec;

template <>
template <>
void Vec::insert<const E *>(const_iterator, const E *, const E *);

struct Flags {
  unsigned char a, b, c;
};
struct Holder_824916D0 {
  Vec v;
  Flags f;
};

extern "C" Holder_824916D0 *fn_824916D0(Holder_824916D0 *self,
                                        const Holder_824916D0 *o) {
  self->v._Myfirst = 0;
  self->v._Mylast = 0;
  self->v._Myend = 0;
  self->f = o->f;
  self->v.insert(self->v.begin(), (const E *)o->v._Myfirst,
                 (const E *)o->v._Mylast);
  return self;
}
