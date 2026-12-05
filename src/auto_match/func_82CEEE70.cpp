#include "havok/hkClass.h"

class Visitor_82CEEE70
{
  public:
    virtual void slot0();
    virtual void slot4();
    virtual void slot8();
    virtual void visitPointer(void *owner, void *data, int count);
    virtual void visitObject(const hkClass *klass, void *owner, void *data, int count);
};

extern "C" char *fn_82CEEDF8(char *out, const hkClass *klass);
extern "C" char *fn_82CEB1B8(char *out, const hkClass *klass);

extern "C" void fn_82CEEE70(void *owner, const hkClass *klass, void *data, int count,
                            Visitor_82CEEE70 *visitor)
{
    char result[8];
    if (count != 0 && *fn_82CEEDF8(result, klass) == 0) {
        char *p = (char *)data;
        int stride = klass->getObjectSize();
        int i;
        if (*fn_82CEB1B8(result, klass) != 0) {
            for (i = 0; i < count; i++) {
                visitor->visitPointer(owner, p, 1);
                p += stride;
            }
        } else {
            for (i = 0; i < count; i++) {
                visitor->visitObject(klass, owner, p, 1);
                p += stride;
            }
        }
    }
}
