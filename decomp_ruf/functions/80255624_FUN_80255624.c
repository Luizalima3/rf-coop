// ===== 80255624 FUN_80255624 =====

void FUN_80255624(int param_1,undefined *param_2,undefined *param_3,int param_4,uint param_5)

{
  int iVar1;
  uint local_18;
  
  iVar1 = param_1;
  for (local_18 = 0; local_18 < param_5; local_18 = local_18 + 1) {
    (*(code *)param_2)(iVar1,1);
    iVar1 = iVar1 + param_4;
  }
  if ((local_18 < param_5) && (param_3 != (undefined *)0x0)) {
    iVar1 = param_1 + param_4 * local_18;
    for (; local_18 != 0; local_18 = local_18 - 1) {
      iVar1 = iVar1 - param_4;
      (*(code *)param_3)(iVar1,0xffffffff);
    }
  }
  return;
}
