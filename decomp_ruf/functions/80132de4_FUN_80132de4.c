// ===== 80132de4 FUN_80132de4 =====

void FUN_80132de4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(DAT_80571398 + 0xfc);
  if (iVar3 == 0) {
    FUN_80137a40(*(int *)(param_1 + 0x458),0);
  }
  else {
    iVar2 = 0;
    iVar4 = 2;
    do {
      uVar1 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x458) + 0x2c) + iVar2) + 0xbc)
      ;
      if ((uVar1 != 0x2e8) && (*(uint *)(iVar3 + 0xc) != uVar1)) {
        FUN_80137a40(*(int *)(param_1 + 0x458),1);
        return;
      }
      uVar1 = (uint)*(ushort *)
                     (*(int *)(*(int *)(*(int *)(param_1 + 0x458) + 0x2c) + iVar2 + 4) + 0xbc);
      if ((uVar1 != 0x2e8) && (*(uint *)(iVar3 + 0x10) != uVar1)) {
        FUN_80137a40(*(int *)(param_1 + 0x458),1);
        return;
      }
      uVar1 = (uint)*(ushort *)
                     (*(int *)(*(int *)(*(int *)(param_1 + 0x458) + 0x2c) + iVar2 + 8) + 0xbc);
      if ((uVar1 != 0x2e8) && (*(uint *)(iVar3 + 0x14) != uVar1)) {
        FUN_80137a40(*(int *)(param_1 + 0x458),1);
        return;
      }
      iVar2 = iVar2 + 0xc;
      iVar3 = iVar3 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_80137a40(*(int *)(param_1 + 0x458),0);
  }
  return;
}
