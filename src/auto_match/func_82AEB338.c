typedef struct Obj_82AEB338 {
    int pad[2];
    unsigned int bits;
} Obj_82AEB338;

extern unsigned char fn_82ACAFD8(Obj_82AEB338 *);

static __forceinline unsigned char InRange(unsigned int opcode)
{
    return opcode >= 0x53 && opcode <= 0x5f;
}

unsigned char fn_82AEB338(Obj_82AEB338 *inst)
{
    int result = fn_82ACAFD8(inst) || InRange((inst->bits >> 7) & 0x7f) || ((inst->bits >> 7) & 0x7f) == 0x75;
    return (unsigned char)result;
}
