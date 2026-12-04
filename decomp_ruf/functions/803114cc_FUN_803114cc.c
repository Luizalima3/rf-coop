// ===== 803114cc FUN_803114cc =====

int FUN_803114cc(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 != 0) {
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0xc014); uVar1 = uVar1 + 1) {
      FUN_80311838();
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
