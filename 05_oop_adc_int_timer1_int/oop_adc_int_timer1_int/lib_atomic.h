//* atomic flag library for an 8-bit microcontroller *
#ifndef _LIB_ATOMIC_FLAG_H
#define _LIB_ATOMIC_FLAG_H
#include <stdint.h>

class Atomic {
public:
    Atomic() : state(0) {}
    
    void    set()         { state=1; }
    void    clear()       { state=0; }
    uint8_t check() const { return(state); }

private:
    volatile uint8_t state; // volatile keyword is very important in this case.
    // without volatile keyword the optimizer will optimize out code  
    // to check if the state was changed from within the interrupt
    // this is safe atomic only because the variable is one byte.
};

#endif /* _LIB_ATOMIC_FLAG_H */

