struct Event_8303ECC0 {
    unsigned int type;     /* 0x00 */
    void *context;         /* 0x04 */
    unsigned int value;    /* 0x08 */
    int stamp;             /* 0x0c */
    unsigned int bits;     /* 0x10 */
    unsigned char handled; /* 0x14 */
    unsigned char flag;    /* 0x15 */
};

class Listener_8303ECC0
{
  public:
    virtual long QueryInterface(void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void OnEvent(Event_8303ECC0 *event);
};

struct Source_8303ECC0 {
    char pad00[0x14];
    unsigned int flags; /* 0x14 */
    char pad18[4];
    char context[0xc];  /* 0x1c */
    unsigned char flag; /* 0x28 */
};

extern "C" Listener_8303ECC0 *fn_83009E78();
extern "C" int fn_8302BBA8(Source_8303ECC0 *source);
extern "C" Listener_8303ECC0 *fn_83032738();

extern "C" void fn_8303ECC0(Source_8303ECC0 *source, unsigned int type, unsigned int value)
{
    Listener_8303ECC0 *listener = fn_83009E78();
    if (listener != 0) {
        Event_8303ECC0 event;
        event.bits = (source->flags >> 3) & 0x1f;
        event.handled = 0;
        event.type = type;
        event.value = value;
        event.context = source->context;
        event.flag = source->flag;
        event.stamp = fn_8302BBA8(source);
        listener->OnEvent(&event);
        Listener_8303ECC0 *other = fn_83032738();
        if (other != 0) {
            other->OnEvent(&event);
            other->Release();
        }
        listener->Release();
    }
}
