extern void fn_823AA470(void);
extern void fn_82A9A228(void);
extern void fn_82BB5410(void);
extern void fn_82BB5420(void);
extern void fn_82BB5E68(void);
extern void fn_82BB5E88(void);
extern void fn_82BB5EA0(void);
extern void fn_82BB5EC8(void);
extern void fn_82BB5FA0(void);
extern void fn_82BB6000(void);
extern void fn_82BB6040(void);
extern void fn_82BB60B0(void);
extern void fn_82BB6120(void);
extern void fn_82BB6190(void);
extern void fn_82BC3C90(void);
extern void fn_82BD2A88(void);
extern void fn_82BD2B48(void);
extern void fn_82BD2E50(void);
extern void fn_82BD2FA0(void);
extern void fn_82D7E470(void);
extern void fn_82D7EA10(void);

const char sym_820E0158[15] = "yield_disabler";

__declspec(align(2)) const unsigned char sym_820E0168[89] = {
    0x65, 0x3A, 0x5C, 0x78, 0x65, 0x6E, 0x6F, 0x6E, 0x5C, 0x78, 0x64, 0x6B,
    0x2D, 0x6D, 0x61, 0x69, 0x6E, 0x2D, 0x6A, 0x75, 0x6C, 0x31, 0x30, 0x5C,
    0x63, 0x6F, 0x72, 0x65, 0x5C, 0x70, 0x72, 0x69, 0x76, 0x61, 0x74, 0x65,
    0x5C, 0x78, 0x74, 0x6C, 0x5C, 0x67, 0x72, 0x61, 0x70, 0x68, 0x69, 0x63,
    0x73, 0x5C, 0x78, 0x67, 0x72, 0x61, 0x70, 0x68, 0x69, 0x63, 0x73, 0x5C,
    0x75, 0x63, 0x6F, 0x64, 0x65, 0x5C, 0x63, 0x6F, 0x6D, 0x70, 0x69, 0x6C,
    0x65, 0x72, 0x5C, 0x6F, 0x70, 0x74, 0x5C, 0x73, 0x63, 0x68, 0x65, 0x64,
    0x2E, 0x63, 0x70, 0x70, 0x00,
};

__declspec(align(4)) const char sym_820E01C4[26] = "yield_disabler == mova_sn";

__declspec(align(4)) const char sym_820E01E0[50] = 
    "cur_state == SP_NORMAL || cur_state == SP_NOYIELD";

__declspec(align(4)) const void *const lbl_820E0214[1] = {
    (const void *)fn_82BC3C90,
};

const char sym_820E0218[19] = "reg_type < (1<<15)";

__declspec(align(2)) const char sym_820E022C[18] = "reg_num < (1<<16)";

__declspec(align(4)) const char sym_820E0240[14] = "slots[0] == 0";

__declspec(align(4)) const char sym_820E0250[14] = "slots[1] == 0";

__declspec(align(4)) const unsigned char sym_820E0260[58] = {
    0x53, 0x63, 0x68, 0x65, 0x64, 0x75, 0x6C, 0x65, 0x72, 0x20, 0x3A, 0x20,
    0x42, 0x61, 0x64, 0x20, 0x63, 0x6F, 0x6E, 0x73, 0x74, 0x61, 0x6E, 0x74,
    0x20, 0x63, 0x6F, 0x6D, 0x62, 0x69, 0x6E, 0x61, 0x74, 0x69, 0x6F, 0x6E,
    0x73, 0x20, 0x25, 0x64, 0x20, 0x66, 0x69, 0x78, 0x2D, 0x75, 0x70, 0x20,
    0x6D, 0x6F, 0x76, 0x65, 0x73, 0x20, 0x25, 0x64, 0x0A, 0x00,
};

__declspec(align(4)) const char sym_820E029C[28] = "inst->OperationInputs() > 2";

const char sym_820E02B8[10] = "orig_parm";

__declspec(align(4)) const char sym_820E02C4[63] = 
    "vreg_props_table[orig_parm->GetOperandType(0)].const_type != 0";

__declspec(align(2)) const char sym_820E0304[63] = 
    "R400ConstantModel::InstConstantState(inst, abs_on_const) != -1";

__declspec(align(2)) const char sym_820E0344[23] = "sn->topdown_count == 0";

__declspec(align(2)) const char sym_820E035C[23] = "sn->issue_cycle == 0-1";

__declspec(align(2)) const void *const lbl_820E0374[8] = {
    (const void *)fn_82BB5410, (const void *)fn_82BD2A88,
    (const void *)fn_82BD2B48, (const void *)fn_82BB5E68,
    (const void *)fn_82BB5E88, (const void *)fn_823AA470,
    (const void *)fn_82BB5EC8, (const void *)fn_82BB5EA0,
};

const void *const lbl_820E0394[8] = {
    (const void *)fn_82BB5410, (const void *)fn_82BD2E50,
    (const void *)fn_82BD2FA0, (const void *)fn_82A9A228,
    (const void *)fn_82D7E470, (const void *)fn_823AA470,
    (const void *)fn_82D7EA10, (const void *)fn_82D7EA10,
};

const void *const lbl_820E03B4[8] = {
    (const void *)fn_82BB5420, (const void *)fn_82BB5FA0,
    (const void *)fn_82BB6000, (const void *)fn_82A9A228,
    (const void *)fn_82BB6040, (const void *)fn_82BB60B0,
    (const void *)fn_82BB6190, (const void *)fn_82BB6120,
};

const char sym_820E03D4[17] = "in2->IsMovBase()";

__declspec(align(4)) const char sym_820E03E8[17] = "in1->IsMovBase()";

__declspec(align(4)) const char sym_820E03FC[48] = 
    "yield_disabler->issue_cycle > pred->issue_cycle";

const char sym_820E042C[42] = "yield_disabler->issue_cycle > yield_cycle";

__declspec(align(4)) const unsigned char sym_820E0458[57] = {
    0x53, 0x63, 0x68, 0x65, 0x64, 0x75, 0x6C, 0x65, 0x72, 0x20, 0x3A, 0x20,
    0x25, 0x64, 0x20, 0x6F, 0x75, 0x74, 0x20, 0x6F, 0x66, 0x20, 0x25, 0x64,
    0x20, 0x69, 0x6E, 0x73, 0x74, 0x72, 0x75, 0x63, 0x74, 0x69, 0x6F, 0x6E,
    0x73, 0x20, 0x61, 0x72, 0x65, 0x20, 0x6D, 0x61, 0x72, 0x6B, 0x65, 0x64,
    0x20, 0x67, 0x6C, 0x6F, 0x62, 0x61, 0x6C, 0x0A, 0x00,
};

__declspec(align(4)) const char sym_820E0494[36] = "succ_inst->GetVisited() < num_nodes";

const char sym_820E04B8[27] = "succ_sn->inst == succ_inst";

__declspec(align(2)) const char sym_820E04D4[33] = "num_nodes == local_nodes->Size()";

__declspec(align(4)) const char sym_820E04F8[36] = "pred_inst->GetVisited() < num_nodes";

const char sym_820E051C[27] = "pred_sn->inst == pred_inst";

__declspec(align(2)) const char sym_820E0538[6] = "j > 1";

__declspec(align(4)) const char sym_820E0540[35] = "src_parm->GetVisited() < num_nodes";

__declspec(align(2)) const char sym_820E0564[25] = "src_sn->inst == src_parm";

__declspec(align(4)) const char sym_820E0580[24] = "!inst->DefIsLocalTemp()";

const char sym_820E0598[17] = "inst->GetParm(j)";

__declspec(align(4)) const char sym_820E05AC[21] = "sn->issue_cycle >= 0";

__declspec(align(4)) const char sym_820E05C4[44] = "cur_cycle <= (int)(2 * local_nodes->Size())";

const char sym_820E05F0[9] = "adr_proj";

__declspec(align(4)) const char sym_820E05FC[26] = "active_regs->get(src_reg)";

__declspec(align(4)) const char sym_820E0618[63] = 
    "dst_reg >= 0 && dst_reg < the_cfg->context->hardware->max_regs";

__declspec(align(2)) const char sym_820E0658[27] = "!active_regs->get(dst_reg)";

__declspec(align(2)) const char sym_820E0674[21] = "tried_list.IsEmpty()";

__declspec(align(4)) const char sym_820E068C[20] = "hold_list.IsEmpty()";

const char sym_820E06A0[21] = "ready_list.IsEmpty()";

__declspec(align(4)) const char sym_820E06B8[19] = "new_dep->dist == 0";

__declspec(align(2)) const char sym_820E06CC[47] = 
    "pred->issue_cycle + old_dep->dist <= cur_cycle";

__declspec(align(2)) const char sym_820E06FC[57] = 
    "pw_sn->use_ref_count > 0 && inst->HasPartialWriteInput()";

__declspec(align(4)) const char sym_820E0738[13] = "pdef_sn != 0";

__declspec(align(4)) const char sym_820E0748[29] = "sn->ready_cycle <= cur_cycle";

__declspec(align(4)) const char sym_820E0768[38] = "blk->liveIn->get(inst->GetOperand(0))";

__declspec(align(4)) const unsigned char sym_820E0790[44] = {
    0x53, 0x63, 0x68, 0x65, 0x64, 0x75, 0x6C, 0x65, 0x72, 0x20, 0x3A, 0x20,
    0x54, 0x6F, 0x74, 0x61, 0x6C, 0x20, 0x70, 0x61, 0x72, 0x74, 0x69, 0x61,
    0x6C, 0x20, 0x77, 0x72, 0x69, 0x74, 0x65, 0x73, 0x20, 0x25, 0x64, 0x20,
    0x66, 0x69, 0x78, 0x20, 0x25, 0x64, 0x0A, 0x00,
};

const unsigned char sym_820E07BC[35] = {
    0x53, 0x63, 0x68, 0x65, 0x64, 0x75, 0x6C, 0x65, 0x72, 0x20, 0x3A, 0x20,
    0x4D, 0x61, 0x78, 0x20, 0x6C, 0x6F, 0x63, 0x61, 0x6C, 0x20, 0x72, 0x65,
    0x67, 0x69, 0x73, 0x74, 0x65, 0x72, 0x20, 0x25, 0x64, 0x0A, 0x00,
};

__declspec(align(2)) const unsigned char sym_820E07E0[29] = {
    0x53, 0x63, 0x68, 0x65, 0x64, 0x75, 0x6C, 0x65, 0x72, 0x20, 0x3A, 0x20,
    0x54, 0x6F, 0x74, 0x61, 0x6C, 0x20, 0x63, 0x79, 0x63, 0x6C, 0x65, 0x73,
    0x20, 0x25, 0x64, 0x0A, 0x00,
};
