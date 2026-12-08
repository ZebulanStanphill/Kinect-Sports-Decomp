extern double fn_826972E0(void *object, void *environment);
extern void fn_82681898(void *object, double value);

void fn_826A66F8(void *object, void *environment, void *other)
{
    double scale = fn_826972E0(other, environment);

    fn_82681898(object, scale * fn_826972E0(object, environment));
}
