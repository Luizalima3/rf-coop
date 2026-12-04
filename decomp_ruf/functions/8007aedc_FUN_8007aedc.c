// ===== 8007aedc FUN_8007aedc =====

void FUN_8007aedc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_8007ad5c((undefined4 *)(param_1 + 0x10),8,0xc,*(byte **)(param_1 + 0x14),
                         *(int *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar1 + 0x58;
    *(int *)(iVar1 + 0x4c) = iVar1 + 0x58;
    *(int *)(param_1 + 0xc) = iVar1 + 0x4c;
    *(int *)(iVar1 + 0x40) = iVar1 + 0x4c;
    *(int *)(param_1 + 0xc) = iVar1 + 0x40;
    *(int *)(iVar1 + 0x34) = iVar1 + 0x40;
    *(int *)(param_1 + 0xc) = iVar1 + 0x34;
    *(int *)(iVar1 + 0x28) = iVar1 + 0x34;
    *(int *)(param_1 + 0xc) = iVar1 + 0x28;
    *(int *)(iVar1 + 0x1c) = iVar1 + 0x28;
    *(int *)(param_1 + 0xc) = iVar1 + 0x1c;
    *(int *)(iVar1 + 0x10) = iVar1 + 0x1c;
    *(int *)(param_1 + 0xc) = iVar1 + 0x10;
    *(int *)(iVar1 + 4) = iVar1 + 0x10;
    *(int **)(param_1 + 0xc) = (int *)(iVar1 + 4);
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = *puVar2;
  puVar2[1] = param_2;
  *puVar2 = param_3;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  puVar2[2] = 0;
  return;
}
