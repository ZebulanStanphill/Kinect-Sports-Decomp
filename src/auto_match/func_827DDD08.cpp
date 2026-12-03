extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827DDD08 {
    void *pointer;
    void *control;

    Shared_827DDD08(const Shared_827DDD08 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827DDD08()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

class Sink_827DDD08
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void Add(Shared_827DDD08 item); /* 0x0c */
};

struct Owner_827DDD08 {
    char pad00[0xc];
    Sink_827DDD08 *sink; /* 0x0c */
};

extern "C" void fn_827DDD08(Owner_827DDD08 *self, Shared_827DDD08 item)
{
    Sink_827DDD08 *sink = self->sink;
    sink->Add(item);
}
