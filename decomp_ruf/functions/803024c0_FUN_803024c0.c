// ===== 803024c0 FUN_803024c0 =====

undefined4 FUN_803024c0(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*pbVar4,*(int *)(pbVar4 + 4),(int)pbVar4);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    if (*(ushort *)(param_1 + 6) < 0x101) {
      iVar2 = puVar1[param_2 * 2 + 2] + *(int *)(param_1 + 0x28);
    }
    else {
      iVar2 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                           *(int *)(param_1 + 0x28));
    }
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x20);
  }
  return uVar3;
}
