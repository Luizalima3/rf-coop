// ===== 8009ace8 FUN_8009ace8 =====

void FUN_8009ace8(uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  
  if (1 < param_5) {
    iVar1 = param_3 - (param_3 / param_5) * param_5;
    param_3 = param_3 - iVar1;
    param_4 = param_4 + iVar1;
  }
  if ((1 < param_6) && (iVar1 = param_4 - (param_4 / param_6) * param_6, iVar1 != 0)) {
    param_4 = param_4 + (param_6 - iVar1);
  }
  *param_1 = param_3;
  *param_2 = param_4;
  return;
}
