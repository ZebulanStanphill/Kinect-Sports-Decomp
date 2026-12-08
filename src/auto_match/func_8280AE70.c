void fn_8280AE70(float *P, float *Q, float *out)
{
  float v1 = Q[1];
  float m5 = P[5];
  float m6 = P[6];
  float v3 = Q[3];
  float m7 = P[7];
  float v2 = Q[2];
  float m13 = P[13];
  float m14 = P[14];
  float m8 = P[8];
  float v0 = Q[0];
  float m1 = P[1];
  float m2 = P[2];
  float m3 = P[3];
  float m4 = P[4];
  float m9 = P[9];
  float m10 = P[10];
  float m11 = P[11];
  float m12 = P[12];
  float m15 = P[15];
  float m0 = P[0];
  out[0] = m8 * v2 + m4 * v1 + m12 * v3 + m0 * v0;
  out[1] = m5 * v1 + m1 * v0 + m9 * v2 + m13 * v3;
  out[2] = m6 * v1 + m2 * v0 + m10 * v2 + m14 * v3;
  out[3] = m7 * v1 + m3 * v0 + m11 * v2 + m15 * v3;
}
