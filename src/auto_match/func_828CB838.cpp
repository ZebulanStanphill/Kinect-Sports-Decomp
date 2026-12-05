#include <sstream>
extern "C" void fn_8223CD08(std::ios *self, std::streambuf *sb, bool isstd);

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *sb,
                                                   bool isstd)
{
    fn_8223CD08(this, sb, isstd);
}

extern "C" void fn_8265CA20(void *);

template <> __forceinline void std::allocator<char>::deallocate(pointer _Ptr, size_type)
{
    fn_8265CA20(_Ptr);
}

extern "C" std::ostream &fn_82240158(std::ostream &os, const char *s);
extern "C" std::string fn_822403C8(std::stringbuf *sb);
extern "C" void fn_828B55B0(void *);

struct Src_828CB838 {
    int w[2]; /* 8 bytes: the temporary sits below the string in the frame */

    ~Src_828CB838()
    {
        fn_828B55B0(this);
    }
};

extern "C" std::string fn_828B5A20(const Src_828CB838 &, int, int);
extern "C" std::ostream &fn_8223B728(std::ostream &, const std::string &);

class Net_828CB838
{
  public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual Src_828CB838 get();
    int f4;
};

extern "C" std::string fn_828CB838(Net_828CB838 *obj)
{
    std::ostringstream os;
    fn_8223B728(fn_82240158(os, "kNetObj: "), fn_828B5A20(obj->get(), 1, obj->f4));
    return fn_822403C8(os.rdbuf());
}
