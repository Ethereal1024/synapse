#include "synapse/loon.hpp"
#include "synapse/syn_task.hpp"

namespace syn {

Loon::Loon() { TaskLauncher::instance().register_loon(this); }

}  // namespace syn
