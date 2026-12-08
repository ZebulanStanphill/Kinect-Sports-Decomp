const char sym_820E7468[12] = "fpCtor != 0";

const char sym_820E7474[51] = "(0 <= il_op) && (il_op < (ILOpCode)IL_OP_EXT_LAST)";

__declspec(align(2)) const unsigned char sym_820E74A8[92] = {
    0x65, 0x3A, 0x5C, 0x78, 0x65, 0x6E, 0x6F, 0x6E, 0x5C, 0x78, 0x64, 0x6B,
    0x2D, 0x6D, 0x61, 0x69, 0x6E, 0x2D, 0x6A, 0x75, 0x6C, 0x31, 0x30, 0x5C,
    0x63, 0x6F, 0x72, 0x65, 0x5C, 0x70, 0x72, 0x69, 0x76, 0x61, 0x74, 0x65,
    0x5C, 0x78, 0x74, 0x6C, 0x5C, 0x67, 0x72, 0x61, 0x70, 0x68, 0x69, 0x63,
    0x73, 0x5C, 0x78, 0x67, 0x72, 0x61, 0x70, 0x68, 0x69, 0x63, 0x73, 0x5C,
    0x75, 0x63, 0x6F, 0x64, 0x65, 0x5C, 0x63, 0x6F, 0x6D, 0x70, 0x69, 0x6C,
    0x65, 0x72, 0x5C, 0x69, 0x72, 0x5C, 0x65, 0x78, 0x70, 0x61, 0x6E, 0x73,
    0x69, 0x6F, 0x6E, 0x2E, 0x63, 0x70, 0x70, 0x00,
};

const char sym_820E7504[17] = "i >= 0 && i <= 6";

__declspec(align(4)) const char sym_820E7518[55] = 
    "(0 <= op_code) && (op_code < (ILOpCode)IL_OP_EXT_LAST)";

__declspec(align(2)) const unsigned char sym_820E7550[93] = {
    0x65, 0x3A, 0x5C, 0x78, 0x65, 0x6E, 0x6F, 0x6E, 0x5C, 0x78, 0x64, 0x6B,
    0x2D, 0x6D, 0x61, 0x69, 0x6E, 0x2D, 0x6A, 0x75, 0x6C, 0x31, 0x30, 0x5C,
    0x63, 0x6F, 0x72, 0x65, 0x5C, 0x70, 0x72, 0x69, 0x76, 0x61, 0x74, 0x65,
    0x5C, 0x78, 0x74, 0x6C, 0x5C, 0x67, 0x72, 0x61, 0x70, 0x68, 0x69, 0x63,
    0x73, 0x5C, 0x78, 0x67, 0x72, 0x61, 0x70, 0x68, 0x69, 0x63, 0x73, 0x5C,
    0x75, 0x63, 0x6F, 0x64, 0x65, 0x5C, 0x63, 0x6F, 0x6D, 0x70, 0x69, 0x6C,
    0x65, 0x72, 0x5C, 0x69, 0x72, 0x5C, 0x49, 0x4C, 0x32, 0x49, 0x52, 0x54,
    0x61, 0x62, 0x6C, 0x65, 0x2E, 0x68, 0x70, 0x70, 0x00,
};

__declspec(align(4)) const char sym_820E75B0[33] = "operand_number != 0 && pIRI != 0";

__declspec(align(4)) const char sym_820E75D4[6] = "t_val";

__declspec(align(4)) const char sym_820E75DC[16] = "t_val->IsTemp()";

__declspec(align(8)) const char sym_820E75F0[171] = 
    "(ILFormatDecode::GetOp( (IL*)opcode ) == IL_OP_TEXLD) || (ILFormatDecode"
    "::GetOp( (IL*)opcode ) == IL_OP_TEXLDB) || (ILFormatDecode::GetOp( (IL*)"
    "opcode ) == IL_OP_PROJECT)";

__declspec(align(8)) const char sym_820E76A0[156] = 
    "0 == IL_DIVCOMP_NONE && -1 == -1 && divcomp <= IL_DIVCOMP_UNKNOWN && IL_"
    "DIVCOMP_UNKNOWN == 4 && IL_DIVCOMP_Y == 1 && IL_DIVCOMP_Z == 2 && IL_DIV"
    "COMP_W == 3";

const char sym_820E773C[57] = "comp_sel >= IL_COMPSEL_X_R && comp_sel < IL_COMPSEL_LAST";

__declspec(align(4)) const char sym_820E7778[39] = "src_reg_type == IL_REGTYPE_CONST_FLOAT";

__declspec(align(2)) const char sym_820E77A0[110] = 
    "src_reg_type == IL_REGTYPE_INTERP || src_reg_type == IL_REGTYPE_TEXCOORD"
    " || src_reg_type == IL_REGTYPE_PINPUT";

__declspec(align(4)) const char sym_820E7810[49] = 
    "interp_array_type == IL2IR_RegType(src_reg_type)";

__declspec(align(4)) const char sym_820E7844[34] = "src_reg_type == IL_REGTYPE_VERTEX";

__declspec(align(4)) const char sym_820E7868[147] = 
    "src_reg_type == IL_REGTYPE_VERTEX || src_reg_type == IL_REGTYPE_INTERP |"
    "| src_reg_type == IL_REGTYPE_TEXCOORD || src_reg_type == IL_REGTYPE_PINP"
    "UT";

__declspec(align(2)) const char sym_820E78FC[14] = "addr_reg == 0";

__declspec(align(4)) const char sym_820E790C[27] = "comp_sel == IL_COMPSEL_X_R";

__declspec(align(2)) const char sym_820E7928[20] = "!loopStack->Empty()";

const char sym_820E793C[49] = "interp_array_type == IL2IR_RegType(dst_reg_type)";

__declspec(align(4)) const char sym_820E7970[111] = 
    "dst_reg_type == IL_REGTYPE_INTERP || dst_reg_type == IL_REGTYPE_TEXCOORD"
    " || dst_reg_type == IL_REGTYPE_VOUTPUT";

__declspec(align(2)) const char sym_820E79E0[17] = "IsVertexShader()";

__declspec(align(4)) const char sym_820E79F4[32] = "pTemp != 0 && temp_reg_num != 0";

const char sym_820E7A14[18] = "temp_reg_num == 0";
