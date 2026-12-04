// ===== 8026f7d8 FUN_8026f7d8 =====

int FUN_8026f7d8(undefined4 param_1)

{
  int iVar1;
  undefined1 uStack00000000;
  undefined4 *local_18;
  
  iVar1 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar1 = -4;
  }
  else {
    local_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_18 == (undefined4 *)0x0) {
      iVar1 = -0x16;
    }
    else {
      local_18[8] = 0;
      local_18[9] = 0;
      local_18[10] = 0;
      *local_18 = 2;
      local_18[2] = param_1;
    }
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8026f2a0((uint)local_18,0);
  }
  return iVar1;
}
