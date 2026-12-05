#pragma once

#include "synapse/callback.hpp"
#include "vertebra/singleton.hpp"
#include <unordered_map>
#include <vector>

namespace syn {

class Error : public vtb::Singleton<Error> {
public:
  friend class vtb::Singleton<Error>;

  static void register_error_callback(uint8_t id, Callback callback);
  static void handle_error(uint8_t id, RcvData data);
  static void handle_error(uint8_t id);
  static void handle_error(RcvData data);
  static void handle_error();

private:
  std::unordered_map<uint8_t, std::vector<Callback>> callbacks_;
};

}