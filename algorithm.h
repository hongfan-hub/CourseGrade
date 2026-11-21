#pragma once
#include <ranges>
#include "Grade.h"

template<typename T>
concept Numeric = std::integral<T> || std::floating_point<T>;
template<std::ranges::forward_range R>
    requires Numeric<std::ranges::range_value_t<R>>
double median(R&& data);
double score(Grade& g);