#pragma once


struct Test;

struct Quiz
{
    Quiz();
    Quiz(const Quiz&);
    void operator = (const Quiz&);
    void operator = (const Test&);
    Quiz(const Test&);
    operator Test();
};
