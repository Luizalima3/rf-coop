// ===== 802f4e40 FUN_802f4e40 =====

uint FUN_802f4e40(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *param_1 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8026d004(param_2,param_3,0);
    *param_1 = uVar1;
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}
