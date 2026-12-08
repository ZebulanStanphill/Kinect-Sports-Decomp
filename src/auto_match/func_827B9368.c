extern void fn_827B88A8();

void fn_827B9368(void *param_1, void *param_2, int *param_3)

{
    unsigned int *puVar1;

    puVar1 = (unsigned int *)*param_3;
    fn_827B88A8(param_1, param_2, param_3,
                (unsigned int)(unsigned char)(*(unsigned char *)((int)puVar1 + 0xb) ^
                                              *(unsigned char *)((int)puVar1 + 10) ^
                                              *(unsigned char *)(puVar1 + 2) ^
                                              *(unsigned char *)((int)puVar1 + 7) ^
                                              *(unsigned char *)((int)puVar1 + 6)) ^
                    (unsigned int)*(unsigned char *)((int)puVar1 + 9) << 1 ^
                    (unsigned int)*(unsigned short *)(puVar1 + 1) ^ *puVar1 >> 6 ^ *puVar1);
    return;
}
