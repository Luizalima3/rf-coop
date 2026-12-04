// ===== 800ce334 FUN_800ce334 =====

undefined4
FUN_800ce334(int param_1,ushort *param_2,int param_3,int param_4,uint *param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int local_18 [2];
  
  iVar1 = FUN_800ce238(param_1,param_2,local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *param_6 = iVar1;
    uVar3 = FUN_8025e7a4(local_18[0]);
    uVar4 = param_4 - 1U;
    if (uVar3 < param_4 - 1U) {
      uVar4 = uVar3;
    }
    if (param_3 != 0) {
      FUN_8025e7dc(param_3,local_18[0],uVar4);
    }
    *param_5 = uVar4;
    uVar2 = 1;
  }
  return uVar2;
}
