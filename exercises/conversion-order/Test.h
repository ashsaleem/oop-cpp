#pragma once
#include"Quiz.h"

struct Test
{
    Test();
    Test(const Test&);
    void operator = (const Test&);
    void operator = (const Quiz&);
    Test(const Quiz&);
    operator Quiz();
};
