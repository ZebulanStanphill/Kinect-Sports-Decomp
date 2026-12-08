const char sym_82050D50[132] = 
    "texcoord inputs used directly (that is, other than sampling from texture"
    "s) in shader body in ps_1_%i are always clamped from 0 to 1";

const char sym_82050DD4[37] = "internal error: malformed clip found";

__declspec(align(4)) const char sym_82050DFC[40] = "Clip must be from a 3 vector in ps_1_%i";

const char sym_82050E24[29] = "cannot map swizzle to ps_1_1";

__declspec(align(4)) const char sym_82050E44[62] = 
    "unable to emulate vector conditionals in ps_1_%i shader model";

__declspec(align(4)) const char sym_82050E84[62] = 
    "cannot access w component from texcoord in general expression";

__declspec(align(4)) const char sym_82050EC4[48] = 
    "dependent texture read not supported on ps_1_%i";

const char sym_82050EF4[33] = "%s%s is not supported on ps_1_%i";

__declspec(align(4)) const char sym_82050F18[52] = 
    "internal error: InputRemap component matchup failed";

const char sym_82050F4C[55] = "cannot perform double dependent texture read in ps_1_x";

__declspec(align(8)) const char sym_82050F88[80] = 
    "cannot perform dependent texture read which in any way is based on color"
    " inputs";

const char sym_82050FD8[48] = "too many texture loads and reads from texcoords";

const char sym_82051008[35] = "conflicting sampler array bindings";

__declspec(align(8)) const char sym_82051030[131] = 
    "conflicting user defined sampler bindings. If two samplers have the same"
    " user binding, they cannot both be used in the same shader";

__declspec(align(8)) const char sym_820510B8[85] = 
    "cannot read from same texcoord. In ps_1_%i, each sampler must have a uni"
    "que TEXCOORD";

__declspec(align(4)) const char sym_82051110[109] = 
    "cannot bind sampler to sampler array. In ps_1_%i, samplers must be bound"
    " to the same stage as their TEXCOORD";

__declspec(align(4)) const char sym_82051180[16] = "program too big";

const char sym_82051190[97] = 
    "cannot perform texture lookup twice from a user bound or similar array a"
    "ccess sampler in ps_1_%i";

__declspec(align(8)) const char sym_820511F8[116] = 
    "cannot bind sampler to user specified stage. In ps_1_%i, samplers must b"
    "e bound to the same stage as their TEXCOORD";

__declspec(align(8)) const char sym_82051270[65] = 
    "cannot read from a texcoord which was used as input in a sampler";

__declspec(align(4)) const char sym_820512B4[55] = 
    "dependent texture read chain cannot exceed 1 in ps_1_4";

__declspec(align(8)) const char sym_820512F0[75] = 
    "cannot perform texture load that is in anyway dependent on COLOR registe"
    "rs";

__declspec(align(2)) const char sym_8205133C[61] = 
    "program is order of magnitude too large to compile to ps_1_4";

__declspec(align(4)) const char sym_8205137C[41] = "internal error: arguments not vectorized";

__declspec(align(4)) const char sym_820513A8[60] = 
    "program too complex: exceeded available constant registers.";

const char sym_820513E4[36] = "exceeded maximum constant registers";

const char sym_82051408[78] = 
    "literal values outside range -1 to 1 are clamped on all ps_1_x shading m"
    "odels";

__declspec(align(4)) const char sym_82051458[34] = "internal error: texld alias found";

__declspec(align(4)) const char sym_8205147C[48] = 
    "program too complex: out of temporary registers";

const char sym_820514AC[37] = "internal error: uppropagation failed";

__declspec(align(4)) const char sym_820514D4[44] = "internal error: unvectorized register found";

const char sym_82051500[87] = 
    "cannot match to texreg2ar or texreg2gb instruction because cannot have i"
    "nput modifiers";

__declspec(align(2)) const char sym_82051558[88] = 
    "expression can only be map to texreg2rgb, but this instruction is not su"
    "pported on 1_%i";

const char sym_820515B0[81] = 
    "cannot match to texreg2rgb instruction because can only have input modif"
    "ier _bx2";

__declspec(align(8)) const char sym_82051608[66] = 
    "cannot bind sampler to sampler array, sampler must be bound to %i";

__declspec(align(4)) const char sym_8205164C[41] = "internal error: unexpected argument type";

__declspec(align(4)) const char sym_82051678[80] = 
    "cannot match to texm* because texm* can only have bx2 modifier on input "
    "texload";

const char sym_820516C8[83] = 
    "cannot match to texm* because texm* cannot have source modifiers on inpu"
    "t texcoord";

__declspec(align(8)) const char sym_82051720[139] = 
    "unable to match texm* because source inputs are not in appropriate textu"
    "re coordinates. See ps_1_% assembly reference for more information";

__declspec(align(8)) const char sym_820517B0[65] = 
    "unable to match texm because computed texcoord is used in shader";

__declspec(align(8)) const char sym_820517F8[73] = 
    "cannot bind sampler to user specified stage, sampler must be bound to %i";

__declspec(align(4)) const char sym_82051844[44] = "relative addressing not supported in ps_1_x";

const char sym_82051870[43] = "internal error: unexpected output register";

__declspec(align(2)) const char sym_8205189C[29] = "cannot map swizzle to ps_1_4";

__declspec(align(4)) const char sym_820518BC[38] = "internal error: illformed write field";

__declspec(align(4)) const char sym_820518E4[56] = 
    "unable to emmulate write masks for ps_1_%i shader model";

__declspec(align(8)) const char sym_82051920[74] = 
    "can read from texcoord and use it for texlookup only in ps_1_4 and highe"
    "r";

__declspec(align(8)) const char sym_82051970[65] = 
    "texture loads or clips cannot be from inputs not marked TEXCOORD";
