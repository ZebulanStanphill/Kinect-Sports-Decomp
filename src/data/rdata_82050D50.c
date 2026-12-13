const char sym_82050D50[132] = "texcoord inputs used directly (that is, other than sampling from texture"
                               "s) in shader body in ps_1_%i are always clamped from 0 to 1";

const char sym_82050DD4[37] = "internal error: malformed clip found";

__declspec(align(4)) const char sym_82050DFC[40] = "Clip must be from a 3 vector in ps_1_%i";

const char sym_82050E24[29] = "cannot map swizzle to ps_1_1";

__declspec(align(4)) const char sym_82050E44[62] =
    "unable to emulate vector conditionals in ps_1_%i shader model";

__declspec(align(4)) const char sym_82050E84[62] =
    "cannot access w component from texcoord in general expression";

__declspec(align(4)) const char sym_82050EC4[48] = "dependent texture read not supported on ps_1_%i";

const char sym_82050EF4[33] = "%s%s is not supported on ps_1_%i";

__declspec(align(4)) const char sym_82050F18[52] = "internal error: InputRemap component matchup failed";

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

__declspec(align(4)) const char sym_82051190[97] =
    "cannot perform texture lookup twice from a user bound or similar array a"
    "ccess sampler in ps_1_%i";

__declspec(align(8)) const char sym_820511F8[116] =
    "cannot bind sampler to user specified stage. In ps_1_%i, samplers must b"
    "e bound to the same stage as their TEXCOORD";

__declspec(align(8)) const char sym_82051270[65] =
    "cannot read from a texcoord which was used as input in a sampler";

__declspec(align(4)) const char sym_820512B4[55] = "dependent texture read chain cannot exceed 1 in ps_1_4";

__declspec(align(8)) const char sym_820512F0[75] =
    "cannot perform texture load that is in anyway dependent on COLOR registe"
    "rs";

__declspec(align(4)) const char sym_8205133C[61] =
    "program is order of magnitude too large to compile to ps_1_4";

__declspec(align(4)) const char sym_8205137C[41] = "internal error: arguments not vectorized";

__declspec(align(4)) const char sym_820513A8[60] =
    "program too complex: exceeded available constant registers.";

const char sym_820513E4[36] = "exceeded maximum constant registers";

__declspec(align(4)) const char sym_82051408[78] =
    "literal values outside range -1 to 1 are clamped on all ps_1_x shading m"
    "odels";

__declspec(align(4)) const char sym_82051458[34] = "internal error: texld alias found";

__declspec(align(4)) const char sym_8205147C[48] = "program too complex: out of temporary registers";

const char sym_820514AC[37] = "internal error: uppropagation failed";

__declspec(align(4)) const char sym_820514D4[44] = "internal error: unvectorized register found";

__declspec(align(4)) const char sym_82051500[87] =
    "cannot match to texreg2ar or texreg2gb instruction because cannot have i"
    "nput modifiers";

__declspec(align(4)) const char sym_82051558[88] =
    "expression can only be map to texreg2rgb, but this instruction is not su"
    "pported on 1_%i";

__declspec(align(4)) const char sym_820515B0[81] =
    "cannot match to texreg2rgb instruction because can only have input modif"
    "ier _bx2";

__declspec(align(8)) const char sym_82051608[66] =
    "cannot bind sampler to sampler array, sampler must be bound to %i";

__declspec(align(4)) const char sym_8205164C[41] = "internal error: unexpected argument type";

__declspec(align(4)) const char sym_82051678[80] =
    "cannot match to texm* because texm* can only have bx2 modifier on input "
    "texload";

__declspec(align(4)) const char sym_820516C8[83] =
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

__declspec(align(4)) const char sym_8205189C[29] = "cannot map swizzle to ps_1_4";

__declspec(align(4)) const char sym_820518BC[38] = "internal error: illformed write field";

__declspec(align(4)) const char sym_820518E4[56] = "unable to emmulate write masks for ps_1_%i shader model";

__declspec(align(8)) const char sym_82051920[74] =
    "can read from texcoord and use it for texlookup only in ps_1_4 and highe"
    "r";

__declspec(align(8)) const char sym_82051970[65] =
    "texture loads or clips cannot be from inputs not marked TEXCOORD";

__declspec(align(8)) const char sym_820519B8[128] =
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

__declspec(align(4)) const char sym_82051BBC[47] = "%s semantic '%s' not yet implemented in ps_1_x";

__declspec(align(4)) const char sym_82051BEC[38] = "invalid reference to %s semantic '%s'";

__declspec(align(4)) const char sym_82051C14[57] = "%s semantic '%s' has been deprecated; use '%s%d' instead";

__declspec(align(4)) const char sym_82051C50[25] = "invalid %s semantic '%s'";

__declspec(align(4)) const char sym_82051C6C[9] = "specular";

extern void ext_829A7010(void);
extern void fn_82940470(void);
extern void fn_8294A9B8(void);
extern void fn_8294A9D0(void);
extern void fn_8294A9E0(void);
extern void fn_8294B308(void);
extern void fn_8294B7F8(void);
extern void fn_82953CA8(void);
extern void fn_82953E78(void);
extern void fn_829540B0(void);
extern void fn_82954488(void);
extern void fn_82954678(void);
extern void fn_82954828(void);
extern void fn_82954988(void);
extern void fn_829549B8(void);
extern void fn_82957DF8(void);
extern void fn_829589F8(void);
extern void fn_8295B9B0(void);
extern void fn_8295CD90(void);
extern void fn_8295D1F0(void);
extern void fn_8295D6A8(void);
extern void fn_8295D848(void);
extern void fn_8295D9B8(void);
extern void fn_8295DA20(void);
extern void fn_8295DA88(void);
extern void fn_8295DC98(void);
extern void fn_8295DD18(void);
extern void fn_8295E0D8(void);
extern void fn_8295E160(void);
extern void fn_8295E1E8(void);
extern void fn_8295E268(void);
extern void fn_8295E2D8(void);
extern void fn_8295E4F8(void);
extern void fn_8295E5E8(void);
extern void fn_8295E918(void);
extern void fn_8295EBC8(void);
extern void fn_8295EDC8(void);
extern void fn_8295EEB8(void);
extern void fn_8295EF20(void);
extern void fn_8295EF88(void);
extern void fn_8295F140(void);
extern void fn_8295F1D8(void);
extern void fn_8295F3A0(void);
extern void fn_8295F4B0(void);
extern void fn_8295F6B0(void);
extern void fn_8295FD80(void);
extern void fn_8295FE50(void);
extern void fn_8295FF50(void);
extern void fn_82960130(void);
extern void fn_82960140(void);
extern void fn_82960150(void);
extern void fn_82960178(void);
extern void fn_82960188(void);
extern void fn_829601B0(void);
extern void fn_829601D8(void);
extern void fn_82960200(void);
extern void fn_82960210(void);
extern void fn_82960220(void);
extern void fn_82960230(void);
extern void fn_82960240(void);
extern void fn_82960250(void);
extern void fn_82960260(void);
extern void fn_82960270(void);
extern void fn_829603A0(void);
extern void fn_829603B0(void);
extern void fn_829603C0(void);
extern void fn_829603D0(void);
extern void fn_82961050(void);
extern void fn_82975A18(void);
extern void fn_829A6300(void);
extern void fn_829A64F0(void);
extern void fn_829A66D8(void);
extern void fn_829A6828(void);
extern void fn_829A68A8(void);
extern void fn_829A68C8(void);
extern void fn_829A7F60(void);
extern void fn_829A8028(void);
extern void fn_829A8998(void);
extern void fn_829A8D20(void);
extern void fn_829A8F78(void);
extern void fn_829A9000(void);
extern void fn_829A95D0(void);
extern void fn_82D7E470(void);
extern void fn_82DA1B98(void);

__declspec(align(4)) const char sym_82051C78[43] = "invalid reference to input semantic '%s%d'";

__declspec(align(8)) const void *const lbl_82051CA8[94] = {
    (const void *)fn_829A8028, (const void *)fn_8295CD90, (const void *)fn_829A68A8,
    (const void *)fn_829A6300, (const void *)fn_829A68C8, (const void *)fn_82957DF8,
    (const void *)fn_82961050, (const void *)fn_82975A18, (const void *)fn_829A8D20,
    (const void *)fn_829A9000, (const void *)fn_829A8998, (const void *)fn_829A64F0,
    (const void *)fn_82D7E470, (const void *)fn_829A8F78, (const void *)fn_82940470,
    (const void *)fn_8295D6A8, (const void *)fn_8295D848, (const void *)fn_829A95D0,
    (const void *)fn_82D7E470, (const void *)fn_82954488, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82D7E470, (const void *)fn_82D7E470,
    (const void *)fn_8294A9B8, (const void *)fn_8294A9D0, (const void *)fn_8294A9E0,
    (const void *)fn_82D7E470, (const void *)fn_8295FF50, (const void *)fn_8295EF88,
    (const void *)fn_82960150, (const void *)fn_82960178, (const void *)fn_82960188,
    (const void *)fn_829601B0, (const void *)fn_8295F140, (const void *)fn_829601D8,
    (const void *)fn_82960200, (const void *)fn_82960210, (const void *)fn_82960220,
    (const void *)fn_82960230, (const void *)fn_82960240, (const void *)fn_82960250,
    (const void *)fn_82960270, (const void *)fn_829603A0, (const void *)fn_829603B0,
    (const void *)fn_829603C0, (const void *)fn_829603D0, (const void *)fn_8295F1D8,
    (const void *)fn_8295F3A0, (const void *)fn_8295F4B0, (const void *)fn_82960260,
    (const void *)fn_8295F6B0, (const void *)fn_8295E2D8, (const void *)fn_82960130,
    (const void *)fn_82960140, (const void *)fn_8295E4F8, (const void *)fn_8295FD80,
    (const void *)fn_8295D9B8, (const void *)fn_8295FE50, (const void *)fn_8295DA20,
    (const void *)fn_8295DA88, (const void *)fn_8295E5E8, (const void *)fn_8295E918,
    (const void *)fn_8295DC98, (const void *)fn_8295E0D8, (const void *)fn_8295E160,
    (const void *)fn_8295E1E8, (const void *)fn_8295DD18, (const void *)fn_8295E268,
    (const void *)fn_8295EBC8, (const void *)fn_8295EDC8, (const void *)fn_8295EEB8,
    (const void *)fn_8295EF20, (const void *)fn_82DA1B98, (const void *)ext_829A7010,
    (const void *)fn_8295D1F0, (const void *)fn_829A7F60, (const void *)fn_82953CA8,
    (const void *)fn_82953E78, (const void *)fn_829540B0, (const void *)fn_82954678,
    (const void *)fn_82954828, (const void *)fn_829589F8, (const void *)fn_829A66D8,
    (const void *)fn_829A6828, (const void *)fn_82954988, (const void *)fn_8295B9B0,
    (const void *)fn_829549B8, (const void *)fn_8294B7F8, (const void *)fn_82D7E470,
    (const void *)fn_8294B308,
};

__declspec(align(4)) const char sym_82051E20[65] =
    "internal error: no profile exists for this vertex shader version";

__declspec(align(4)) const char sym_82051E64[21] = "FOG must be a scalar";

__declspec(align(4)) const char sym_82051E7C[33] = "internal error: DST test failure";
