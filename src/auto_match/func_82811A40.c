extern int fn_82811738(float *first, float *second, float tolerance);

unsigned char fn_82811A40(float *first, float *second)
{
    int result = fn_82811738(first, second, 1.0e-5f);
    return 0 == result;
}
