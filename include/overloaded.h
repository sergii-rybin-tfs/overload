#pragma once

// I`m well-known visitor pattern from cppreference
// https://en.cppreference.com/w/cpp/utility/variant/visit2.html

template < class... Ts >
struct overloaded : Ts...
{
    using Ts::operator()...;
};
template < class... Ts >
overloaded( Ts... ) -> overloaded< Ts... >;

