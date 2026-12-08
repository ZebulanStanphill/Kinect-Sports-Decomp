// Opens a message box: keeps the title, text and callbacks, creates the screen ("ui_msgbox" or, for
// the sensor messages, "ui_sensormsgbox"), tells the movie which sensor message to show, registers
// the box and plays the open sound.
#include <vector>

struct Element_82628520 {
    int data[1];
};

template <> void std::vector<Element_82628520>::push_back(const Element_82628520 &);

struct Function_8229DCA8 {
    void *storage[4]; /* 0x00 */
    void *impl;       /* 0x10 */
    int pad14;
};

struct Delegate_8229DCA8 {
    int pad00;
    void *object;          /* 0x04 */
    void (*invoke)(void);  /* 0x08 */
    void (*copy)(void);    /* 0x0c */
    void (*destroy)(void); /* 0x10 */
};

struct Ref_8229DCA8 {
    void *movie; /* 0x0 */
    void *count; /* 0x4 */
};

struct Value_8229DCA8 {
    int type;      /* 0x0 */
    int flags;     /* 0x4 */
    double number; /* 0x8 */
};

struct SoundName_8229DCA8 {
    char storage[0x20];
};

class __declspec(novtable) ListenerBase_8229DCA8
{
  public:
    __forceinline ListenerBase_8229DCA8(int type, int first, int second, const unsigned short *title)
        : type(type), first(first), second(second), title(title)
    {
    }

    virtual void Notify();
    virtual void Destroy(int free);

    int type;                    /* 0x04 */
    int first;                   /* 0x08 */
    int second;                  /* 0x0c */
    const unsigned short *title; /* 0x10 */
};

class Listener_8229DCA8 : public ListenerBase_8229DCA8
{
  public:
    __forceinline Listener_8229DCA8(int type, int first, int second, const unsigned short *title,
                                    const unsigned short *text)
        : ListenerBase_8229DCA8(type, first, second, title), text(text)
    {
    }

    virtual void Notify();
    virtual void Destroy(int free);

    const unsigned short *text; /* 0x14 */
};

struct MessageBox_8229DCA8 {
    void *screen;                /* 0x000 */
    unsigned short title[0x100]; /* 0x004 */
    unsigned short text[0x100];  /* 0x204 */
    int confirm;                 /* 0x404 */
    int cancel;                  /* 0x408 */
    unsigned int flags;          /* 0x40c */
    int result;                  /* 0x410 */
    int owner;                   /* 0x414 */
    int type;                    /* 0x418 */
    Delegate_8229DCA8 closed;    /* 0x41c */
    int prompt;                  /* 0x430 */
};

extern "C" {
extern char lbl_821AB548[];
extern const char lbl_820E975C[];

void fn_8229E4B0(void);
void fn_8229E458(void);
void fn_82BA02A8(void);
int fn_82F64988(unsigned short *dst, unsigned int size, const unsigned short *src);
void fn_82520158(const char *name, void **out, int flags);
void *fn_82279768(void *self, void **resource, Delegate_8229DCA8 *closed, int p4, int layer,
                  Function_8229DCA8 *ready, void *config, int p8, int p9, Listener_8229DCA8 *listener);
Ref_8229DCA8 *fn_82279C58(Ref_8229DCA8 *out, void *screen);
int fn_82673BC0(void *movie, void (*callback)(void), MessageBox_8229DCA8 *context);
void fn_822315A0(void *count);
void fn_82273CD8(Value_8229DCA8 *value, unsigned int type);
void fn_82273C88(Value_8229DCA8 *value);
void fn_82672C20(void *movie, const char *method, Value_8229DCA8 *arguments, int count);
std::vector<Element_82628520> *fn_8229E7D0(void);
void fn_8229E8D8(std::vector<Element_82628520> *boxes);
int fn_822847A8(const char *text, Function_8229DCA8 *confirm, const char *other, Function_8229DCA8 *cancel,
                unsigned int p5, unsigned int p6);
SoundName_8229DCA8 *fn_82864988(SoundName_8229DCA8 *self, const char *name);
unsigned int fn_828647D8(SoundName_8229DCA8 *self);
void fn_82864898(SoundName_8229DCA8 *self);
bool fn_82536590(unsigned int *sound, int flags);
}

extern "C" void fn_8229DCA8(MessageBox_8229DCA8 *self, int first, int second, const unsigned short *title,
                            const unsigned short *text, int confirm, int cancel, int owner, int type)
{
    Listener_8229DCA8 *listener;
    Delegate_8229DCA8 *closed;
    void *memory;
    void *screen;
    Value_8229DCA8 sensorError;
    Value_8229DCA8 sensorWarning;
    Value_8229DCA8 sensorNotice;
    Function_8229DCA8 confirmed;
    Ref_8229DCA8 noticeMovie;
    Ref_8229DCA8 movie;
    Ref_8229DCA8 errorMovie;
    Ref_8229DCA8 warningMovie;
    Function_8229DCA8 cancelled;

    self->confirm = confirm;
    self->cancel = cancel;
    self->owner = owner;
    self->screen = 0;
    self->flags = 0;
    self->result = 0;
    self->type = type;
    self->title[0] = 0;
    self->text[0] = 0;
    if (title != 0) {
        fn_82F64988(self->title, 0x100, title);
        self->flags |= 0x1000;
    }
    if (text != 0) {
        fn_82F64988(self->text, 0x100, text);
        self->flags |= 0x2000;
    }
    self->closed.object = self;
    self->closed.invoke = fn_8229E4B0;
    self->closed.copy = fn_82BA02A8;
    self->closed.destroy = fn_82BA02A8;
    closed = &self->closed;
    listener = new Listener_8229DCA8(type, first, second, title, text);
    switch (self->type) {
    case 2:
    case 3:
    case 4: {
        void *resource;

        fn_82520158("ui_sensormsgbox", &resource, 0);
        memory = operator new(0x130);
        if (memory != 0) {
            cancelled.impl = 0;
            screen = fn_82279768(memory, &resource, closed, 0, 3, &cancelled, 0, 1, 1, 0);
        } else {
            screen = 0;
        }
        self->screen = screen;
        break;
    }
    case 0:
    case 1: {
        void *resource;

        fn_82520158("ui_msgbox", &resource, 0);
        memory = operator new(0x130);
        if (memory != 0) {
            confirmed.storage[0] = lbl_821AB548;
            confirmed.storage[1] = self;
            confirmed.impl = &confirmed;
            screen = fn_82279768(memory, &resource, closed, 0, 3, &confirmed, 0, 1, 1, listener);
        } else {
            screen = 0;
        }
        self->screen = screen;
        break;
    }
    }
    if (listener != 0) {
        listener->Destroy(1);
    }
    fn_82673BC0(fn_82279C58(&movie, self->screen)->movie, fn_8229E458, self);
    if (movie.count != 0) {
        fn_822315A0(movie.count);
    }
    switch (self->type) {
    case 4:
        sensorError.type = 0;
        sensorError.flags = 0;
        fn_82273CD8(&sensorError, 3);
        sensorError.number = 3.0;
        fn_82672C20(fn_82279C58(&errorMovie, self->screen)->movie, "_root.SetMsgBox", &sensorError, 1);
        if (errorMovie.count != 0) {
            fn_822315A0(errorMovie.count);
        }
        fn_82273C88(&sensorError);
        break;
    case 3:
        sensorWarning.type = 0;
        sensorWarning.flags = 0;
        fn_82273CD8(&sensorWarning, 3);
        sensorWarning.number = 2.0;
        fn_82672C20(fn_82279C58(&warningMovie, self->screen)->movie, "_root.SetMsgBox", &sensorWarning, 1);
        if (warningMovie.count != 0) {
            fn_822315A0(warningMovie.count);
        }
        fn_82273C88(&sensorWarning);
        break;
    case 2:
        sensorNotice.type = 0;
        sensorNotice.flags = 0;
        fn_82273CD8(&sensorNotice, 3);
        sensorNotice.number = 1.0;
        fn_82672C20(fn_82279C58(&noticeMovie, self->screen)->movie, "_root.SetMsgBox", &sensorNotice, 1);
        if (noticeMovie.count != 0) {
            fn_822315A0(noticeMovie.count);
        }
        fn_82273C88(&sensorNotice);
        break;
    }
    {
        Element_82628520 entry;
        std::vector<Element_82628520> *boxes;

        entry.data[0] = (int)self;
        boxes = fn_8229E7D0();
        boxes->push_back(entry);
        fn_8229E8D8(boxes);
    }
    cancelled.impl = 0;
    confirmed.impl = 0;
    self->prompt = fn_822847A8(lbl_820E975C, &confirmed, lbl_820E975C, &cancelled, 1, 1);
    {
        SoundName_8229DCA8 name;
        unsigned int sound;

        sound = fn_828647D8(fn_82864988(&name, "Play_sfx_ui_frontend_unselectable"));
        fn_82864898(&name);
        fn_82536590(&sound, 0);
    }
}
