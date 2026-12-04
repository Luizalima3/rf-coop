// ===== 800971b4 FUN_800971b4 =====

undefined4 FUN_800971b4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2[1];
  if (((int)uVar3 < 0) || (iVar1 = FUN_80097da4(), uVar3 == *(uint *)(*(int *)(iVar1 + 0x4c) + 4)))
  {
    if (((int)*param_2 < 0) || (iVar1 = FUN_8014d8ac(*param_2), iVar1 != 0)) {
      uVar2 = 0x7fffffff;
    }
    else {
      uVar2 = 0x80000000;
    }
  }
  else {
    uVar2 = 0x80000000;
  }
  return uVar2;
}
