const char sym_820D4A30[79] = "sampler for vertex fetch constant can only be used by vfetch_full instru"
                              "ctions";

__declspec(align(2)) const char sym_820D4A80[59] =
    "no preceeding vfetch_full instruction within current scope";

__declspec(align(8)) const char sym_820D4AC0[71] =
    "possible performance issue: pixel shader input semantic '%s' is unused";

__declspec(align(2)) const char sym_820D4B08[56] = "unable to unroll loop, using static branch instructions";

const char sym_820D4B40[66] = "unable to use loop instructions, using static branch instructions";

__declspec(align(8)) const char sym_820D4B88[67] =
    "unable to predicate instructions, using static branch instructions";

__declspec(align(2)) const char sym_820D4BCC[52] = "unable to use loop instructions, unrolling the loop";

const char sym_820D4C00[47] = "unable to unroll loop, using loop instructions";

__declspec(align(2)) const char sym_820D4C30[70] =
    "Sampler register range must be between 0 and %u.  You specified %u-%u";

__declspec(align(4)) const char sym_820D4C78[64] =
    "Temp register limit must be between 1 and %u.  You specified %u";

const char sym_820D4CB8[31] = "unable to use cnd instructions";

__declspec(align(2)) const char sym_820D4CD8[28] = "exceeded [maxexports] limit";

const char sym_820D4CF4[40] = "expected integer value for unroll count";

const char sym_820D4D1C[22] = "must inline this call";

__declspec(align(4)) const char sym_820D4D34[40] = "ignoring attributes on an infinite loop";

const char sym_820D4D5C[23] = "expected integer value";

__declspec(align(2)) const char sym_820D4D74[40] = "[sampreg] specified, ignoring /Xsampreg";

const char sym_820D4D9C[46] = "[maxtempreg] specified, ignoring /Xmaxtempreg";

__declspec(align(4)) const char sym_820D4DCC[50] = "attribute [%s] is not applicable to this location";

__declspec(align(4)) const char sym_820D4E00[35] = "attribute [%s] conflicts with [%s]";

__declspec(align(2)) const char sym_820D4E24[46] = "[noExpressionOptimizations] implies [isolate]";

__declspec(align(4)) const char sym_820D4E54[35] = "attribute specified more than once";

__declspec(align(2)) const char sym_820D4E78[60] =
    "no preceeding setGradientV instruction within current scope";

const char sym_820D4EB4[60] = "no preceeding setGradientH instruction within current scope";

const char sym_820D4EF0[57] = "no preceeding setTexLOD instruction within current scope";

__declspec(align(4)) const char sym_820D4F2C[44] = "tfetch option %s must be a literal constant";

const char sym_820D4F58[43] = "invalid modifier on a destination register";

__declspec(align(8)) const char sym_820D4F88[65] =
    "warning: comma expression result type does not match return type";

__declspec(align(4)) const char sym_820D4FCC[25] = "out of integer registers";

__declspec(align(4)) const char sym_820D4FE8[25] = "out of boolean registers";

__declspec(align(8)) const char sym_820D5008[83] =
    "out of sampler registers, default limit is %u; consider using the /Xsamp"
    "reg switch";

__declspec(align(8)) const char sym_820D5060[66] =
    "out of sampler registers, /Xsampreg switch allocated %u registers";

__declspec(align(4)) const char sym_820D50A4[26] = "out of constant registers";

__declspec(align(4)) const char sym_820D50C0[88] =
    "out of temp registers, consider using the /Xmaxtempreg switch or [maxtem"
    "preg] attribute";

const char sym_820D5118[70] = "number of input parameters exceeds number of available temp registers";

__declspec(align(4)) const char sym_820D5160[59] =
    "invalid register semantic '%s'.  Valid range is %c%u-%c%u.";

__declspec(align(2)) const char sym_820D519C[61] =
    "out of registers.  Try reducing the scope of some variables.";

__declspec(align(4)) const char sym_820D51DC[54] = "no preceeding scalar instruction within current scope";

__declspec(align(4)) const char sym_820D5214[48] = "no preceeding maxa instruction in current scope";

const char sym_820D5244[63] = "the getGradients instruction cannot be used in a vertex shader";

__declspec(align(2)) const char sym_820D5284[63] =
    "a getCompTexLOD* instruction cannot be used in a vertex shader";

__declspec(align(8)) const char sym_820D52C8[101] =
    "tfetch instruction cannot have UseComputedLOD=true and UseRegisterGradie"
    "nts=false in a vertex shader";

__declspec(align(4)) const char sym_820D5330[60] =
    "third mad operand must be constant when writing eA register";

__declspec(align(8)) const char sym_820D5370[72] =
    "one of first two mad operands must be constant when writing eA register";

const char sym_820D53B8[65] = "use HLSL variables instead of register names in inline microcode";

__declspec(align(4)) const char sym_820D53FC[29] = "use mad to write eA register";

__declspec(align(4)) const char sym_820D541C[57] = "gradient value must be constant-based in a vertex shader";

__declspec(align(4)) const char sym_820D5458[82] =
    "Microcode validation failed.  Please send your HLSL code to gameds@micro"
    "soft.com.";

__declspec(align(4)) const char sym_820D54AC[40] = "psize0 cannot be used by a pixel shader";

const char sym_820D54D4[43] = "position0 cannot be used by a pixel shader";

__declspec(align(2)) const char sym_820D5500[94] =
    "integer variables can only be used by 'for' loops with starting value of"
    " 0 and increment of 1";

__declspec(align(4)) const char sym_820D5560[24] = "missing position export";

const char sym_820D5578[49] = "'%s' instruction is not allowed in vertex shader";

__declspec(align(4)) const char sym_820D55AC[55] = "explicit co-issue is not supported in inline microcode";

__declspec(align(2)) const char sym_820D55E4[51] = "instruction option does not evaluate to a constant";

__declspec(align(2)) const char sym_820D5618[37] = "invalid vertex shader input semantic";

__declspec(align(4)) const char sym_820D5640[29] = "invalid inline microcode: %s";

__declspec(align(4)) const char sym_820D5660[64] =
    "inline microcode block cannot be controlled by a dynamic branch";

const char sym_820D56A0[51] = "only mem exports are supported in inline microcode";

__declspec(align(2)) const char sym_820D56D4[49] = "predication is not supported in inline microcode";

__declspec(align(4)) const char sym_820D5708[55] = "Sampler parameter must come from a literal expression.";

__declspec(align(2)) const char sym_820D5740[34] = "microcode is probably not correct";

__declspec(align(4)) const char sym_820D5764[31] = "expected 4D texture coordinate";

__declspec(align(8)) const char sym_820D5788[140] =
    "program is too complex.  See release notes regarding use of break, conti"
    "nue, stop, and asymmetric return statements with dynamic branching.";

const char sym_820D5814[37] = "cannot mix sampler and numeric types";

__declspec(align(4)) const char sym_820D583C[18] = "duplicate case %u";

__declspec(align(4)) const char sym_820D5850[42] = "invalid pixel shader import semantic '%s'";

__declspec(align(4)) const char sym_820D587C[42] = "too many input variables for pixel shader";

__declspec(align(4)) const char sym_820D58A8[23] = "program is too complex";

__declspec(align(2)) const char sym_820D58C0[44] = "possible use of uninitialized variable '%s'";

const char sym_820D58EC[43] = "internal error: register %u already in use";

__declspec(align(2)) const char sym_820D5918[24] = "unexpected error 0x%08x";

const char sym_820D5930[35] = "invalid vertex fetch semantic '%s'";

__declspec(align(2)) const char sym_820D5954[29] = "invalid export semantic '%s'";

__declspec(align(4)) const char sym_820D5974[37] = "missing definition for variable '%s'";

__declspec(align(4)) const char sym_820D599C[24] = "variable '%s' redefined";

const char sym_820D59B4[43] = "too many variables, program is too complex";

__declspec(align(2)) const char sym_820D59E0[46] = "out of temp registers, program is too complex";

__declspec(align(4)) const char sym_820D5A10[14] = "out of memory";

__declspec(align(4)) const char sym_820D5A20[19] = "array is read only";

__declspec(align(2)) const char sym_820D5A34[18] = "lval not expected";

__declspec(align(4)) const char sym_820D5A48[14] = "lval expected";

__declspec(align(4)) const char sym_820D5A58[70] =
    "Duplicated input semantics can't change type, size, or layout ('%s').";

__declspec(align(4)) const char sym_820D5AA0[71] =
    "loop does not appear to terminate in a timely manner (1024 iterations)";

__declspec(align(2)) const char sym_820D5AE8[36] = "%s is no longer supported; using %s";

const char sym_820D5B0C[27] = "'%s': %s missing semantics";

__declspec(align(2)) const char sym_820D5B28[24] = "not yet implemented: %s";

const char sym_820D5B40[23] = "invalid subscript '%c'";

__declspec(align(2)) const unsigned char sym_820D5B58[151] = {
    0x56, 0x61, 0x6C, 0x69, 0x64, 0x61, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x65, 0x72, 0x72, 0x6F, 0x72, 0x20,
    0x64, 0x65, 0x74, 0x65, 0x63, 0x74, 0x65, 0x64, 0x20, 0x69, 0x6E, 0x20, 0x74, 0x77, 0x6F, 0x2D, 0x70,
    0x61, 0x73, 0x73, 0x20, 0x73, 0x68, 0x61, 0x64, 0x65, 0x72, 0x2E, 0x0A, 0x50, 0x6C, 0x65, 0x61, 0x73,
    0x65, 0x20, 0x73, 0x65, 0x6E, 0x64, 0x20, 0x79, 0x6F, 0x75, 0x72, 0x20, 0x48, 0x4C, 0x53, 0x4C, 0x20,
    0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x20, 0x63, 0x6F, 0x64, 0x65, 0x20, 0x74, 0x6F, 0x20, 0x67, 0x61,
    0x6D, 0x65, 0x64, 0x73, 0x40, 0x6D, 0x69, 0x63, 0x72, 0x6F, 0x73, 0x6F, 0x66, 0x74, 0x2E, 0x63, 0x6F,
    0x6D, 0x2E, 0x0A, 0x52, 0x65, 0x6D, 0x6F, 0x76, 0x69, 0x6E, 0x67, 0x20, 0x7A, 0x2D, 0x70, 0x61, 0x73,
    0x73, 0x20, 0x61, 0x6E, 0x64, 0x20, 0x74, 0x72, 0x79, 0x69, 0x6E, 0x67, 0x20, 0x76, 0x61, 0x6C, 0x69,
    0x64, 0x61, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x61, 0x67, 0x61, 0x69, 0x6E, 0x2E, 0x0A, 0x00,
};

__declspec(align(2)) const unsigned char sym_820D5BF0[94] = {
    0x53, 0x69, 0x6E, 0x67, 0x6C, 0x65, 0x2D, 0x70, 0x61, 0x73, 0x73, 0x20, 0x73, 0x68, 0x61, 0x64,
    0x65, 0x72, 0x20, 0x76, 0x61, 0x6C, 0x69, 0x64, 0x61, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x73, 0x75,
    0x63, 0x63, 0x65, 0x65, 0x64, 0x65, 0x64, 0x2E, 0x0A, 0x55, 0x73, 0x69, 0x6E, 0x67, 0x20, 0x73,
    0x69, 0x6E, 0x67, 0x6C, 0x65, 0x20, 0x70, 0x61, 0x73, 0x73, 0x2C, 0x20, 0x6E, 0x6F, 0x6E, 0x2D,
    0x41, 0x75, 0x74, 0x6F, 0x5A, 0x20, 0x76, 0x65, 0x72, 0x73, 0x69, 0x6F, 0x6E, 0x20, 0x6F, 0x66,
    0x20, 0x74, 0x68, 0x65, 0x20, 0x73, 0x68, 0x61, 0x64, 0x65, 0x72, 0x2E, 0x0A, 0x00,
};

__declspec(align(4)) const unsigned char sym_820D5C50[44] = {
    0x53, 0x69, 0x6E, 0x67, 0x6C, 0x65, 0x2D, 0x70, 0x61, 0x73, 0x73, 0x20, 0x73, 0x68, 0x61,
    0x64, 0x65, 0x72, 0x20, 0x76, 0x61, 0x6C, 0x69, 0x64, 0x61, 0x74, 0x69, 0x6F, 0x6E, 0x20,
    0x61, 0x6C, 0x73, 0x6F, 0x20, 0x66, 0x61, 0x69, 0x6C, 0x65, 0x64, 0x2E, 0x0A, 0x00,
};

const char sym_820D5C7C[9] = "PTC+MSHM";

__declspec(align(16)) const unsigned char lbl_820D5C90[48] = {
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x01,
    0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x04,
    0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x08,
};

const unsigned char lbl_820D5CC0[16] = {
    0x04, 0x44, 0x40, 0x80, 0x84, 0x48, 0x08, 0x0C, 0x4C, 0x88, 0xC4, 0xC0, 0xC8, 0xCC, 0x8C, 0x00,
};

const unsigned char lbl_820D5CD0[16] = {
    0x00, 0x04, 0x44, 0x40, 0x80, 0xC0, 0xC4, 0x84, 0x88, 0xC8, 0xCC, 0x8C, 0x4C, 0x48, 0x08, 0x0C,
};

const unsigned char lbl_820D5CE0[16] = {
    0x00, 0x01, 0x00, 0x01, 0x00, 0x01, 0x00, 0x01, 0x00, 0x01, 0x00, 0x01, 0x00, 0x01, 0x00, 0x01,
};

const unsigned char lbl_820D5CF0[48] = {
    0x00, 0x01, 0x10, 0x11, 0x00, 0x01, 0x10, 0x11, 0x00, 0x01, 0x10, 0x11, 0x00, 0x01, 0x10, 0x11,
    0x00, 0x01, 0x00, 0x01, 0x10, 0x11, 0x10, 0x11, 0x00, 0x01, 0x00, 0x01, 0x10, 0x11, 0x10, 0x11,
    0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x10, 0x11, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x10, 0x11,
};

const unsigned char lbl_820D5D20[32] = {
    0x00, 0x01, 0x02, 0x03, 0x10, 0x11, 0x12, 0x13, 0x00, 0x01, 0x02, 0x03, 0x10, 0x11, 0x12, 0x13,
    0x00, 0x80, 0x00, 0x80, 0x00, 0x80, 0x00, 0x80, 0x00, 0x80, 0x00, 0x80, 0x00, 0x80, 0x00, 0x80,
};

const unsigned char lbl_820D5D40[16] = {
    0xFF, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00, 0x00, 0xFF, 0x00, 0x00, 0x00,
};
