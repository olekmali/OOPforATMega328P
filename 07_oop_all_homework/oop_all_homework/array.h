//* Simplified embedded Array template library *
#ifndef _ARRAY
#define _ARRAY

#include <stddef.h>

template <typename T, size_t N>
class Array {
    /* in C++ 2011 insert this line here:
    static_assert(N > 0, "Array size must be greater than zero");
    */ 
private:
    T      arr[N];
public:
    inline /* constexpr */ size_t size() const { return(N); }
    inline /* constexpr */ bool   empty() const { return(N == 0); }
    inline T&         operator[](size_t ndx) { return(arr[ndx]); }
    inline const T&   operator[](size_t ndx) const { return(arr[ndx]); }
public: // these are not needed in our homework application
    inline T&         front() { return(arr[0]); }
    inline const T&   front() const { return(arr[0]); }
    inline T&         back() { return(arr[N-1]); }
    inline const T&   back() const { return(arr[N-1]); }
public: // these are not needed in our homework application
    inline T*         data() { return arr; }
    inline const T*   data() const { return arr; }
    void              fill(const T& val);
    typedef T*               iterator;
    typedef const T*         const_iterator;
    inline iterator          begin() { return(arr); }
    inline const_iterator    begin() const { return(arr); }
    inline iterator          end() { return(&arr[N]); }
    inline const_iterator    end() const { return(&arr[N]); }
};

template <typename T, size_t N>
void fill(const T& val) {
    for(size_t i = 0; i < N; ++i) arr[i] = val;
}

#endif

