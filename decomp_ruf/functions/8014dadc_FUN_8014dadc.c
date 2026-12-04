// ===== 8014dadc FUN_8014dadc =====

void FUN_8014dadc(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_1 < 0) {
    param_1 = FUN_800a7460();
  }
  uVar1 = FUN_8014da24(param_1,param_2);
  FUN_8014d9dc(uVar1,param_3);
  return;
}
