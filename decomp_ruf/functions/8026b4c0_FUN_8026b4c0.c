// ===== 8026b4c0 FUN_8026b4c0 =====

int FUN_8026b4c0(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_518 [321];
  
  iVar2 = 0;
  if (DAT_80571a20 == 0) {
    iVar2 = -0x2711;
  }
  else {
    while (uVar1 = FUN_8026b890(-0x7fafce50), uVar1 < param_2) {
      iVar2 = 0;
      uVar1 = FUN_8026b9e8();
      if ((uVar1 != 0) && (iVar2 = FUN_8026ba8c(auStack_518,param_2), iVar2 == 0)) {
        FUN_8026b738(-0x7fafce50,(uint)auStack_518,uVar1);
      }
    }
    if (iVar2 == 0) {
      FUN_8026b630((uint *)&DAT_805031b0,param_1,param_2);
    }
  }
  return iVar2;
}
