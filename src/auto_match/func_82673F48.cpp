class ScaleformMovieView;

namespace scaleform
{
struct ScaleformMovieViewDeleter {
    void operator()(ScaleformMovieView *p) const;
};
} // namespace scaleform

struct SharedPtr_826725A0;

extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" ScaleformMovieView *fn_82672358(void *mem);
extern "C" void fn_82670CE0(SharedPtr_826725A0 *self, ScaleformMovieView *p,
                            scaleform::ScaleformMovieViewDeleter deleter);
extern "C" void fn_82520098(void *name, const void *src);
extern "C" int fn_82673CF0(ScaleformMovieView *view, void *a, void *b, void *c, void *d, void *e);
extern "C" void fn_82266D28(SharedPtr_826725A0 *self, ScaleformMovieView *p);
extern "C" SharedPtr_826725A0 *fn_823F2E20(SharedPtr_826725A0 *self, SharedPtr_826725A0 *src);
extern "C" void fn_822315A0(void *rep);

struct SharedPtr_826725A0 {
    ScaleformMovieView *ptr;
    void *rep;

    SharedPtr_826725A0(ScaleformMovieView *p) : ptr(0), rep(0)
    {
        fn_82266D28(this, p);
    }

    SharedPtr_826725A0(ScaleformMovieView *p, scaleform::ScaleformMovieViewDeleter d) : ptr(0), rep(0)
    {
        fn_82670CE0(this, p, d);
    }

    ~SharedPtr_826725A0()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};

extern "C" SharedPtr_826725A0 fn_82673F48(const void *name, void *a, void *b, void *c, void *d, void *e)
{
    void *mem;
    SharedPtr_826725A0 view((mem = fn_8265C9E0(0x15c)) != 0 ? fn_82672358(mem) : 0,
                            scaleform::ScaleformMovieViewDeleter());

    fn_82520098((char *)view.ptr + 0xd4, name);
    if (fn_82673CF0(view.ptr, a, b, c, d, e) == 0) {
        SharedPtr_826725A0 empty(0);

        fn_823F2E20(&view, &empty);
    }
    return view;
}
