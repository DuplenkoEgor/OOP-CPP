//TPervisna.h
#ifndef TPervisna_h
#define TPervisna_h
#include "TPolinom.h"

class TPervisna : public TPolinom {
    public:
        TPervisna() : TPolinom() {}
        TPervisna(const std::vector<double>& c, double a, double b, double k)
                : TPolinom(c, a, b, k) {}
        void pervisna();
};

#endif