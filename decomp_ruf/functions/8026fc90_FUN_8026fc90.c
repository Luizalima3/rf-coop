// ===== 8026fc90 FUN_8026fc90 =====

void FUN_8026fc90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar2 = FUN_80255a08();
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar1 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      local_28[8] = param_4;
      local_28[9] = param_5;
      local_28[10] = 0;
      *local_28 = 5;
      local_28[2] = (int)((ulonglong)uVar2 >> 0x20);
    }
  }
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar1 = -4;
    }
    else {
      local_28[3] = (int)uVar2;
      local_28[4] = param_3;
    }
    if (iVar1 == 0) {
      FUN_8026f2a0((uint)local_28,param_4);
    }
  }
  FUN_80255a54();
  return;
}
