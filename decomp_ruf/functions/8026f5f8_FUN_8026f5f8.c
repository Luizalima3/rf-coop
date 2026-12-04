// ===== 8026f5f8 FUN_8026f5f8 =====

int FUN_8026f5f8(char *param_1,undefined4 param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack00000000;
  undefined4 *local_18;
  
  iVar4 = 0;
  if (&uStack00000000 == (undefined1 *)0x18) {
    iVar4 = -4;
  }
  else {
    local_18 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_18 == (undefined4 *)0x0) {
      iVar4 = -0x16;
    }
    else {
      local_18[8] = 0;
      local_18[9] = 0;
      local_18[10] = 0;
      *local_18 = 1;
      local_18[2] = 0;
    }
  }
  if (iVar4 == 0) {
    iVar4 = 0;
    if (local_18 == (undefined4 *)0x0) {
      iVar4 = -4;
    }
    else {
      iVar3 = 0x40;
      pcVar2 = param_1;
      while ((*pcVar2 != '\0' && (bVar1 = iVar3 != 0, iVar3 = iVar3 + -1, bVar1))) {
        pcVar2 = pcVar2 + 1;
      }
      FUN_80227738((uint)param_1,(int)(pcVar2 + (1 - (int)param_1)));
      local_18[3] = param_1 + -0x80000000;
      local_18[4] = param_2;
    }
    if (iVar4 == 0) {
      iVar4 = FUN_8026f2a0((uint)local_18,0);
    }
  }
  return iVar4;
}
