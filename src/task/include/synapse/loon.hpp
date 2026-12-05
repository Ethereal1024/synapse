#pragma once

namespace syn {

class TaskLauncher;

class Loon {
 public:
  Loon();
  virtual ~Loon() = default;
  virtual void awake() = 0;
};

}  // namespace syn
