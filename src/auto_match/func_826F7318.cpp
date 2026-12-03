// Looks up the object's name, runs a queued request for its text (fn_826F35B0), passes a
// copy of the text to the listener, then gives the listener the owner's current item and
// its table entry, and releases the text.
#include "game/String_8268C510.h"

struct Request_826F7318 {
    int kind;
    int first;
    int second;
};

struct Listener_826F7318 {
    virtual void vf00();
    virtual void Call(const String_8268C510 *text, int context);
    virtual void Set(int value, int entry);
};

struct Inner_826F7318 {
    char pad[8];
    int context;
};

struct Source_826F7318 {
    char pad[8];
    Inner_826F7318 *inner;
};

struct Provider_826F7318 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual int vf5C();
};

struct Owner_826F7318 {
    char pad[0x68];
    Provider_826F7318 *provider;
};

struct Obj_826F7318 {
    char pad0[0xc];
    int name;
    char pad10[0x60 - 0x10];
    int table;
    char pad64[0x70 - 0x64];
    Listener_826F7318 *listener;
};

extern "C" {
unsigned int fn_8268ACE8(int *name);
void fn_8268B330(unsigned int *text);
void fn_8268C750(int *dst, int *src);
int fn_82696958(int *table, int value);
void fn_826D7220(Request_826F7318 *request);
void fn_826F35B0(Source_826F7318 *source, unsigned int *text, Request_826F7318 *request);
}

extern "C" void fn_826F7318(Owner_826F7318 *owner, Obj_826F7318 *self, Source_826F7318 *source, int *value)
{
    unsigned int result;
    Request_826F7318 request;
    StringData_8268C510 *data;
    int item;
    Listener_826F7318 *listener;

    if (fn_8268ACE8(&self->name) == 0)
        return;
    request.kind = 6;
    fn_8268C750(&request.first, &self->name);
    fn_8268C750(&request.second, value);
    fn_8268B330(&result);
    fn_826F35B0(source, &result, &request);
    {
        String_8268C510 text(((StringData_8268C510 *)(result & ~3u))->text);
        self->listener->Call(&text, source->inner->context);
    }
    item = owner->provider->vf5C();
    listener = self->listener;
    listener->Set(item, fn_82696958(&self->table, item));
    data = (StringData_8268C510 *)(result & ~3u);
    if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
        fn_8267BE38(data);
    }
    fn_826D7220(&request);
}
