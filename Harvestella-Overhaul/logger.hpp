#pragma once

#include <DynamicOutput/DynamicOutput.hpp>

namespace logging {
  using Logger = RC::Output::Targets<RC::Output::NewFileDevice>;

  extern Logger logger;

  void init();
} // namespace logging
