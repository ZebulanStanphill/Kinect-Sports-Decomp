// Drains the owner's message source: each message's result is passed to its completion, then
// the message is finished, handed to its handler or failed, and deleted where it is not
// handed on. Stops early on result 0x45b. Returns the number of messages taken.
extern "C" void fn_822315A0(void *control);

struct Completion_827DA768;
extern "C" void fn_827D50C0(Completion_827DA768 *completion, int result);

struct Shared_827DA768 {
    Completion_827DA768 *pointer;
    void *control;

    ~Shared_827DA768()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Message_827DA768;

struct Handler_827DA768 {
    void Handle(Message_827DA768 *message);
};

struct Message_827DA768 {
    virtual ~Message_827DA768();
    virtual int GetResult();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual Handler_827DA768 *GetHandler(); /* 0x1c */
};

struct Source_827DA768 {
    virtual void vf00();
    virtual void vf04();
    virtual void Pop(Message_827DA768 **message); /* 0x08 */
};

struct Owner_827DA768 {
    Source_827DA768 *source;
};

extern "C" Shared_827DA768 fn_827E46C8(Message_827DA768 *message);
extern "C" void fn_827E4580(Message_827DA768 *message);
extern "C" void fn_827E4628(Message_827DA768 *message, int result);

extern "C" int fn_827DA768(Owner_827DA768 *self)
{
    int count = 0;
    Message_827DA768 *message = 0;
    for (;;) {
        self->source->Pop(&message);
        if (message == 0)
            break;
        count++;
        int result = message->GetResult();
        fn_827D50C0(fn_827E46C8(message).pointer, result);
        if (result == 0) {
            fn_827E4580(message);
        } else if (result == 0x45b) {
            break;
        } else if (result == 0x3e5 || result == 0x3e4) {
            Handler_827DA768 *handler = message->GetHandler();
            if (handler != 0)
                handler->Handle(message);
            else
                fn_827E4628(message, 0x4b0);
            continue;
        } else {
            fn_827E4628(message, result);
        }
        delete message;
    }
    return count;
}
