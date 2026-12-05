#include "synapse/syn_bridge.h"
#include "synapse/syn_task.hpp"

extern "C" {
void snp_launch_tasks() {
  syn::TaskLauncher::instance().launch_tasks();
}
}