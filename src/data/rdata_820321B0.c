const char sym_820321B0[67] = 
    "An 'r' register can only use register aL with relative addressing.";

__declspec(align(8)) const char sym_820321F8[68] = 
    "Only a vector instruction and a scalar instruction can be coissued.";

__declspec(align(8)) const char sym_82032240[128] = 
    "Can't coissue instructions where one instruction writes to an output reg"
    "ister and the other one writes to a temporary register.";

const char sym_820322C0[69] = 
    "Can't coissue instructions that write to different output registers.";

__declspec(align(4)) const char sym_82032308[57] = 
    "Can't coissue instructions with incompatible predicates.";

__declspec(align(4)) const char sym_82032344[47] = 
    "%s: use of relative addressing ('aL') differs.";

__declspec(align(8)) const char sym_82032378[104] = 
    "A three-input vector instruction cannot be co-issued with an addsc, subs"
    "c, or mulsc scalar instruction.";

const char sym_820323E0[100] = 
    "Vector instruction third source argument swizzle is not compatible with "
    "scalar instruction swizzle.";

const unsigned char lbl_82032444[12] = {
    0x00, 0xC0, 0xC3, 0x00, 0xFF, 0x00, 0xC0, 0xF0, 0x00, 0xFF, 0x00, 0x00,
};

const char sym_82032450[36] = "%s: use of _abs and/or '-' differs.";

const char sym_82032474[29] = "%s: register number differs.";

__declspec(align(4)) const char sym_82032494[27] = "%s: register type differs.";

__declspec(align(2)) const char sym_820324B0[99] = 
    "Vector instruction third source argument is not compatible with scalar i"
    "nstruction source argument";

__declspec(align(8)) const char sym_82032518[106] = 
    "Vector instruction third source argument is not compatible with scalar i"
    "nstruction second source argument";

__declspec(align(4)) const char sym_82032584[42] = "Can't coissue two mova/maxa instructions.";

__declspec(align(4)) const char sym_820325B0[90] = 
    "Can't coissue a predicate or kill instruction with another predicate or "
    "kill instruction.";

__declspec(align(4)) const char sym_8203260C[53] = 
    "Alloc instruction needs a type argument. Expected %s";

__declspec(align(4)) const char sym_82032644[35] = "position, interpolators, or export";

__declspec(align(2)) const char sym_82032668[17] = "colors or export";

__declspec(align(4)) const char sym_8203267C[36] = "export value must be either 1 or 2.";

const unsigned char lbl_820326A0[16] = {
    0x44, 0x6F, 0x4E, 0x6F, 0x74, 0x53, 0x65, 0x72, 0x69, 0x61, 0x6C, 0x69,
    0x7A, 0x65, 0x00, 0x00,
};

const char sym_820326B0[49] = "DoNotSerialize attribute defined more than once.";

__declspec(align(4)) const char sym_820326E4[49] = 
    "DoNotSerialize attribute expects a boolean value";

__declspec(align(4)) const unsigned char sym_82032718[19] = {
    0x55, 0x6E, 0x6B, 0x6E, 0x6F, 0x77, 0x6E, 0x20, 0x6F, 0x70, 0x74, 0x69,
    0x6F, 0x6E, 0x20, 0x25, 0x73, 0x0A, 0x00,
};

__declspec(align(8)) const unsigned char sym_82032730[78] = {
    0x45, 0x78, 0x70, 0x65, 0x63, 0x74, 0x65, 0x64, 0x20, 0x61, 0x20, 0x62,
    0x75, 0x66, 0x66, 0x65, 0x72, 0x20, 0x74, 0x79, 0x70, 0x65, 0x20, 0x28,
    0x65, 0x2E, 0x67, 0x2E, 0x20, 0x22, 0x65, 0x78, 0x70, 0x6F, 0x72, 0x74,
    0x22, 0x29, 0x20, 0x61, 0x73, 0x20, 0x74, 0x68, 0x65, 0x20, 0x66, 0x69,
    0x72, 0x73, 0x74, 0x20, 0x61, 0x72, 0x67, 0x75, 0x6D, 0x65, 0x6E, 0x74,
    0x2E, 0x20, 0x47, 0x6F, 0x74, 0x20, 0x25, 0x73, 0x20, 0x69, 0x6E, 0x73,
    0x74, 0x65, 0x61, 0x64, 0x2E, 0x00,
};
