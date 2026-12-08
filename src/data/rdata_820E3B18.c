extern void ext_82BBA098(void);
extern void fn_823AA2A8(void);
extern void fn_82BA02A8(void);
extern void fn_82BACA30(void);
extern void fn_82BB9FE0(void);
extern void fn_82BBA008(void);
extern void fn_82BBA050(void);
extern void fn_82BC3070(void);
extern void fn_82BC3588(void);
extern void fn_82BC3C90(void);
extern void fn_82D7E470(void);
extern void fn_82D7EA10(void);

const unsigned char sym_820E3B18[89] = {
    0x65, 0x3A, 0x5C, 0x78, 0x65, 0x6E, 0x6F, 0x6E, 0x5C, 0x78, 0x64, 0x6B,
    0x2D, 0x6D, 0x61, 0x69, 0x6E, 0x2D, 0x6A, 0x75, 0x6C, 0x31, 0x30, 0x5C,
    0x63, 0x6F, 0x72, 0x65, 0x5C, 0x70, 0x72, 0x69, 0x76, 0x61, 0x74, 0x65,
    0x5C, 0x78, 0x74, 0x6C, 0x5C, 0x67, 0x72, 0x61, 0x70, 0x68, 0x69, 0x63,
    0x73, 0x5C, 0x78, 0x67, 0x72, 0x61, 0x70, 0x68, 0x69, 0x63, 0x73, 0x5C,
    0x75, 0x63, 0x6F, 0x64, 0x65, 0x5C, 0x63, 0x6F, 0x6D, 0x70, 0x69, 0x6C,
    0x65, 0x72, 0x5C, 0x69, 0x72, 0x5C, 0x69, 0x72, 0x69, 0x6E, 0x73, 0x74,
    0x2E, 0x63, 0x70, 0x70, 0x00,
};

__declspec(align(4)) const char sym_820E3B74[17] = "owningBlock != 0";

__declspec(align(4)) const char sym_820E3B88[9] = "aRegs[i]";

__declspec(align(4)) const char sym_820E3B94[39] = "aOperandType[i] == aRegs[i]->GetType()";

__declspec(align(8)) const char sym_820E3BC0[83] = 
    "( aOperand[i] == aRegs[i]->GetIndex() ) || ( aOperand[i] == aRegs[i]->Ge"
    "tUsage() )";

__declspec(align(2)) const char sym_820E3C14[14] = "arg < (5 + 1)";

__declspec(align(8)) const char sym_820E3C28[67] = 
    "(arg == NumInputs() && HasPartialWriteInput()) || head->IsPseudo()";

__declspec(align(2)) const char sym_820E3C6C[35] = "GetArgNegate(1) == GetArgNegate(2)";

__declspec(align(2)) const char sym_820E3C90[23] = "eOp == R400Tables::ADD";

__declspec(align(2)) const char sym_820E3CA8[18] = "eOp != OP_UNKNOWN";

__declspec(align(8)) const void *const lbl_820E3CC0[26] = {
    (const void *)fn_82BC3C90, (const void *)fn_82D7EA10,
    (const void *)fn_823AA2A8, (const void *)fn_82BACA30,
    (const void *)fn_82BA02A8, (const void *)fn_82D7EA10,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)ext_82BBA098, (const void *)fn_82BBA008,
    (const void *)fn_82BBA050, (const void *)fn_82BB9FE0,
    (const void *)fn_82BC3588, (const void *)fn_82BC3070,
};
