struct Value_82741A50;
struct Matrix_82741A50;
struct Environment_82741A50;

extern "C" {
void fn_8268CC00(Matrix_82741A50 *matrix);
void fn_82696330(Value_82741A50 *value);
double fn_826972E0(Value_82741A50 *value, Environment_82741A50 *environment);
unsigned char fn_82681B80(void *members, void *context, const char *name, Value_82741A50 *out);
}

struct Value_82741A50 {
    unsigned char type;
    char pad1[7];
    int data;
    int pad12;

    Value_82741A50()
    {
        type = 0;
    }

    ~Value_82741A50()
    {
        fn_82696330(this);
    }

    double ToNumber(Environment_82741A50 *environment)
    {
        return fn_826972E0(this, environment);
    }
};

struct Matrix_82741A50 {
    float m[2][3];

    Matrix_82741A50()
    {
        fn_8268CC00(this);
    }
};

/* Builds a matrix from the a, b, c, d, tx and ty members of a matrix object (identity when missing). */
extern "C" Matrix_82741A50 fn_82741A50(char *self, Environment_82741A50 *environment)
{
    Matrix_82741A50 result;
    void *context = (char *)environment + 0x78;
    Value_82741A50 value;
    void *members = self + 0x10;

    if (fn_82681B80(members, context, "a", &value)) {
        result.m[0][0] = (float)value.ToNumber(environment);
    } else {
        result.m[0][0] = 1.0f;
    }
    if (fn_82681B80(members, context, "b", &value)) {
        result.m[1][0] = (float)value.ToNumber(environment);
    } else {
        result.m[1][0] = 0.0f;
    }
    if (fn_82681B80(members, context, "c", &value)) {
        result.m[0][1] = (float)value.ToNumber(environment);
    } else {
        result.m[0][1] = 0.0f;
    }
    if (fn_82681B80(members, context, "d", &value)) {
        result.m[1][1] = (float)value.ToNumber(environment);
    } else {
        result.m[1][1] = 1.0f;
    }
    if (fn_82681B80(members, context, "tx", &value)) {
        result.m[0][2] = (float)value.ToNumber(environment);
    } else {
        result.m[0][2] = 0.0f;
    }
    if (fn_82681B80(members, context, "ty", &value)) {
        result.m[1][2] = (float)value.ToNumber(environment);
    } else {
        result.m[1][2] = 0.0f;
    }
    return result;
}
