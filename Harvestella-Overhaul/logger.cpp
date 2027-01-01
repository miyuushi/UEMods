#include "logger.hpp"

namespace logging {
  Logger logger;

  void init() {
    auto &device = logger.get_device<RC::Output::NewFileDevice>();
    device.set_file_name_and_path(STR("HarvestellaOverhaul.log"));
  }
} // namespace logging