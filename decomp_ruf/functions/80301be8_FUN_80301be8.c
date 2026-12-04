// ===== 80301be8 FUN_80301be8 =====

undefined4 FUN_80301be8(int param_1,uint param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  
  pbVar5 = *(byte **)(param_1 + 0x28);
  puVar2 = (uint *)FUN_8030e93c((uint)*pbVar5,*(int *)(pbVar5 + 4),(int)pbVar5);
  if (puVar2 == (uint *)0x0) {
    iVar3 = 0;
  }
  else if (param_2 < *puVar2) {
    if (*(ushort *)(param_1 + 6) < 0x101) {
      iVar3 = puVar2[param_2 * 2 + 2] + *(int *)(param_1 + 0x28);
    }
    else {
      iVar3 = FUN_8030e93c((uint)*(byte *)(puVar2 + param_2 * 2 + 1),puVar2[param_2 * 2 + 2],
                           *(int *)(param_1 + 0x28));
    }
  }
  else {
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    *param_3 = *(undefined4 *)(iVar3 + 4);
    param_3[1] = *(undefined4 *)(iVar3 + 8);
    param_3[2] = (uint)*(byte *)(iVar3 + 0x2a);
    param_3[3] = (uint)*(byte *)(iVar3 + 0x15);
    param_3[4] = (uint)*(byte *)(iVar3 + 0x14);
    param_3[5] = (uint)*(byte *)(iVar3 + 0x17);
    if (uVar1 < 0x102) {
      param_3[6] = 1;
      param_3[7] = 0;
    }
    else {
      param_3[6] = (uint)*(byte *)(iVar3 + 0x28);
      param_3[7] = (uint)*(byte *)(iVar3 + 0x29);
    }
    uVar4 = 1;
  }
  return uVar4;
}
