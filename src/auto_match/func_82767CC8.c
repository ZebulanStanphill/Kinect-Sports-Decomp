extern unsigned int fn_82766930(void *self, unsigned int offset, unsigned char *out);

unsigned int fn_82767CC8(void *param_1, unsigned int param_2, int *param_3)
{
    unsigned char buf[10];
    int v1, v2, v3, v4;
    unsigned int ret;

    ret = fn_82766930(param_1, param_2, buf);
    switch (buf[0] & 0xf) {
    case 0:
        param_3[0] = 0;
        param_3[1] = (int)(buf[0] >> 4) | ((int)(signed char)buf[1] << 4);
        break;
    case 1:
        param_3[0] = 0;
        param_3[1] = (int)(buf[0] >> 4) | (((((int)(signed char)buf[2]) << 8) | buf[1]) << 4);
        break;
    case 2:
        param_3[0] = 1;
        param_3[1] = (int)(buf[0] >> 4) | ((int)(signed char)buf[1] << 4);
        break;
    case 3:
        param_3[0] = 1;
        param_3[1] = (int)(buf[0] >> 4) | (((((int)(signed char)buf[2]) << 8) | buf[1]) << 4);
        break;
    case 4:
        param_3[0] = 2;
        param_3[1] = ((int)(signed char)(buf[1] << 6) | (int)(buf[0] >> 2)) >> 2;
        param_3[2] = (int)(signed char)buf[1] >> 2;
        break;
    case 5:
        param_3[0] = 2;
        v1 = ((int)(signed char)(buf[1] << 2) << 2) | (int)(buf[0] >> 4);
        v2 = ((int)(signed char)buf[2] << 2) | (int)(buf[1] >> 6);
        param_3[1] = v1;
        param_3[2] = v2;
        break;
    case 6:
        param_3[0] = 2;
        v1 = (((int)(signed char)(buf[2] << 6) << 2) | buf[1]) << 4 | (int)(buf[0] >> 4);
        v2 = (int)(buf[2] >> 2) | ((int)(signed char)buf[3] << 6);
        param_3[1] = v1;
        param_3[2] = v2;
        break;
    case 7:
        param_3[0] = 2;
        v1 = ((((int)(signed char)(buf[2] << 2) << 6) | buf[1]) << 4) | (int)(buf[0] >> 4);
        v2 = (((((int)(signed char)buf[4]) << 8) | buf[3]) << 2) | (int)(buf[2] >> 6);
        param_3[1] = v1;
        param_3[2] = v2;
        break;
    case 8:
        param_3[0] = 3;
        param_3[1] = ((int)(signed char)(buf[1] << 7) | (int)(buf[0] >> 1)) >> 3;
        param_3[2] = (int)(signed char)(buf[1] << 2) >> 3;
        param_3[3] = ((int)(signed char)(buf[2] << 5) | (int)(buf[1] >> 3)) >> 3;
        param_3[4] = (int)(signed char)buf[2] >> 3;
        break;
    case 9:
        param_3[0] = 3;
        param_3[1] = ((int)(signed char)(buf[1] << 5) | (int)(buf[0] >> 3)) >> 1;
        param_3[2] = ((int)(signed char)(buf[2] << 6) | (int)(buf[1] >> 2)) >> 1;
        param_3[3] = ((int)(signed char)(buf[3] << 7) | (int)(buf[2] >> 1)) >> 1;
        param_3[4] = (int)(signed char)buf[3] >> 1;
        break;
    case 10:
        param_3[0] = 3;
        v1 = ((int)(signed char)(buf[1] << 3) << 1) | (int)(buf[0] >> 4);
        v2 = ((int)(signed char)(buf[2] << 2) << 1) | (int)(buf[1] >> 5);
        v3 = ((int)(signed char)(buf[3] << 1) << 1) | (int)(buf[2] >> 6);
        v4 = ((int)(signed char)buf[4] << 1) | (int)(buf[3] >> 7);
        param_3[1] = v1;
        param_3[2] = v2;
        param_3[3] = v3;
        param_3[4] = v4;
        break;
    case 11:
        param_3[0] = 3;
        param_3[1] = ((int)(signed char)(buf[1] << 1) << 3) | (int)(buf[0] >> 4);
        param_3[2] = (((((int)(signed char)(buf[3] << 6) << 2) | buf[2]) << 1) | (int)(buf[1] >> 7));
        param_3[3] = ((int)(signed char)(buf[4] << 3) << 3) | (int)(buf[3] >> 2);
        param_3[4] = (int)(buf[4] >> 5) | ((int)(signed char)buf[5] << 3);
        break;
    case 12:
        param_3[0] = 3;
        param_3[1] = ((((int)(signed char)(buf[2] << 7) << 1) | buf[1]) << 4) | (int)(buf[0] >> 4);
        param_3[2] = ((int)(signed char)(buf[3] << 2) << 5) | (int)(buf[2] >> 1);
        param_3[3] = (((((int)(signed char)(buf[5] << 5) << 3) | buf[4]) << 2) | (int)(buf[3] >> 6));
        param_3[4] = (int)(buf[5] >> 3) | ((int)(signed char)buf[6] << 5);
        break;
    case 13:
        param_3[0] = 3;
        v1 = ((((int)(signed char)(buf[2] << 5) << 3) | buf[1]) << 4) | (int)(buf[0] >> 4);
        v2 = ((((int)(signed char)(buf[4] << 6) << 2) | buf[3]) << 5) | (int)(buf[2] >> 3);
        v3 = ((((int)(signed char)(buf[6] << 7) << 1) | buf[5]) << 6) | (int)(buf[4] >> 2);
        v4 = ((int)(signed char)buf[7] << 7) | (int)(buf[6] >> 1);
        param_3[1] = v1;
        param_3[2] = v2;
        param_3[3] = v3;
        param_3[4] = v4;
        break;
    case 14:
        param_3[0] = 3;
        param_3[1] = ((((int)(signed char)(buf[2] << 3) << 5) | buf[1]) << 4) | (int)(buf[0] >> 4);
        param_3[2] = ((((int)(signed char)(buf[4] << 2) << 6) | buf[3]) << 3) | (int)(buf[2] >> 5);
        param_3[3] = ((((int)(signed char)(buf[6] << 1) << 7) | buf[5]) << 2) | (int)(buf[4] >> 6);
        param_3[4] = (((((int)(signed char)buf[8]) << 8) | buf[7]) << 1) | (int)(buf[6] >> 7);
        break;
    case 15:
        param_3[0] = 3;
        param_3[1] = ((((int)(signed char)(buf[2] << 1) << 7) | buf[1]) << 4) | (int)(buf[0] >> 4);
        param_3[2] = ((((((int)(signed char)(buf[5] << 6) << 2) | buf[4]) << 8) | buf[3]) << 1) | (int)(buf[2] >> 7);
        param_3[3] = ((((int)(signed char)(buf[7] << 3) << 5) | buf[6]) << 6) | (int)(buf[5] >> 2);
        param_3[4] = (((((int)(signed char)buf[9]) << 8) | buf[8]) << 3) | (int)(buf[7] >> 5);
        break;
    }
    return ret;
}
