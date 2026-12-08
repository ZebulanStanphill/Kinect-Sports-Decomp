typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;
extern "C" void fn_823BE2A8(void *, const void *);
extern "C" char lbl_821B9B9C[];
namespace olympus { namespace sport {
namespace network {
class __declspec(align(16)) SpectatorFrameRecordHumanControl {
public:
    SpectatorFrameRecordHumanControl(const SpectatorFrameRecordHumanControl &o) { fn_823BE2A8(this, &o); }
    void *vt;
    char data[0x19c];
};
}
namespace athletics {
class NetworkSpectatorAthleticsHumanFrame : public network::SpectatorFrameRecordHumanControl {
public:
    __forceinline NetworkSpectatorAthleticsHumanFrame(const NetworkSpectatorAthleticsHumanFrame &o)
        : network::SpectatorFrameRecordHumanControl(o) { vt = lbl_821B9B9C; value = o.value; }
    __vector4 value;
};
}
} }

extern "C" unsigned char fn_82F64538(const type_info *, const type_info *);
extern "C" char lbl_831D7088[];

namespace boost {
class any {
public:
    class placeholder {
    public:
        virtual ~placeholder() {}
        virtual const type_info &type() const = 0;
        virtual placeholder *clone() const = 0;
    };
    template <typename ValueType>
    class holder : public placeholder {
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

template <typename T>
__forceinline T *any_cast(any *operand)
{
    return operand && fn_82F64538(&operand->type(), &typeid(T))
        ? &static_cast<any::holder<T> *>(operand->content)->held
        : 0;
}
}

struct Target_82446C88 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Set(unsigned int key, const olympus::sport::athletics::NetworkSpectatorAthleticsHumanFrame &v);
};

extern "C" void fn_82446C88(Target_82446C88 *t, unsigned int key, boost::any *a)
{
    olympus::sport::athletics::NetworkSpectatorAthleticsHumanFrame v = *boost::any_cast<olympus::sport::athletics::NetworkSpectatorAthleticsHumanFrame>(a);
    t->Set(key, v);
}
