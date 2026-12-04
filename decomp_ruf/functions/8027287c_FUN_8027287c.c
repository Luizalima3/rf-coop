// ===== 8027287c FUN_8027287c =====

int FUN_8027287c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  if (DAT_80571aa0 == 2) {
    iVar1 = FUN_802725e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0
                         ,0,in_r7,in_r8,in_r9,in_r10);
    iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
  }
  else {
    iVar1 = -0x80;
  }
  return iVar1;
}
