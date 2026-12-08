#include <xiosbase>

extern "C" char lbl_83263324[];

#define stdopens lbl_83263324
#define stdstr ((std::ios_base **)(lbl_83263324 - 0x28))

_STD_BEGIN
void __cdecl ios_base::_Addstd(ios_base *_Pios)
{
    _Lockit _Lock(_LOCK_STREAM);

    for (_Pios->_Stdstr = 0; ++_Pios->_Stdstr < 8;)
        if (stdstr[_Pios->_Stdstr] == 0 || stdstr[_Pios->_Stdstr] == _Pios)
            break;

    stdstr[_Pios->_Stdstr] = _Pios;
    ++stdopens[_Pios->_Stdstr];
}
_STD_END
