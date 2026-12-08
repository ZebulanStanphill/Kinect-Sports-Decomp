void fn_82F09998(int param_1, int param_2, int param_3)
{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  short sVar6;
  short sVar8;
  short sVar9;
  short *psVar10;
  short *puVar11;
  short c;
  short d;
  int s7;
  int s5;
  int n;

  puVar11 = (short *)(param_1 - 10);
  psVar10 = (short *)(param_3 + 0x16);
  n = 4;
  do {
    s7 = psVar10[-0xb] + psVar10[-3];
    s5 = psVar10[-0xb] - psVar10[-3];
    c = psVar10[-7];
    psVar10 = psVar10 + 1;
    d = *psVar10;
    sVar9 = (short)(s7 << 4) + (short)s7 + 4;
    sVar8 = c * 0x16 + d * 10;
    sVar6 = c * 10 + d * -0x16;
    sVar4 = (short)(s5 << 4) + (short)s5 + 4;
    puVar11[5] = (short)((sVar8 + sVar9) >> 3);
    puVar11[6] = (short)((sVar6 + sVar4) >> 3);
    puVar11[7] = (short)((sVar4 - sVar6) >> 3);
    puVar11 = puVar11 + 8;
    *puVar11 = (short)((sVar9 - sVar8) >> 3);
    n--;
  } while (n != 0);
  puVar11 = (short *)(param_1 + 0x2e);
  n = 4;
  do {
    sVar6 = puVar11[-0x17] + puVar11[-7];
    sVar4 = puVar11[-0x17] - puVar11[-7];
    sVar8 = puVar11[-0xf] * 0xb + puVar11[1] * 5;
    sVar9 = (sVar6 + 4) * 8 + (sVar6 >> 1);
    sVar6 = (sVar4 + 4) * 8 + (sVar4 >> 1);
    sVar4 = puVar11[-0xf] * 5 + puVar11[1] * -0xb;
    puVar11[-0x17] = (short)((sVar8 + sVar9) >> 6);
    puVar11[-0xf] = (short)((sVar4 + sVar6) >> 6);
    puVar11[-7] = (short)((sVar6 - sVar4) >> 6);
    puVar11 = puVar11 + 1;
    *puVar11 = (short)((sVar9 - sVar8) >> 6);
    n--;
  } while (n != 0);
}
