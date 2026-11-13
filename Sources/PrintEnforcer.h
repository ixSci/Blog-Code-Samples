#pragma once

#include <ostream>

namespace testing::internal
{
    template<typename T>
    concept PrintableToTest_c =
        requires (T value, std::ostream& os) { PrintToTest(value, os); } || requires (T pointer, std::ostream& os) {
            pointer == nullptr;
            PrintToTest(*pointer, os);
        };

    void PrintToTest(const PrintableToTest_c auto* ptr, std::ostream& os)
    {
        if(ptr == nullptr)
            os << "(nullptr)";
        else
        {
            os << "(ptr = " << static_cast<const void*>(ptr) << ", value = ";
            PrintToTest(*ptr, os);
            os << ")";
        }
    }

    template<typename T>
    void PrintWithFallback(const T& value, std::ostream* os);

    template<typename T>
        requires true
    void PrintTo(const T& value, std::ostream* os)
    {
        if constexpr(PrintableToTest_c<T>)
            PrintToTest(value, *os);
        else
        {
#ifdef DISABLE_GTEST_BLACKHOLE
            static_assert(false, "No PrintToTest function found");
#else
            internal::PrintWithFallback(value, os);
#endif
        }
    }
}
