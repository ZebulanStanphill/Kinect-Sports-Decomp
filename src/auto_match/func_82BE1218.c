extern double cos(double);
extern double sqrt(double);
extern const double lbl_820E88E8;
extern const double lbl_820E88F0;
extern const double lbl_820E88F8;
extern float lbl_832282B0[10][16];
extern float lbl_83229DB0[10][16];
extern float *lbl_83175090[2][8];
extern float *lbl_831750D0[8];
extern void fn_82BE1050(float *, float *, float *, int);

void fn_82BE1218(void)
{
    double secondScale = sqrt(lbl_820E88F8);
    double firstScale = sqrt(lbl_820E88F0);
    double angle = lbl_820E88E8;
    int row;
    int column;
    int band;

    for (row = 0; row < 10; ++row) {
        for (column = 0; column < 10; ++column) {
            lbl_832282B0[row][column] = (float)(cos((row + 0.5) * (column + 0.5) * angle) * firstScale);
            lbl_83229DB0[row][column] = (float)(cos((row + 0.5) * (column + 0.5) * angle) * secondScale);
        }
        for (column = 11; column < 16; ++column) {
            lbl_832282B0[row][column] = 0.0f;
            lbl_83229DB0[row][column] = 0.0f;
        }
    }

    for (band = 0; band < 8; ++band) {
        fn_82BE1050(lbl_83175090[0][band], lbl_83175090[1][band], lbl_831750D0[band], 5 << band);
    }
}
