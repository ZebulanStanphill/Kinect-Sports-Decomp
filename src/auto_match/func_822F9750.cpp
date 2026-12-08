#include <memory>

struct Impl_822F9750 {
  int unk0;
};

struct Shape_822F9750 : Impl_822F9750 {};

typedef std::tr1::shared_ptr<Impl_822F9750> ImplPtr_822F9750;
typedef std::tr1::shared_ptr<Shape_822F9750> ShapePtr_822F9750;

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

template <> __forceinline void std::tr1::_Ptr_base<Impl_822F9750>::_Decref() {
  if (_Rep != 0)
    fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<Shape_822F9750>::_Decref() {
  if (_Rep != 0)
    fn_822315A0(_Rep);
}

/* Link-time code generation knew that the temporary returned by fn_822F9F88 is
   not the member it is moved into, so the self-move check was dropped. */
template <>
__forceinline void
std::tr1::_Ptr_base<Impl_822F9750>::_Assign_rv(_Myt &&right) {
  _Swap(right);
}

struct OwnerPtr_822F9750;
extern "C" OwnerPtr_822F9750 *fn_82365BD8(OwnerPtr_822F9750 *self,
                                          const OwnerPtr_822F9750 *src);

struct OwnerPtr_822F9750 {
  void *ptr;
  std::tr1::_Ref_count_base *rep;

  __forceinline OwnerPtr_822F9750(const OwnerPtr_822F9750 &other) {
    fn_82365BD8(this, &other);
  }

  __forceinline ~OwnerPtr_822F9750() {
    if (rep != 0)
      fn_822315A0(rep);
  }
};

struct Config_822F9750 {
  char pad0[0x178];
  int mode; /* 0x178 */
};

ShapePtr_822F9750 fn_822F9EC8(Config_822F9750 *config, int arg1, int arg2,
                              const OwnerPtr_822F9750 &owner);
ImplPtr_822F9750 fn_822F9F88(Config_822F9750 *config, int arg1, int arg2,
                             const OwnerPtr_822F9750 &owner);

struct Node_822F9750 {
  Config_822F9750 *config; /* 0x00 */
  int arg1;                /* 0x04 */
  int arg2;                /* 0x08 */
  OwnerPtr_822F9750 owner; /* 0x0c */
  int kind;                /* 0x14 */
  ImplPtr_822F9750 impl;   /* 0x18 */
  float offset[3];         /* 0x20 */
  int count;               /* 0x2c */

  Node_822F9750(Config_822F9750 *config, int arg1, int arg2,
                OwnerPtr_822F9750 owner);
};

Node_822F9750::Node_822F9750(Config_822F9750 *config, int arg1, int arg2,
                             OwnerPtr_822F9750 owner)
    : config(config), arg1(arg1), arg2(arg2), owner(owner), kind(7), count(1) {
  offset[0] = 0.0f;
  offset[1] = 0.0f;
  offset[2] = 0.0f;
  if (this->config->mode == 1) {
    impl = fn_822F9EC8(this->config, this->arg1, this->arg2, this->owner);
  } else {
    kind = 2;
    impl = fn_822F9F88(this->config, this->arg1, this->arg2, this->owner);
  }
}
