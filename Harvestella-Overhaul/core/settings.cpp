enum class BackstepPose { Stock, Reverse };

enum class PrecisionWindow { Classic, Wide };

struct Settings {
  bool skill_buffering = true;
  bool recovery_step = true;
  bool infinite_stamina = false;
  bool hp_regen = false;
  bool stamina_regen = false;
  bool perfect_counter = true;

  BackstepPose backstep_pose = BackstepPose::Reverse;
  PrecisionWindow precision_window = PrecisionWindow::Wide;

  int outfit = 0;
};