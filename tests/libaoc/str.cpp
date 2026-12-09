// #include <sstream>
// #include <vector>

#include "catch2/catch_test_macros.hpp"
// #include "catch2/matchers/catch_matchers_container_properties.hpp"
#include "catch2/matchers/catch_matchers_string.hpp"
// #include "catch2/matchers/catch_matchers_vector.hpp"

#include "str.hpp"

TEST_CASE("libaoc: str_concat()")
{
    SECTION("can concat an empty list")
    {
        CHECK_THAT(str_concat({}), Catch::Matchers::Equals(""));
    }

    SECTION("can concat a single item")
    {
        CHECK_THAT(str_concat({"test"}), Catch::Matchers::Equals("test"));
    }

    SECTION("can concat multiple items")
    {
        CHECK_THAT(str_concat({"a", "bbb", "cc", "4", "!"}), Catch::Matchers::Equals("abbbcc4!"));
    }
}
