void fn_82ED5420(void *unused, unsigned char *y, unsigned char *u,
                 unsigned char *v, unsigned char *py, unsigned char *pu,
                 unsigned char *pv, short *dy, short *du, short *dv) {
  int row;
  for (row = 0; row < 8; row++) {
    {
      unsigned b = py[0], a = y[0];
      dy[0] = a - b;
    }
    {
      unsigned b = py[1], a = y[1];
      dy[1] = a - b;
    }
    {
      unsigned b = py[2], a = y[2];
      dy[2] = a - b;
    }
    {
      unsigned b = py[3], a = y[3];
      dy[3] = a - b;
    }
    {
      unsigned b = py[4], a = y[4];
      dy[4] = a - b;
    }
    {
      unsigned b = py[5], a = y[5];
      dy[5] = a - b;
    }
    {
      unsigned b = py[6], a = y[6];
      dy[6] = a - b;
    }
    {
      unsigned b = py[7], a = y[7];
      dy[7] = a - b;
    }
    {
      unsigned b = py[8], a = y[8];
      dy[8] = a - b;
    }
    {
      unsigned b = py[9], a = y[9];
      dy[9] = a - b;
    }
    {
      unsigned b = py[10], a = y[10];
      dy[10] = a - b;
    }
    {
      unsigned b = py[11], a = y[11];
      dy[11] = a - b;
    }
    {
      unsigned b = py[12], a = y[12];
      dy[12] = a - b;
    }
    {
      unsigned b = py[13], a = y[13];
      dy[13] = a - b;
    }
    {
      unsigned b = py[14], a = y[14];
      dy[14] = a - b;
    }
    {
      unsigned b = py[15], a = y[15];
      dy[15] = a - b;
    }
    {
      unsigned b = py[16], a = y[16];
      dy[16] = a - b;
    }
    {
      unsigned b = py[17], a = y[17];
      dy[17] = a - b;
    }
    {
      unsigned b = py[18], a = y[18];
      dy[18] = a - b;
    }
    {
      unsigned b = py[19], a = y[19];
      dy[19] = a - b;
    }
    {
      unsigned b = py[20], a = y[20];
      dy[20] = a - b;
    }
    {
      unsigned b = py[21], a = y[21];
      dy[21] = a - b;
    }
    {
      unsigned b = py[22], a = y[22];
      dy[22] = a - b;
    }
    {
      unsigned b = py[23], a = y[23];
      dy[23] = a - b;
    }
    {
      unsigned b = py[24], a = y[24];
      dy[24] = a - b;
    }
    {
      unsigned b = py[25], a = y[25];
      dy[25] = a - b;
    }
    {
      unsigned b = py[26], a = y[26];
      dy[26] = a - b;
    }
    {
      unsigned b = py[27], a = y[27];
      dy[27] = a - b;
    }
    {
      unsigned b = py[28], a = y[28];
      dy[28] = a - b;
    }
    {
      unsigned b = py[29], a = y[29];
      dy[29] = a - b;
    }
    {
      unsigned b = py[30], a = y[30];
      dy[30] = a - b;
    }
    {
      unsigned b = py[31], a = y[31];
      dy[31] = a - b;
    }
    {
      unsigned b = pu[0], a = u[0];
      du[0] = a - b;
    }
    {
      unsigned b = pu[1], a = u[1];
      du[1] = a - b;
    }
    {
      unsigned b = pu[2], a = u[2];
      du[2] = a - b;
    }
    {
      unsigned b = pu[3], a = u[3];
      du[3] = a - b;
    }
    {
      unsigned b = pu[4], a = u[4];
      du[4] = a - b;
    }
    {
      unsigned b = pu[5], a = u[5];
      du[5] = a - b;
    }
    {
      unsigned b = pu[6], a = u[6];
      du[6] = a - b;
    }
    {
      unsigned b = pu[7], a = u[7];
      du[7] = a - b;
    }
    {
      unsigned b = pv[0], a = v[0];
      dv[0] = a - b;
    }
    {
      unsigned b = pv[1], a = v[1];
      dv[1] = a - b;
    }
    {
      unsigned b = pv[2], a = v[2];
      dv[2] = a - b;
    }
    {
      unsigned b = pv[3], a = v[3];
      dv[3] = a - b;
    }
    {
      unsigned b = pv[4], a = v[4];
      dv[4] = a - b;
    }
    {
      unsigned b = pv[5], a = v[5];
      dv[5] = a - b;
    }
    {
      unsigned b = pv[6], a = v[6];
      dv[6] = a - b;
    }
    {
      unsigned b = pv[7], a = v[7];
      dv[7] = a - b;
    }
    py += 32;
    dy += 32;
    y += 32;
    pu += 8;
    du += 8;
    u += 8;
    pv += 8;
    dv += 8;
    v += 8;
  }
}
