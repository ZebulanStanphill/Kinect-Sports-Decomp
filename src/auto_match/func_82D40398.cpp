#include "havok/hkBaseTypes.h"
extern "C" {
void fn_82D5FCD0(void *);
void fn_82D5F6A8(void *);
void fn_82D5F030(void *);
void fn_82D5D148(void *);
void fn_82D5B8C8(void *);
void fn_82D5A850(void *);
void fn_82D58748(void *, hkBool);
}

extern "C" void fn_82D40398(void *p)
{
    fn_82D5FCD0(p);
    fn_82D58748(p, false);
    fn_82D5F6A8(p);
    fn_82D5F030(p);
    fn_82D58748(p, true);
    fn_82D5D148(p);
    fn_82D5B8C8(p);
    fn_82D5A850(p);
}
