// ===== 800a6adc FUN_800a6adc =====

undefined4 FUN_800a6adc(uint *param_1,uint param_2,int param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_18 [3];
  
  iVar1 = FUN_800a6a24(local_18,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_4 != '\0') {
      uVar3 = 1 << param_3 + -1;
      if ((uVar3 & local_18[0]) != 0) {
        local_18[0] = ~(local_18[0] & ~uVar3) + 1;
      }
    }
    uVar2 = 1;
    *param_1 = local_18[0];
  }
  return uVar2;
}
