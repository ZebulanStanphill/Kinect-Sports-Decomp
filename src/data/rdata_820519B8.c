const char sym_820519B8[128] = 
    "shader cannot compile to a ps_1_%i shader because this model can't match"
    " all the dependent texture read(s) this shader requires";

const char sym_82051A38[50] = "cannot map this dependent texture read to ps_1_%i";

__declspec(align(4)) const char sym_82051A6C[62] = 
    "program is order of magnitude too large to compile to ps_1_%i";

__declspec(align(4)) const char sym_82051AAC[41] = "program too complex to compile to ps_1_4";

__declspec(align(4)) const char sym_82051AD8[62] = 
    "shader too complex. Try reducing number of texture loads used";

__declspec(align(4)) const char sym_82051B18[73] = 
    "cannot access texture coordinate w-component in a general way in ps_1_%i";

__declspec(align(8)) const char sym_82051B68[73] = 
    "'texcoord' reference exceeds valid range for this shader model (max: %i)";

__declspec(align(4)) const char sym_82051BB4[5] = "spec";

__declspec(align(4)) const char sym_82051BBC[47] = 
    "%s semantic '%s' not yet implemented in ps_1_x";
