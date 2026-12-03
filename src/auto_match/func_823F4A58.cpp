#include <exception>
#include <typeinfo>
#include <array>
typedef std::tr1::array<unsigned int, 3> Value_823F4A58;

extern "C" unsigned char fn_82F64538(const type_info *, const type_info *);
extern "C" char lbl_831D7088[];

namespace boost
{
class any
{
  public:
    class placeholder
    {
      public:
        virtual ~placeholder()
        {
        }

        virtual const type_info &type() const = 0;
        virtual placeholder *clone() const = 0;
    };

    template <typename ValueType> class holder : public placeholder
    {
      public:
        virtual const type_info &type() const;
        virtual placeholder *clone() const;
        ValueType held;
    };

    __forceinline const type_info &type() const
    {
        return content ? content->type() : *(const type_info *)lbl_831D7088;
    }

    placeholder *content;
};

template <typename T> __forceinline T *any_cast(any *operand)
{
    return operand && fn_82F64538(&operand->type(), &typeid(T))
               ? &static_cast<any::holder<T> *>(operand->content)->held
               : 0;
}
} // namespace boost

struct Target_823F4A58 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Set(unsigned int key, const Value_823F4A58 &v);
};

extern "C" void fn_823F4A58(Target_823F4A58 *t, unsigned int key, boost::any *a)
{
    Value_823F4A58 v = *boost::any_cast<Value_823F4A58>(a);
    t->Set(key, v);
}
