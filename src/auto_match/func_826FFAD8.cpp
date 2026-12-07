#include <string.h>

extern "C" {
long _InterlockedExchangeAdd(volatile long *value, long amount);
void fn_8267BE38(void *data);
void fn_8267C4F0(void *object);
}

struct StringData_826FFAD8 {
    unsigned int size;
    long refs;
    char text[1];
};

struct String_826FFAD8 {
    unsigned int tagged;

    StringData_826FFAD8 *GetData() const
    {
        return (StringData_826FFAD8 *)(tagged & ~3u);
    }

    const char *ToCStr() const
    {
        return GetData()->text;
    }

    ~String_826FFAD8()
    {
        StringData_826FFAD8 *data = GetData();
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
            fn_8267BE38(data);
        }
    }
};

extern "C" {
unsigned int fn_8268ACE8(const String_826FFAD8 *string);
String_826FFAD8 fn_8268CAB0(const String_826FFAD8 *string);
String_826FFAD8 fn_8268C928(const String_826FFAD8 *string, unsigned int start, unsigned int end);
}

template <class T> struct Ptr_826FFAD8 {
    T *object;

    Ptr_826FFAD8(T *object) : object(object)
    {
    }

    ~Ptr_826FFAD8()
    {
        if (object != 0) {
            fn_8267C4F0(object);
        }
    }

    T *GetPtr() const
    {
        return object;
    }
};

struct FileRequest_826FFAD8 {
    FileRequest_826FFAD8 *next;
    char padding[8];
    String_826FFAD8 url; /* 0x0c */
    char padding2[0x30];
    unsigned int id; /* 0x40 */
};

struct Interface_826FFAD8 {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void *allocate(int size);
};

struct Object_826FFAD8 {
    char padding[8];
    Interface_826FFAD8 allocator;
    char padding2[0xb14];
    FileRequest_826FFAD8 *head; /* 0xb20 */
    unsigned int nextId;
};

extern "C" void fn_826FF580(Object_826FFAD8 *self, FileRequest_826FFAD8 *request);

extern "C" void fn_826FFAD8(Object_826FFAD8 *self, FileRequest_826FFAD8 *request)
{
    String_826FFAD8 *url;
    bool isImage;

    if (request == 0) {
        return;
    }
    url = &request->url;
    isImage = false;
    if (fn_8268ACE8(url) != 0 && (url->ToCStr()[0] == 'i' || url->ToCStr()[0] == 'I')) {
        String_826FFAD8 lower = fn_8268CAB0(url);
        if (strcmp(fn_8268C928(&lower, 0, 6).ToCStr(), "img://") == 0 ||
            strcmp(fn_8268C928(&lower, 0, 8).ToCStr(), "imgps://") == 0) {
            isImage = true;
        }
    }
    if (fn_8268ACE8(url) != 0 && !isImage &&
        Ptr_826FFAD8<void>(self->allocator.allocate(0x17)).GetPtr() != 0) {
        fn_826FF580(self, request);
    } else {
        FileRequest_826FFAD8 *last;
        request->id = ++self->nextId;
        last = self->head;
        if (last == 0) {
            self->head = request;
        } else {
            while (last->next != 0) {
                last = last->next;
            }
            last->next = request;
        }
    }
}
