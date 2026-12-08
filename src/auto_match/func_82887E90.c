typedef struct Grid_82887E90 {
  int rows[25][51];
} Grid_82887E90;

void fn_82887E90(Grid_82887E90 *g) {
  int r, c;
  for (c = 0; c < 51; c++) {
    g->rows[1][c] = 0;
    g->rows[2][c] = 0;
  }
  for (r = 14; r < 25; r++) {
    for (c = 0; c < 51; c++) {
      g->rows[r - 11][c] = 0;
      g->rows[r][c] = 0;
    }
  }
}
