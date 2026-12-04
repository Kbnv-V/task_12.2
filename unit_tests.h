#ifndef UNITTESTS_H
#define UNITTESTS_H

#include <iostream>
#include "extended_array.h"

void mean_test()
{
    try
    {
        ExtArray<int> arr { 1, 2, 3, 4, 5 };

        arr.mean(4, 7);

        std::cout << "mean test OK!" << std::endl;
    }
    catch (std::exception& err)
    {
        std::cout << err.what() << std::endl;
    }
}

#endif
