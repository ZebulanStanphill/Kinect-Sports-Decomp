#include <memory>

class Interface_82266D28
{
  public:
    virtual void Dummy();
};

class ScaleformMovieView : public Interface_82266D28,
                           public std::tr1::enable_shared_from_this<ScaleformMovieView>
{
};

extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" void fn_822315A0(void *rep);
extern "C" void fn_8256E1D8(void *es, ScaleformMovieView *p, void *rep);

template <>
__forceinline void std::tr1::_Do_enable<ScaleformMovieView, ScaleformMovieView>(
    ScaleformMovieView *p, enable_shared_from_this<ScaleformMovieView> *es, _Ref_count_base *rep)
{
    fn_8256E1D8(es, p, rep);
}

struct SharedPtr_82266D28 {
    ScaleformMovieView *ptr;
    std::tr1::_Ref_count_base *rep;
};

extern "C" void fn_82266D28(SharedPtr_82266D28 *self, ScaleformMovieView *p)
{
    void *mem = fn_8265C9E0(sizeof(std::tr1::_Ref_count<ScaleformMovieView>));
    std::tr1::_Ref_count_base *rep = mem ? new (mem) std::tr1::_Ref_count<ScaleformMovieView>(p) : 0;
    if (self->rep != 0) {
        fn_822315A0(self->rep);
    }
    self->rep = rep;
    self->ptr = p;
    std::tr1::_Enable_shared(p, rep);
}
