// ===== 801eb04c FUN_801eb04c =====

void FUN_801eb04c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 local_48 [16];
  
  FUN_8017bff8();
  puVar5 = local_48;
  iVar2 = 0;
  uVar3 = **(uint **)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x18);
  iVar4 = param_1;
  do {
    iVar1 = FUN_8017c25c(&DAT_80475e24,iVar2);
    if (iVar1 == 0) {
      if ((((*(byte *)(iVar4 + 0x1578) < 5) && (*(byte *)(iVar4 + 0x1579) < 5)) &&
          (*(byte *)(iVar4 + 0x157a) < 5)) && (*(byte *)(iVar4 + 0x157b) < 5)) {
        *puVar5 = 0x2f00;
      }
      else {
        *puVar5 = 0x20f0;
      }
    }
    else if (iVar1 < 0) {
      if (-2 < iVar1) {
        *puVar5 = 0x2000;
      }
    }
    else if (iVar1 < 2) {
      *puVar5 = 0x2ff0;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 4;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 9);
  FUN_80004338(param_1 + 0x15ac,(uint)local_48,0x12);
  FUN_80004338(uVar3,(uint)local_48,0x12);
  return;
}
