#include <algorithm>

struct Self_82244C20 {
    virtual void v0();
    virtual void v4();
    virtual char *Get();
    char pad[0x10 - 4];
    char *context;
};

extern "C" {
unsigned __int64 fn_828B00A0(void *self);
void fn_8287FD98(void);
float fn_8287D350(void);
void fn_828AB870(void *self, unsigned int value);
__declspec(selectany) extern const unsigned int lbl_82193E00 = 2500;
}

extern "C" void fn_82244C20(Self_82244C20 *self)
{
    unsigned __int64 previous = fn_828B00A0(self->context + 0x278);
    fn_8287FD98();
    unsigned int value = (unsigned int)fn_8287D350();
    unsigned __int64 delay = std::min<unsigned __int64>(4000, std::max(value, lbl_82193E00));
    fn_828AB870(self->Get() + 0xf0, (unsigned int)(delay + previous));
}
