// ===== 800a45e4 FUN_800a45e4 =====

void FUN_800a45e4(undefined8 param_1,undefined8 param_2,int param_3,int param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0xff;
  if (param_5 != 0xff) {
    uVar2 = param_5 - 1;
    uVar2 = uVar2 & (int)(-uVar2 & ~uVar2) >> 0x1f;
    uVar1 = (int)uVar2 / 6 & 0xff;
    param_5 = (int)uVar2 % 6 & 0xff;
  }
  FUN_80080f48(param_1,param_2,param_3,param_4,param_5,uVar1,param_6);
  return;
}
