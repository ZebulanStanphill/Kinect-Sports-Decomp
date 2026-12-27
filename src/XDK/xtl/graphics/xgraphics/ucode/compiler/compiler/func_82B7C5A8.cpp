#include "xdk/ucode_ir.h"

/* A konst is either a float value (by_name == 0) or a named reference: an index into the channel
   name table and an argument. */
union ConstValue_82B7C5A8 {
    float number;
    short indices[2];
};

struct Konst_82B7C5A8 {
    unsigned int by_name;
    ConstValue_82B7C5A8 value;
};

struct Target_82B7C5A8 {
    virtual void SetFloat(int id, int index, float value);
    virtual void SetNamed(int id, int index, int name, int arg);
};

extern "C" char *lbl_8316E080[];

/* The linker folded this disabled variadic diagnostic into the shared return at fn_82BA02A8. */
extern "C" void XdkCompilerPrint(void *context, const char *fmt, ...)
{
}

extern "C" void fn_82B7C5A8(XdkIRContext *context, int id, int index, Konst_82B7C5A8 konst)
{
    if (konst.by_name == 0) {
        ((Target_82B7C5A8 *)context->device)->SetFloat(id, index, konst.value.number);
    } else {
        ((Target_82B7C5A8 *)context->device)->SetNamed(id, index, konst.value.indices[0],
                                                          konst.value.indices[1]);
        XdkCompilerPrint(context, "SetConstByName() : k[%d]  channel = %d  value = <%s, %d>\n", id, index,
                         lbl_8316E080[konst.value.indices[0]], konst.value.indices[1]);
    }
}
