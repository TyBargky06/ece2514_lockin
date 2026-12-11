#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>

#include "Fraction.h"

TEST_CASE("Add and divide: (5/6 + 7/8) / (2/5)", "[fraction]") {
    SECTION("Using Fraction objects") {
        Fraction a, b, c;
        a.assign(5, 6);
        b.assign(7, 8);
        c.assign(2, 5);
        a.add(b);
        CHECK(a.getNumerator() == 41);
        CHECK(a.getDenominator() == 24);
        a.divide(c);
        CHECK(a.getNumerator() == 205);
        CHECK(a.getDenominator() == 48);
        CHECK(a.toString() == "205/48");
    }
    SECTION("Using int parameters") {
        Fraction a;
        a.assign(5, 6);
        a.add(7, 8);
        CHECK(a.toString() == "41/24");
        a.divide(2, 5);
        CHECK(a.toString() == "205/48");
        CHECK_THAT(a.getValue(), Catch::Matchers::WithinRel(205.0 / 48.0, 1e-9));
    }
}