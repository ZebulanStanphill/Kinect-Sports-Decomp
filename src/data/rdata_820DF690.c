const unsigned char sym_820DF690[64] = {
    0x56, 0x65, 0x72, 0x74, 0x65, 0x78, 0x50, 0x61, 0x74, 0x63, 0x68, 0x20,
    0x3A, 0x20, 0x73, 0x74, 0x72, 0x65, 0x61, 0x6D, 0x20, 0x25, 0x64, 0x20,
    0x6F, 0x66, 0x66, 0x73, 0x65, 0x74, 0x20, 0x28, 0x62, 0x79, 0x74, 0x65,
    0x73, 0x29, 0x20, 0x25, 0x64, 0x20, 0x70, 0x6F, 0x73, 0x69, 0x74, 0x69,
    0x6F, 0x6E, 0x20, 0x28, 0x64, 0x77, 0x6F, 0x72, 0x64, 0x73, 0x29, 0x20,
    0x25, 0x64, 0x0A, 0x00,
};

const char sym_820DF6D0[23] = "scalar_in_use == false";

__declspec(align(2)) const char sym_820DF6E8[23] = "vector_in_use == false";

__declspec(align(2)) const char sym_820DF700[42] = "!inst->GetFlag( IRInst::yield_is_needed )";

__declspec(align(4)) const char sym_820DF72C[49] = 
    "scalar_in_use == false && vector_in_use == false";

__declspec(align(4)) const char sym_820DF760[25] = "target_addr > ourAddress";

__declspec(align(4)) const char sym_820DF77C[25] = "p->pred_sel == next_pred";

__declspec(align(4)) const char sym_820DF798[145] = 
    "( aModifiers[2].bits.X == aModifiers[2].bits.Y && aModifiers[2].bits.X ="
    "= aModifiers[2].bits.Z && aModifiers[2].bits.X == aModifiers[2].bits.W )";

__declspec(align(8)) const char sym_820DF830[145] = 
    "( aModifiers[1].bits.X == aModifiers[1].bits.Y && aModifiers[1].bits.X ="
    "= aModifiers[1].bits.Z && aModifiers[1].bits.X == aModifiers[1].bits.W )";

__declspec(align(4)) const char sym_820DF8C4[47] = 
    "OperationInputs() <= 1 || parms[1] == parms[2]";

__declspec(align(2)) const char sym_820DF8F4[17] = "p->pred_sel == 0";

__declspec(align(4)) const char sym_820DF908[37] = "p->pred_sel == 0 || p->pred_sel == 2";

__declspec(align(4)) const char sym_820DF930[37] = "p->pred_sel == 0 || p->pred_sel == 3";

__declspec(align(4)) const char sym_820DF958[24] = "DefIsVirtual() == false";
