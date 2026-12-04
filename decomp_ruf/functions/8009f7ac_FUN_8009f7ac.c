// ===== 8009f7ac FUN_8009f7ac =====

undefined4 FUN_8009f7ac(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_2 + 0x14);
  iVar1 = FUN_8009f89c((undefined1 *)puVar3);
  if (iVar1 == 0x5f464d45) {
    uVar2 = 1;
    *param_1 = &LAB_8009f864;
    param_1[1] = &LAB_8009f87c;
    param_1[2] = FUN_8009f89c;
  }
  else {
    iVar1 = FUN_8009f900(puVar3);
    if (iVar1 == 0x5f464d45) {
      uVar2 = 1;
      *param_1 = &LAB_8009f8c8;
      param_1[1] = &LAB_8009f8e0;
      param_1[2] = FUN_8009f900;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
