typedef struct Shader_8299BCA8 {
    char pad000[0xc];
    unsigned int instructionCount; /* 0x00C */
    char pad010[0x8];
    unsigned int **instructions; /* 0x018 */
    char pad01C[0x438];
    unsigned int slots[0xc]; /* 0x454 */
    unsigned int slotCount;  /* 0x484 */
} Shader_8299BCA8;

extern int fn_82996970(unsigned int opcode);

int fn_8299BCA8(Shader_8299BCA8 *shader)
{
    unsigned int count;
    unsigned int i;
    unsigned int opcode;

    count = 0;
    for (i = 0; i < shader->instructionCount; i++) {
        opcode = *shader->instructions[i] & 0xfff00000;
        if (fn_82996970(opcode) != 0 || opcode == 0x72100000 || opcode == 0x11000000) {
            if (count >= 0xc) {
                return -1;
            }
            shader->slots[count] = i;
            count++;
        }
    }
    shader->slotCount = count;
    return 1 << count;
}
