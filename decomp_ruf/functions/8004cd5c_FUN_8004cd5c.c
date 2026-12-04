// ===== 8004cd5c FUN_8004cd5c =====

void FUN_8004cd5c(uint param_1)

{
  FUN_8024f870();
  if ((param_1 & 1) != 0) {
    FUN_8024f27c(9,1);
  }
  if ((param_1 & 2) != 0) {
    FUN_8024f27c(10,1);
  }
  if ((param_1 & 8) != 0) {
    FUN_8024f27c(0xb,1);
  }
  if ((param_1 & 0x100) != 0) {
    FUN_8024f27c(0xd,1);
  }
  if ((param_1 & 0x10) != 0) {
    FUN_8024f27c(0,1);
  }
  return;
}
