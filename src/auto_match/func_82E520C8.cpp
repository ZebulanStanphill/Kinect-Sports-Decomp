#include <string.h>

struct Unknown_82E51DE8;

class Properties_82E520C8
{
  public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual int Get(const void *, void **, unsigned int *);
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual int Set(const void *, const void *, unsigned int);

    char pad04[0x5c];
    Unknown_82E51DE8 *source; /* 0x60 */
};

extern "C" {
extern const char lbl_8214C290[16];
extern const char lbl_8214C2A0[16];
void fn_82E4FE40(void *);
int fn_82E51DE8(void *, Unknown_82E51DE8 *, unsigned int *, unsigned int *);
}

extern "C" int fn_82E520C8(Properties_82E520C8 *self)
{
    void *first;
    void *second;
    unsigned int firstSize;
    unsigned int secondSize;
    unsigned int data[3];
    int result = 0;
    int hasFirst;
    int hasSecond;

    first = 0;
    firstSize = 0;
    second = 0;
    secondSize = 0;
    hasFirst = self->Get(lbl_8214C290, &first, &firstSize);
    hasSecond = self->Get(lbl_8214C2A0, &second, &secondSize);
    if (hasFirst == 0) {
        if (hasSecond != 0) {
            result = self->Set(lbl_8214C2A0, first, firstSize);
        }
    } else if (hasSecond == 0) {
        result = self->Set(lbl_8214C290, second, secondSize);
    } else {
        memset(data, 0, sizeof(data));
        result = fn_82E51DE8(self, self->source, data, data + 1);
        if (result >= 0) {
            result = self->Set(lbl_8214C290, data, sizeof(data));
            if (result >= 0) {
                result = self->Set(lbl_8214C2A0, data, sizeof(data));
            }
        }
    }
    fn_82E4FE40(first);
    first = 0;
    fn_82E4FE40(second);
    return result;
}
