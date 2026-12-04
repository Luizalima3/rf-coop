// ===== 8026f4e0 FUN_8026f4e0 =====

void FUN_8026f4e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar6 = FUN_80255a0c();
  pcVar2 = (char *)((ulonglong)uVar6 >> 0x20);
  iVar5 = 0;
  if (&uStack00000000 == (undefined1 *)0x28) {
    iVar5 = -4;
  }
  else {
    local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
    if (local_28 == (undefined4 *)0x0) {
      iVar5 = -0x16;
    }
    else {
      local_28[8] = param_3;
      local_28[9] = param_4;
      local_28[10] = 0;
      *local_28 = 1;
      local_28[2] = 0;
    }
  }
  if (iVar5 == 0) {
    iVar5 = 0;
    if (local_28 == (undefined4 *)0x0) {
      iVar5 = -4;
    }
    else {
      iVar4 = 0x40;
      pcVar3 = pcVar2;
      while ((*pcVar3 != '\0' && (bVar1 = iVar4 != 0, iVar4 = iVar4 + -1, bVar1))) {
        pcVar3 = pcVar3 + 1;
      }
      FUN_80227738((uint)pcVar2,(int)(pcVar3 + (1 - (int)pcVar2)));
      local_28[3] = pcVar2 + -0x80000000;
      local_28[4] = (int)uVar6;
    }
    if (iVar5 == 0) {
      FUN_8026f2a0((uint)local_28,param_3);
    }
  }
  FUN_80255a58();
  return;
}
