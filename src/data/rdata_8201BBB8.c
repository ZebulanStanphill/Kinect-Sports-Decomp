#include "xdk/exception_tables.h"

extern const unsigned char $LN827DA174[];
extern const unsigned char __unwind$827DA888[];

extern const IPToState __iptostatemap$fn_827DA768[];

const IPToState __iptostatemap$fn_827DA0D0[] = {
    { $LN827DA174, 0 },
};

const unsigned char lbl_8201BBC0[4] = { 0 };

const UnwindEntry __unwindtable$fn_827DA768[] = {
    { -1, __unwind$827DA888 },
};

const EHFunctionInfo __ehfuncinfo$fn_827DA768 = {
    0x19930522, 1, __unwindtable$fn_827DA768, 0, 0,
    5, __iptostatemap$fn_827DA768, 0, 1,
};
