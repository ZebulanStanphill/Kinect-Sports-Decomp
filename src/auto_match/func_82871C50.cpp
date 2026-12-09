// Unregisters an emitter from WwiseEmitterFactory_c's registered set (unk04, a
// std::set of emitter addresses): finds it, erases it and decrements the
// manager's statistics count. Its only caller is the factory's vf2C.
#include <set>

#include "R1/Soundscape/WwiseEmitterFactory.h"

struct Element_82468470 {
  int data[1];
};

inline bool operator<(const Element_82468470 &a, const Element_82468470 &b) {
  return a.data[0] < b.data[0];
}

typedef std::set<Element_82468470> Set;
typedef Set::_Mybase Tree;

template <> Tree::iterator Tree::erase(Tree::const_iterator);

extern "C" {
// std::find over the set's nodes (out of line, by its fn_ name).
void fn_82872B10(Iterator_82834D68 *ret, Iterator_82834D68 first,
                 Iterator_82834D68 last,
                 R1::Soundscape::Emitter_i *const *value);
}

extern "C" int fn_82871C50(R1::Soundscape::WwiseEmitterFactory_c *self,
                           R1::Soundscape::Emitter_i *emitter) {
  R1::Soundscape::Emitter_i *key = emitter;
  Iterator_82834D68 where;
  Tree *tree;

  Iterator_82834D68 last = {self->unk04.head};
  Iterator_82834D68 first = {*(void **)self->unk04.head};

  fn_82872B10(&where, first, last, &key);
  if (where.node == self->unk04.head) {
    return 0xa0110000;
  }
  tree = (Tree *)&self->unk04;
  tree->erase(Tree::const_iterator((Tree::_Nodeptr)where.node, tree));
  fn_82865170();
  --*(int *)(fn_82866400() + 4);
  return 0x20110000;
}
