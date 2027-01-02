extern void fn_8269AFB8(void *p1, int *p2, unsigned char p3);
extern void fn_8269B930(void *p1, int *p2);
extern float *fn_827A0C20(unsigned int idx);

int *fn_8272DDC8(void *param_1, int *param_2, unsigned char param_3)
{
    fn_8269AFB8(param_1, param_2, param_3);
    if (param_3 != 0 || (*(unsigned short *)((char *)param_1 + 0xc8) & 0x2000) != 0) {
        float *v = fn_827A0C20(*(unsigned int *)((char *)param_1 + 0xa0));
        double x = (double)*(float *)((char *)param_1 + 0x44) * (double)v[0] +
                   (double)*(float *)((char *)param_1 + 0x48) * (double)v[1] +
                   (double)*(float *)((char *)param_1 + 0x4c);
        double y = (double)*(float *)((char *)param_1 + 0x50) * (double)v[0] +
                   (double)*(float *)((char *)param_1 + 0x54) * (double)v[1] +
                   (double)*(float *)((char *)param_1 + 0x58);
        param_2[0] = (x > 0.0) ? (int)(x + 0.5) : (int)(x - 0.5);
        param_2[1] = (y > 0.0) ? (int)(y + 0.5) : (int)(y - 0.5);
        fn_8269B930(param_1, param_2);
        *(unsigned short *)((char *)param_1 + 0xc8) &= 0xdfff;
    }
    return param_2;
}
