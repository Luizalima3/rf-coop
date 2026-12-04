// ===== 80302130 FUN_80302130 =====

undefined4 FUN_80302130(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar5 + 0x20),*(int *)(iVar5 + 0x24),iVar5);
  if (puVar1 == (uint *)0x0) {
    iVar5 = 0;
  }
  else if (param_2 < *puVar1) {
    iVar5 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                         *(int *)(param_1 + 0x28));
  }
  else {
    iVar5 = 0;
  }
  if (iVar5 == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)
             FUN_8030e93c((uint)*(byte *)(iVar5 + 0x20),*(int *)(iVar5 + 0x24),
                          *(int *)(param_1 + 0x28));
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      iVar4 = FUN_8030e93c((uint)*(byte *)(iVar5 + 8),*(int *)(iVar5 + 0xc),*(int *)(param_1 + 0x28)
                          );
      param_3[1] = iVar4;
      uVar2 = 1;
      param_3[2] = *(undefined4 *)(iVar5 + 0x10);
      param_3[3] = *(undefined4 *)(iVar5 + 0x14);
      param_3[4] = *(undefined4 *)(iVar5 + 0x18);
      param_3[5] = *(undefined4 *)(iVar5 + 0x1c);
      *param_3 = *puVar3;
    }
  }
  return uVar2;
}
