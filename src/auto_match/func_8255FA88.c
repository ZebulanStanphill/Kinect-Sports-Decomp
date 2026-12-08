extern int fn_827F6320(void *self);
extern float fn_827F6310(void *self);
extern float fn_827F6318(void *self);
extern int fn_827F9DF8(void *self);
extern const float lbl_821CA45C[2];

int fn_8255FA88(char *self)
{
    int result = 0;

    if (fn_827F6320(self) == 1) {
        if (fn_827F6310(self) < 0.0f || fn_827F9DF8(self + 0x24) == 1) {
            if (fn_827F6318(self) <= 0.0f) {
                result = 1;
            } else {
                result = 0;
            }
        } else {
            if (fn_827F6318(self) >= lbl_821CA45C[1]) {
                result = 1;
            } else {
                result = 0;
            }
        }
    }
    return result;
}
