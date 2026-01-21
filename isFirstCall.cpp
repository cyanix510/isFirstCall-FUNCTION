
#include <iostream>

int _isFirstCall(int x)

{
    
    static bool isFirstCall_v {True};
    
    if (isFirstCall_v)
    {
        isFirstCall_v = False;
        return x ;
    }
    else if (!isFirstCall)
    {
        
    return x;
}
