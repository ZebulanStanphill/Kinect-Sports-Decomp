// Adds an element (a 64-bit key and a shared_ptr locked from a weak_ptr) to a
// std::vector member with push_back(T &&). Element_823B8608 and
// Pointee_823B8608 are the placeholder types of func_823B8608.cpp, whose
// push_back this calls. The shared_ptr's _Reset from a weak_ptr stays a call to
// fn_82517978 and _Ref_count_base::_Decref a call to fn_822315A0.

#include <memory>
#include <vector>

struct Pointee_823B8608;

typedef std::tr1::_Ptr_base<Pointee_823B8608> PtrBase;
typedef std::tr1::weak_ptr<Pointee_823B8608> WeakPtr;

struct Element_823B8608 {
  Element_823B8608(unsigned __int64 key, const WeakPtr &weak)
      : unk0(key), ptr(weak, false) {}
  Element_823B8608(Element_823B8608 &&other);
  unsigned __int64 unk0;
  std::tr1::shared_ptr<Pointee_823B8608> ptr;
};

typedef Element_823B8608 T;

extern "C" {
void fn_82517978(PtrBase *self, Pointee_823B8608 *ptr,
                 std::tr1::_Ref_count_base *rep, bool throw_if_expired);
void fn_822315A0(std::tr1::_Ref_count_base *rep);
}

template <>
__forceinline void PtrBase::_Reset(Pointee_823B8608 *ptr,
                                   std::tr1::_Ref_count_base *rep,
                                   bool throw_if_expired) {
  fn_82517978(this, ptr, rep, throw_if_expired);
}

template <> __forceinline void PtrBase::_Decref() {
  if (_Rep != 0)
    fn_822315A0(_Rep);
}

template <> void std::vector<T>::push_back(T &&value);

struct Owner {
  char pad[0xac];
  std::vector<T> elements;
};

extern "C" void fn_823B79F0(Owner *self, int unused,
                            const unsigned __int64 *key, const WeakPtr *weak) {
  self->elements.push_back(T(*key, *weak));
}
