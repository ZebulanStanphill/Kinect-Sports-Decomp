extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Target_827D5E00;

struct Shared_827D5E00 {
    Target_827D5E00 *pointer;
    void *control;

    Shared_827D5E00(const Shared_827D5E00 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D5E00()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

typedef void (*Callback_827D5E00)(Shared_827D5E00 target, int context);

class Message_827D5E00
{
  public:
    virtual void Destroy(int flags); /* 0x00 */

    int x04;
    int x08;
    Shared_827D5E00 target; /* 0x0c */
};

class Sink_827D5E00
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void Post(Shared_827D5E00 target); /* 0x0c */
};

struct Owner_827D5E00 {
    char pad000[0x2c4];
    Sink_827D5E00 *sink; /* 0x2c4 */
};

extern "C" int fn_827D50B8(Target_827D5E00 *target);
extern "C" void fn_827D5108(Target_827D5E00 *target, int state);
extern "C" Callback_827D5E00 fn_827E27D8(Message_827D5E00 *message);
extern "C" int fn_827E27E0(Message_827D5E00 *message);

extern "C" void fn_827D5E00(Owner_827D5E00 *self, Message_827D5E00 *message)
{
    if (fn_827D50B8(message->target.pointer) != 0 && fn_827D50B8(message->target.pointer) != 0x4c7) {
        Sink_827D5E00 *sink = self->sink;
        sink->Post(message->target);
    }
    if (fn_827E27D8(message) != 0)
        fn_827E27D8(message)(message->target, fn_827E27E0(message));
    fn_827D5108(message->target.pointer, 3);
    message->Destroy(1);
}
