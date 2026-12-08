const unsigned char lbl_820DAAB0[4] = {
    0xBF, 0x8A, 0xF5, 0xEE,
};

const unsigned char lbl_820DAAB4[4] = {
    0x3F, 0x08, 0x1B, 0x5F,
};

const unsigned char lbl_820DAAB8[4] = {
    0xBF, 0x5F, 0xCB, 0xBB,
};

const unsigned char lbl_820DAABC[4] = {
    0x42, 0xFF, 0xFF, 0xFF,
};

const unsigned char lbl_820DAAC0[4] = {
    0xC2, 0xFF, 0xFF, 0xFF,
};

const char sym_820DAAC4[15] = "pNewTranslator";

__declspec(align(2)) const char sym_820DAAD4[9] = "registry";

__declspec(align(4)) const char sym_820DAAE0[10] = "texServer";

__declspec(align(4)) const char sym_820DAAEC[12] = "shaderStore";

const char sym_820DAAF8[84] = 
    "pCtxAssm->symTable[pILInst->src[1].bits.register_type] [srcRegnum] != XL"
    "T_SYM_UNDEF";

__declspec(align(8)) const char sym_820DAB50[84] = 
    "pCtxAssm->symTable[pILInst->src[0].bits.register_type] [srcRegnum] != XL"
    "T_SYM_UNDEF";

__declspec(align(8)) const char sym_820DABA8[81] = 
    "pCtxAssm->symTable[pILInst->dst.bits.register_type] [dstRegnum] != XLT_S"
    "YM_UNDEF";

__declspec(align(4)) const char sym_820DABFC[18] = "tex_stage <= 0x14";

__declspec(align(4)) const char sym_820DAC10[55] = 
    "pILInst->dst.bitfield.register_type == IL_REGTYPE_TEMP";

__declspec(align(2)) const char sym_820DAC48[84] = 
    "(vtxFogType != AS_FOG_VERTEX_MODE__EXP) && (vtxFogType != AS_FOG_VERTEX_"
    "MODE__EXP2)";

const char sym_820DAC9C[38] = "tblFogType == AS_FOG_TABLE_MODE__NONE";

__declspec(align(4)) const char sym_820DACC4[13] = "fcDepth == 0";

__declspec(align(4)) const char sym_820DACD4[54] = 
    "pSrc->bitfield.register_type == IL_REGTYPE_CONST_BOOL";

__declspec(align(4)) const char sym_820DAD0C[15] = "loopDepth <= 4";

__declspec(align(2)) const char sym_820DAD1C[53] = 
    "pSrc->bitfield.register_type == IL_REGTYPE_CONST_INT";

__declspec(align(4)) const char sym_820DAD54[42] = "pCtxAssm->shader_type == IL_SHADER_VERTEX";

__declspec(align(4)) const char sym_820DAD80[27] = "pOp->bits.controls <= 0x1f";

__declspec(align(2)) const char sym_820DAD9C[44] = "pSrcMod->bits.swizzle_x_r <= IL_COMPSEL_W_A";

const char sym_820DADC8[45] = "pCtxAssm->numAssmInstr <= XLT_MAX_ASSM_INSTR";

__declspec(align(4)) const char sym_820DADF8[29] = "pSrc->bits.register_num <= 1";

__declspec(align(4)) const char sym_820DAE18[21] = "pILPixel != SSM_NULL";

__declspec(align(4)) const char sym_820DAE30[22] = "pILVertex != SSM_NULL";

__declspec(align(4)) const char sym_820DAE48[12] = "pTranslator";

const char sym_820DAE54[19] = "MEMEXPORTCONSTANT3";

__declspec(align(2)) const char sym_820DAE68[19] = "MEMEXPORTCONSTANT2";
