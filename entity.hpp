#pragma once

//standard
#include <variant>

//Traffic sim
#include "vehicle.hpp"

using Entity = std::variant<
  Vehicle
>;

