// ===== 8026f980 FUN_8026f980 =====

int FUN_8026f980(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack00000000;
  undefined4 *local_18;
  
  iVar2 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar2 = -4;
  }
  else {
    local_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_18 == (undefined4 *)0x0) {
      iVar2 = -0x16;
    }
    else {
      local_18[8] = 0;
      local_18[9] = 0;
      local_18[10] = 0;
      *local_18 = 3;
      local_18[2] = param_1;
    }
  }
  if (iVar2 == 0) {
    iVar2 = 0;
    if (local_18 == (undefined4 *)0x0) {
      iVar2 = -4;
    }
    else {
      FUN_8022770c(param_2,param_3);
      if (param_2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_2 + 0x80000000;
      }
      local_18[3] = iVar1;
      local_18[4] = param_3;
    }
    if (iVar2 == 0) {
      iVar2 = FUN_8026f2a0((uint)local_18,0);
    }
  }
  return iVar2;
}
