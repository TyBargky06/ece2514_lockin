#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>

#include "Complex.h"

using Catch::Matchers::WithinAbs;

TEST_CASE("Default constructor", "[constructor]") {
    Complex a;
    CHECK_THAT(a.getReal(), WithinAbs(0.0, 1e-9));
    CHECK_THAT(a.getImag(), WithinAbs(0.0, 1e-9));
}

TEST_CASE("Constructor with real and imag", "[constructor]") {
    Complex a(3, 2);
    CHECK_THAT(a.getReal(), WithinAbs(3.0, 1e-9));
    CHECK_THAT(a.getImag(), WithinAbs(2.0, 1e-9));
}

TEST_CASE("Copy constructor", "[constructor]") {
    Complex a(3, 2);
    Complex b(a);
    CHECK_THAT(b.getReal(), WithinAbs(3.0, 1e-9));
    CHECK_THAT(b.getImag(), WithinAbs(2.0, 1e-9));
    b.setReal(10);
    CHECK_THAT(a.getReal(), WithinAbs(3.0, 1e-9));
}

TEST_CASE("getReal and getImag", "[accessor]") {
    Complex a(-1.5, 4.25);
    CHECK_THAT(a.getReal(), WithinAbs(-1.5, 1e-9));
    CHECK_THAT(a.getImag(), WithinAbs(4.25, 1e-9));
}

TEST_CASE("toString", "[accessor]") {
    Complex a(3, 2);
    CHECK(a.toString() == "3 + 2i");
    Complex b(3, -2);
    CHECK(b.toString() == "3 - 2i");
    Complex c(-5, 14);
    CHECK(c.toString() == "-5 + 14i");
}

TEST_CASE("setReal and setImag", "[mutator]") {
    Complex a;
    a.setReal(7);
    a.setImag(-3);
    CHECK_THAT(a.getReal(), WithinAbs(7.0, 1e-9));
    CHECK_THAT(a.getImag(), WithinAbs(-3.0, 1e-9));
}

TEST_CASE("add with Complex", "[add]") {
    Complex a(3, 2);
    Complex b(1, 4);
    a.add(b);
    CHECK_THAT(a.getReal(), WithinAbs(4.0, 1e-9));
    CHECK_THAT(a.getImag(), WithinAbs(6.0, 1e-9));
}

TEST_CASE("add with real and imag", "[add]") {
    Complex a(3, 2);
    a.add(1, 4);
    CHECK_THAT(a.getReal(), WithinAbs(4.0, 1e-9));
    CHECK_THAT(a.getImag(), WithinAbs(6.0, 1e-9));
}

TEST_CASE("multiply with Complex", "[multiply]") {
    Complex a(3, 2);
    Complex b(1, 4);
    a.multiply(b);
    CHECK_THAT(a.getReal(), WithinAbs(-5.0, 1e-9));
    CHECK_THAT(a.getImag(), WithinAbs(14.0, 1e-9));
}

TEST_CASE("multiply with real and imag", "[multiply]") {
    Complex a(3, 2);
    a.multiply(1, 4);
    CHECK_THAT(a.getReal(), WithinAbs(-5.0, 1e-9));
    CHECK_THAT(a.getImag(), WithinAbs(14.0, 1e-9));
}