#include "havok/hkBaseTypes.h"

extern "C" {
void fn_82D6F0A0(void *);
void fn_82D6EC40(void *);
void fn_82D6D6B8(void *);
void fn_82D40318(void *);
void fn_82D6CAD0(void *);
void fn_82D40398(void *);
void fn_82D6B470(void *);
void fn_82D6AAB0(void *);
void fn_82D40420(void *);
void fn_82D58748(void *, hkBool);
}

extern "C" void fn_82D404C8(void *p)
{
    fn_82D6F0A0(p);
    fn_82D6EC40(p);
    fn_82D6D6B8(p);
    fn_82D40318(p);
    fn_82D58748(p, false);
    fn_82D6CAD0(p);
    fn_82D58748(p, true);
    fn_82D40398(p);
    fn_82D6B470(p);
    fn_82D6AAB0(p);
    fn_82D40420(p);
}
