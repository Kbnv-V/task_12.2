#ifndef UNITTESTS_H
#define UNITTESTS_H

#include <iostream>
#include <cassert>
#include "extended_array.h"

void mean_test()
{
    try
    {
        ExtArray<int> arr{ 1, 2, 3, 4, 5, 6};

        assert(arr.mean(1, 3) == 2.0);

        std::cout << "mean test OK!" << std::endl;
    }
    catch (std::invalid_argument& err)
    {
        std::cout << err.what() << std::endl;
    }
}

#endif
