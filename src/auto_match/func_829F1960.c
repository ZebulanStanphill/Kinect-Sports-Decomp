typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float scalar[4];
    unsigned int words[4];
} __vector4;

extern float lbl_82079F30;
extern float lbl_82015BD0;
extern float lbl_82015BD8;

void fn_829F1960(__vector4 point, int *horizontal, int *vertical)
{
    float reciprocal = 1.0f / point.scalar[2];
    float x = point.scalar[0] * lbl_82079F30;
    float y = point.scalar[1] * lbl_82079F30;
    float horizontalValue = x * reciprocal + lbl_82015BD0;
    float verticalValue = -(y * reciprocal - lbl_82015BD8);
    *horizontal = (int)horizontalValue;
    *vertical = (int)verticalValue;
}
