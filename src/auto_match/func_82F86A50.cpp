int _ValidateExecute(int (*fn)(void))
{
    return fn ? 1 : 0;
}
