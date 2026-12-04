// ===== 8026fa88 FUN_8026fa88 =====

void FUN_8026fa88(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar4 = FUN_80255a08();
  uVar2 = (uint)uVar4;
  iVar3 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar3 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar3 = -0x16;
    }
    else {
      local_28[8] = param_4;
      local_28[9] = param_5;
      local_28[10] = 0;
      *local_28 = 4;
      local_28[2] = (int)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (iVar3 == 0) {
    iVar3 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar3 = -4;
    }
    else {
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = uVar2 + 0x80000000;
      }
      local_28[3] = iVar1;
      local_28[4] = param_3;
      FUN_80227738(uVar2,param_3);
    }
    if (iVar3 == 0) {
      FUN_8026f2a0((uint)local_28,param_4);
    }
  }
  FUN_80255a54();
  return;
}
