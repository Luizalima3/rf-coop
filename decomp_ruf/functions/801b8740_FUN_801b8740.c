// ===== 801b8740 FUN_801b8740 =====

int FUN_801b8740(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x1ac != 0) {
      FUN_80189440(param_1 + 0x1ac,0);
    }
    if (param_1 + 0x170 != 0) {
      FUN_80189440(param_1 + 0x170,0);
    }
    if (param_1 + 0x134 != 0) {
      FUN_80189440(param_1 + 0x134,0);
    }
    if (param_1 != -0x84) {
      FUN_801e6158(param_1 + 0xc0,-1);
      if (param_1 + 0x84 != 0) {
        FUN_80189440(param_1 + 0x84,0);
      }
    }
    if (param_1 + 0x48 != 0) {
      FUN_80189440(param_1 + 0x48,0);
    }
    FUN_80163f08(param_1 + 0x38,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
