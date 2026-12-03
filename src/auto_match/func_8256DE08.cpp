#include <memory>

class Interface_8256DE08
{
  public:
    virtual void Dummy();
};

class Object_8256DE08 : public Interface_8256DE08, public std::tr1::enable_shared_from_this<Object_8256DE08>
{
};

extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" void fn_822315A0(void *rep);
extern "C" void fn_8256E1D8(void *es, Object_8256DE08 *p, void *rep);

template <>
__forceinline void std::tr1::_Do_enable<Object_8256DE08, Object_8256DE08>(
    Object_8256DE08 *p, enable_shared_from_this<Object_8256DE08> *es, _Ref_count_base *rep)
{
    fn_8256E1D8(es, p, rep);
}

struct SharedPtr_8256DE08 {
    Object_8256DE08 *ptr;
    std::tr1::_Ref_count_base *rep;
};

extern "C" void fn_8256DE08(SharedPtr_8256DE08 *self, Object_8256DE08 *p)
{
    void *mem = fn_8265C9E0(sizeof(std::tr1::_Ref_count<Object_8256DE08>));
    std::tr1::_Ref_count_base *rep = mem ? new (mem) std::tr1::_Ref_count<Object_8256DE08>(p) : 0;
    if (self->rep != 0) {
        fn_822315A0(self->rep);
    }
    self->rep = rep;
    self->ptr = p;
    std::tr1::_Enable_shared(p, rep);
}
